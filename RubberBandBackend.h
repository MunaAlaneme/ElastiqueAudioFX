#pragma once

#include <algorithm>
#include <cmath>
#include <memory>
#include <vector>

#include <rubberband/RubberBandStretcher.h>

#include "DspBackend.h"
#include "StandalonePitchShiftBackend.h"

namespace elastique
{

using RubberBandStretcher = RubberBand::RubberBandStretcher;

// Uses the Rubber Band engine from sfzplane/mac (SFZPlane Stretch). Engine
// choices map to Rubber Band runtime options (pitch method, transients,
// detector, phase, formant handling) and shifts map to setPitchScale.
//
// This is real Rubber Band processing, NOT proprietary zplane Elastique or
// Sony A17 DSP. Rubber Band is GPLv2-or-later or commercially licensed.
class RubberBandBackend final : public DspBackend
{
public:
    void prepare (const PrepareInfo& info) override
    {
        sampleRate = info.sampleRate;
        maxBlock = juce::jmax (1, info.maximumBlockSize);
        numVoices = juce::jmax (1, info.numVoices);
        numChannels = juce::jmax (1, info.numChannels);

        fallback.prepare (info);

        stretchers.clear();
        cachedOptions.clear();
        fifo.clear();
        fifoSize.clear();
        primed.clear();
        delayLines.clear();
        delayWrite.clear();
        latency = 0;

        // Rubber Band path is mono/stereo; wider layouts use the fallback.
        if (numChannels > 2)
            return;

        const int options = RubberBandStretcher::OptionProcessRealTime
                          | RubberBandStretcher::OptionPitchHighQuality
                          | RubberBandStretcher::OptionWindowStandard
                          | RubberBandStretcher::OptionThreadingNever
                          // R2 supports runtime option changes; R3 does not.
                          | RubberBandStretcher::OptionEngineFaster;

        for (int voice = 0; voice < numVoices; ++voice)
        {
            auto stretcher = std::make_unique<RubberBandStretcher> (
                static_cast<size_t> (sampleRate),
                static_cast<size_t> (numChannels),
                options,
                1.0,
                1.0);
            stretcher->setMaxProcessSize (static_cast<size_t> (maxBlock));
            stretchers.push_back (std::move (stretcher));
            cachedOptions.emplace_back();
            primed.push_back (0);

            fifoSize.push_back (0);
            std::vector<std::vector<float>> voiceFifo (static_cast<size_t> (numChannels));
            for (auto& channel : voiceFifo)
                channel.reserve (static_cast<size_t> (kFifoCapacityFactor * maxBlock + 2048));
            fifo.push_back (std::move (voiceFifo));
        }

        retrieveScratch.setSize (numChannels, maxBlock, false, true, true);

        if (! stretchers.empty())
            latency = static_cast<int> (stretchers.front()->getLatency());

        // The FIFO is primed with a small safety margin before it starts
        // emitting (Rubber Band typically returns 1-23 samples short);
        // report that extra buffering so the host compensates true latency.
        latency += kPrimeMarginSamples;

        const int delayLength = juce::jmax (1, latency);
        delayLines.assign (static_cast<size_t> (numVoices),
                           std::vector<std::vector<float>> (static_cast<size_t> (numChannels)));
        for (auto& voice : delayLines)
            for (auto& channel : voice)
                channel.assign (static_cast<size_t> (delayLength), 0.0f);
        delayWrite.assign (static_cast<size_t> (numVoices), 0);
    }

    void reset() override
    {
        for (auto& stretcher : stretchers)
            if (stretcher != nullptr)
                stretcher->reset();

        for (auto& voice : fifo)
            for (auto& channel : voice)
                channel.clear();
        std::fill (fifoSize.begin(), fifoSize.end(), 0);
        std::fill (primed.begin(), primed.end(), uint8_t { 0 });
        cachedOptions.assign (cachedOptions.size(), CachedOptions {});

        for (auto& voice : delayLines)
            for (auto& channel : voice)
                std::fill (channel.begin(), channel.end(), 0.0f);
        std::fill (delayWrite.begin(), delayWrite.end(), 0);

        fallback.reset();
    }

    void renderVoice (const juce::AudioBuffer<float>& input,
                      juce::AudioBuffer<float>& output,
                      const VoiceRenderParameters& parameters) override
    {
        output.clear();

        const int numSamples = juce::jmin (input.getNumSamples(), output.getNumSamples());
        const int channels = juce::jmin (input.getNumChannels(), output.getNumChannels());
        if (numSamples <= 0 || channels <= 0)
            return;

        if (stretchers.empty() || numChannels > 2 || channels != numChannels)
        {
            fallback.renderVoice (input, output, parameters);
            applyDelay (output, parameters.voiceIndex, numSamples, channels);
            return;
        }

        const int voice = juce::jlimit (0, static_cast<int> (stretchers.size()) - 1,
                                       parameters.voiceIndex);
        auto& stretcher = *stretchers[static_cast<size_t> (voice)];
        configure (voice, stretcher, parameters);

        const float* inputPointers[2] {
            input.getReadPointer (0),
            numChannels > 1 ? input.getReadPointer (1) : nullptr
        };
        stretcher.process (inputPointers, static_cast<size_t> (numSamples), false);

        // Pull everything available into this voice's FIFO. Never discard the
        // shortfall: Rubber Band often returns n-1 samples, and zero-filling
        // there is what caused periodic clicks.
        const size_t available = static_cast<size_t> (stretcher.available());
        if (available > 0)
        {
            const size_t space = static_cast<size_t> (
                kFifoCapacityFactor * maxBlock + 2048) - static_cast<size_t> (fifoSize[static_cast<size_t> (voice)]);
            const size_t toPull = juce::jmin (available, space, static_cast<size_t> (maxBlock));
            if (toPull > 0)
            {
                float* scratchPointers[2] {
                    retrieveScratch.getWritePointer (0),
                    numChannels > 1 ? retrieveScratch.getWritePointer (1) : nullptr
                };
                const size_t retrieved = stretcher.retrieve (scratchPointers, toPull);
                auto& voiceFifo = fifo[static_cast<size_t> (voice)];
                for (int ch = 0; ch < numChannels; ++ch)
                    voiceFifo[static_cast<size_t> (ch)].insert (
                        voiceFifo[static_cast<size_t> (ch)].end(),
                        retrieveScratch.getReadPointer (ch),
                        retrieveScratch.getReadPointer (ch) + static_cast<int> (retrieved));
                fifoSize[static_cast<size_t> (voice)] += static_cast<int> (retrieved);
            }
        }

        auto& voiceFifo = fifo[static_cast<size_t> (voice)];
        auto& size = fifoSize[static_cast<size_t> (voice)];
        auto& isPrimed = primed[static_cast<size_t> (voice)];

        if (! isPrimed && size >= numSamples + kPrimeMarginSamples)
            isPrimed = 1;

        if (isPrimed && size >= numSamples)
        {
            for (int ch = 0; ch < numChannels; ++ch)
            {
                auto& channel = voiceFifo[static_cast<size_t> (ch)];
                std::copy (channel.begin(), channel.begin() + numSamples,
                           output.getWritePointer (ch));
                channel.erase (channel.begin(), channel.begin() + numSamples);
            }
            size -= numSamples;
        }
        else
        {
            // Warm-up only: emit what is available and pad the rest. Priming
            // ensures this does not recur once the stream is running.
            const int usable = juce::jmin (size, numSamples);
            for (int ch = 0; ch < numChannels; ++ch)
            {
                auto& channel = voiceFifo[static_cast<size_t> (ch)];
                std::copy (channel.begin(), channel.begin() + usable,
                           output.getWritePointer (ch));
                if (usable > 0)
                    channel.erase (channel.begin(), channel.begin() + usable);
            }
            size -= usable;
        }
    }

    int getLatencySamples() const override { return latency; }

private:
    struct CachedOptions
    {
        double pitchScale = -1.0e9;
        int formant = -1;
        int pitch = -1;
        int transients = -1;
        int detector = -1;
        int phase = -1;
    };

    static constexpr int kFifoCapacityFactor = 4;
    static constexpr int kPrimeMarginSamples = 64;

    void configure (int voiceIndex, RubberBandStretcher& stretcher,
                    const VoiceRenderParameters& parameters)
    {
        auto& cached = cachedOptions[static_cast<size_t> (voiceIndex)];

        const double pitchScale =
            std::pow (2.0, juce::jlimit (-36.0, 36.0, parameters.shiftSemitones) / 12.0);
        if (! juce::approximatelyEqual (pitchScale, cached.pitchScale))
        {
            stretcher.setPitchScale (pitchScale);
            cached.pitchScale = pitchScale;
        }

        const int formant = (parameters.preserveFormants && ! isA17 (parameters.engine))
            ? RubberBandStretcher::OptionFormantPreserved
            : RubberBandStretcher::OptionFormantShifted;
        if (formant != cached.formant)
        {
            stretcher.setFormantOption (formant);
            cached.formant = formant;
        }

        using Option = RubberBandStretcher::Option;
        Option pitch = RubberBandStretcher::OptionPitchHighQuality;
        Option transients = RubberBandStretcher::OptionTransientsCrisp;
        Option detector = RubberBandStretcher::OptionDetectorCompound;
        Option phase = RubberBandStretcher::OptionPhaseLaminar;

        switch (parameters.engine)
        {
            case EngineSelection::ElastiquePro:
                break;
            case EngineSelection::ElastiqueEfficient:
                pitch = RubberBandStretcher::OptionPitchHighSpeed;
                transients = RubberBandStretcher::OptionTransientsMixed;
                break;
            case EngineSelection::ElastiqueSoloist:
                pitch = RubberBandStretcher::OptionPitchHighConsistency;
                transients = RubberBandStretcher::OptionTransientsSmooth;
                detector = RubberBandStretcher::OptionDetectorSoft;
                break;
            case EngineSelection::ElastiqueSoloistSpeech:
                pitch = RubberBandStretcher::OptionPitchHighConsistency;
                transients = RubberBandStretcher::OptionTransientsSmooth;
                detector = RubberBandStretcher::OptionDetectorSoft;
                phase = RubberBandStretcher::OptionPhaseIndependent;
                break;
            case EngineSelection::Mode0:
                break;
            case EngineSelection::Mode1:
                transients = RubberBandStretcher::OptionTransientsMixed;
                break;
            case EngineSelection::Mode2:
                pitch = RubberBandStretcher::OptionPitchHighSpeed;
                break;
            case EngineSelection::Mode3:
                pitch = RubberBandStretcher::OptionPitchHighSpeed;
                transients = RubberBandStretcher::OptionTransientsSmooth;
                break;
            case EngineSelection::Mode4:
                pitch = RubberBandStretcher::OptionPitchHighConsistency;
                detector = RubberBandStretcher::OptionDetectorPercussive;
                break;
            case EngineSelection::Mode5:
                pitch = RubberBandStretcher::OptionPitchHighConsistency;
                transients = RubberBandStretcher::OptionTransientsSmooth;
                detector = RubberBandStretcher::OptionDetectorSoft;
                phase = RubberBandStretcher::OptionPhaseIndependent;
                break;
            case EngineSelection::SonyA17:
                pitch = RubberBandStretcher::OptionPitchHighSpeed;
                detector = RubberBandStretcher::OptionDetectorPercussive;
                break;
        }

        if (static_cast<int> (pitch) != cached.pitch)
        {
            stretcher.setPitchOption (pitch);
            cached.pitch = static_cast<int> (pitch);
        }
        if (static_cast<int> (transients) != cached.transients)
        {
            stretcher.setTransientsOption (transients);
            cached.transients = static_cast<int> (transients);
        }
        if (static_cast<int> (detector) != cached.detector)
        {
            stretcher.setDetectorOption (detector);
            cached.detector = static_cast<int> (detector);
        }
        if (static_cast<int> (phase) != cached.phase)
        {
            stretcher.setPhaseOption (phase);
            cached.phase = static_cast<int> (phase);
        }
    }

    void applyDelay (juce::AudioBuffer<float>& output, int voiceIndex, int numSamples, int channels)
    {
        if (latency <= 0 || delayLines.empty())
            return;

        const int voice = juce::jlimit (0, static_cast<int> (delayLines.size()) - 1, voiceIndex);
        auto& lines = delayLines[static_cast<size_t> (voice)];
        int& write = delayWrite[static_cast<size_t> (voice)];
        const int length = static_cast<int> (lines.front().size());
        if (length <= 0)
            return;

        for (int i = 0; i < numSamples; ++i)
        {
            const int usableChannels = juce::jmin (channels, static_cast<int> (lines.size()));
            for (int ch = 0; ch < usableChannels; ++ch)
            {
                auto& line = lines[static_cast<size_t> (ch)];
                float* destination = output.getWritePointer (ch);
                const float delayed = line[static_cast<size_t> (write)];
                line[static_cast<size_t> (write)] = destination[i];
                destination[i] = delayed;
            }
            write = (write + 1) % length;
        }
    }

    double sampleRate = 44100.0;
    int maxBlock = 512;
    int numVoices = 1;
    int numChannels = 2;
    int latency = 0;

    std::vector<std::unique_ptr<RubberBandStretcher>> stretchers;
    std::vector<CachedOptions> cachedOptions;
    std::vector<std::vector<std::vector<float>>> fifo;
    std::vector<int> fifoSize;
    std::vector<uint8_t> primed;
    juce::AudioBuffer<float> retrieveScratch;

    std::vector<std::vector<std::vector<float>>> delayLines;
    std::vector<int> delayWrite;
    StandalonePitchShiftBackend fallback;
};

} // namespace elastique
