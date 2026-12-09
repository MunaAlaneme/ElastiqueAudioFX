#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <vector>

#include "DspBackend.h"

namespace elastique
{

// Small built-in real-time granular pitch shifter. This is NOT Elastique,
// A17, phase-vocoder, formant-preserving, or proprietary DSP. It exists so the
// JUCE wrapper produces audible pitch changes when no licensed backend is
// injected. Quality depends on grain artifacts; shifts are in semitones.
class GranularPitchShiftBackend final : public DspBackend
{
public:
    void prepare (const PrepareInfo& info) override
    {
        reset();

        numChannels = juce::jmax (1, info.numChannels);
        numVoices = juce::jmax (1, info.numVoices);
        voices.clear();
        voices.resize (static_cast<size_t> (numVoices));

        for (auto& voice : voices)
        {
            voice.assign (static_cast<size_t> (numChannels), ChannelState{});
            for (auto& channel : voice)
            {
                channel.history.assign (kHistoryCapacity, 0.0f);
                channel.grains.reserve (kMaxActiveGrains);
            }
        }
    }

    void reset() override
    {
        for (auto& voice : voices)
            for (auto& channel : voice)
            {
                std::fill (channel.history.begin(), channel.history.end(), 0.0f);
                channel.grains.clear();
                channel.totalSamples = 0;
            }
    }

    void renderVoice (const juce::AudioBuffer<float>& input,
                      juce::AudioBuffer<float>& output,
                      const VoiceRenderParameters& parameters) override
    {
        output.clear();

        const int numSamples = juce::jmin (input.getNumSamples(), output.getNumSamples());
        const int numChannelsInBlock = juce::jmin (
            input.getNumChannels(), output.getNumChannels(), numChannels);
        if (numSamples <= 0 || numChannelsInBlock <= 0 || voices.empty())
            return;

        const double shiftSemitones = juce::jlimit (-36.0, 36.0, parameters.shiftSemitones);
        const double pitchRatio = std::pow (2.0, shiftSemitones / 12.0);

        const int voiceIndex = juce::jlimit (0, numVoices - 1, parameters.voiceIndex);
        auto& voice = voices[static_cast<size_t> (voiceIndex)];

        for (int ch = 0; ch < numChannelsInBlock; ++ch)
        {
            auto& state = voice[static_cast<size_t> (ch)];
            const float* source = input.getReadPointer (ch);
            float* destination = output.getWritePointer (ch);

            for (int s = 0; s < numSamples; ++s)
            {
                const uint64_t n = state.totalSamples;
                const float inSample = source[s];
                state.history[static_cast<size_t> (n % kHistoryCapacity)] =
                    std::isfinite (inSample) ? inSample : 0.0f;

                // Schedule overlapping Hann grains. The read pointer inside a
                // grain advances by pitchRatio while output advances normally.
                if (n >= kLatencySamples
                    && ((n - kLatencySamples) % kGrainHop == 0)
                    && state.grains.size() < kMaxActiveGrains)
                {
                    Grain grain;
                    grain.readStart = static_cast<double> (n - kLatencySamples);
                    grain.age = 0;
                    state.grains.push_back (grain);
                }

                double sum = 0.0;
                size_t writeIndex = 0;
                for (size_t grainIndex = 0; grainIndex < state.grains.size(); ++grainIndex)
                {
                    auto& grain = state.grains[grainIndex];
                    const double window = 0.5 - 0.5 * std::cos (
                        (2.0 * kPi * static_cast<double> (grain.age)) / kGrainSize);
                    const double readPosition = grain.readStart + static_cast<double> (grain.age) * pitchRatio;
                    sum += window * readInterpolated (state, readPosition, n);

                    ++grain.age;
                    if (grain.age < kGrainSize)
                        state.grains[writeIndex++] = grain;
                }
                state.grains.resize (writeIndex);

                // Four-overlapped Hann grains with hop=G/4 sum to 2. Scale to
                // preserve amplitude at unity shift. Full-gain voice mixing is
                // handled by ElastiquePluginProcessor.
                destination[s] = static_cast<float> (sum * kWindowScale);
                ++state.totalSamples;
            }
        }
    }

    int getLatencySamples() const override { return static_cast<int> (kLatencySamples); }

private:
    struct Grain
    {
        double readStart = 0.0;
        int age = 0;
    };

    struct ChannelState
    {
        std::vector<float> history;
        std::vector<Grain> grains;
        uint64_t totalSamples = 0;
    };

    static constexpr int kGrainSize = 2048;
    static constexpr int kGrainHop = kGrainSize / 4;
    static constexpr uint64_t kLatencySamples = static_cast<uint64_t> (kGrainSize * 8);
    static constexpr size_t kHistoryCapacity = static_cast<size_t> (kGrainSize * 16);
    static constexpr size_t kMaxActiveGrains = 16;
    static constexpr double kWindowScale = 0.5;
    static constexpr double kPi = 3.141592653589793238462643383279502884;

    static float readAt (const ChannelState& state, uint64_t absoluteIndex) noexcept
    {
        return state.history[static_cast<size_t> (absoluteIndex % kHistoryCapacity)];
    }

    static float readInterpolated (const ChannelState& state, double readPosition, uint64_t currentSample) noexcept
    {
        if (readPosition < 0.0)
            return 0.0f;

        const uint64_t index0 = static_cast<uint64_t> (std::floor (readPosition));
        const uint64_t index1 = index0 + 1;
        const float fraction = static_cast<float> (readPosition - static_cast<double> (index0));

        // Never read samples that have not been recorded. Required lookahead is
        // reserved by kLatencySamples; this check protects boundary conditions.
        if (index0 >= currentSample || index1 > currentSample)
            return 0.0f;

        const float a = readAt (state, index0);
        const float b = readAt (state, index1);
        return a + (b - a) * fraction;
    }

    int numChannels = 1;
    int numVoices = 1;
    std::vector<std::vector<ChannelState>> voices;
};

} // namespace elastique
