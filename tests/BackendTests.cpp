#include "RubberBandBackend.h"

#include <cmath>
#include <iostream>
#include <stdexcept>
#include <string>

namespace
{
void check (bool condition, const std::string& message)
{
    if (! condition)
        throw std::runtime_error (message);
}

int risingCrossings (const juce::AudioBuffer<float>& buffer, int start, int end)
{
    int count = 0;
    for (int i = start + 1; i < end; ++i)
        if (buffer.getSample (0, i - 1) < 0.0f && buffer.getSample (0, i) >= 0.0f)
            ++count;
    return count;
}

double rmsDifference (const juce::AudioBuffer<float>& a, const juce::AudioBuffer<float>& b,
                      int start, int end)
{
    double sum = 0.0;
    for (int i = start; i < end; ++i)
    {
        const double d = static_cast<double> (a.getSample (0, i)) - b.getSample (0, i);
        sum += d * d;
    }
    return std::sqrt (sum / juce::jmax (1, end - start));
}

juce::AudioBuffer<float> renderAll (elastique::RubberBandBackend& backend,
                                    const juce::AudioBuffer<float>& input,
                                    elastique::EngineSelection engine,
                                    bool preserveFormants,
                                    double shiftSemitones,
                                    int chunkSize)
{
    const int numSamples = input.getNumSamples();
    juce::AudioBuffer<float> output (input.getNumChannels(), numSamples);
    output.clear();

    juce::AudioBuffer<float> blockIn (input.getNumChannels(), chunkSize);
    juce::AudioBuffer<float> blockOut (input.getNumChannels(), chunkSize);

    elastique::VoiceRenderParameters params;
    params.engine = engine;
    params.preserveFormants = preserveFormants;
    params.shiftSemitones = shiftSemitones;
    params.voiceIndex = 0;
    params.voiceCount = 1;

    for (int offset = 0; offset < numSamples; offset += chunkSize)
    {
        const int numThisBlock = juce::jmin (chunkSize, numSamples - offset);
        for (int ch = 0; ch < input.getNumChannels(); ++ch)
            blockIn.copyFrom (ch, 0, input, ch, offset, numThisBlock);

        blockOut.clear();
        juce::AudioBuffer<float> inView (blockIn.getArrayOfWritePointers(),
                                        input.getNumChannels(), numThisBlock);
        juce::AudioBuffer<float> outView (blockOut.getArrayOfWritePointers(),
                                         input.getNumChannels(), numThisBlock);
        backend.renderVoice (inView, outView, params);
        for (int ch = 0; ch < input.getNumChannels(); ++ch)
            output.copyFrom (ch, offset, blockOut, ch, 0, numThisBlock);
    }

    return output;
}
}

int main()
{
    try
    {
        constexpr int sampleRate = 48000;
        constexpr int numSamples = sampleRate;
        constexpr int chunkSize = 512;

        juce::AudioBuffer<float> input (1, numSamples);
        for (int i = 0; i < numSamples; ++i)
        {
            const double t = static_cast<double> (i) / sampleRate;
            input.setSample (0, i,
                             0.3f * std::sin (2.0 * 3.141592653589793 * 440.0 * t)
                                 + 0.2f * std::sin (2.0 * 3.141592653589793 * 880.0 * t)
                                 + 0.1f * std::sin (2.0 * 3.141592653589793 * 1320.0 * t));
        }

        elastique::RubberBandBackend backend;
        elastique::PrepareInfo info;
        info.sampleRate = sampleRate;
        info.maximumBlockSize = chunkSize;
        info.numChannels = 1;
        info.numVoices = 1;
        backend.prepare (info);

        const int latency = backend.getLatencySamples();
        check (latency > 0, "Rubber Band reports latency");

        const auto pro = renderAll (backend, input, elastique::EngineSelection::ElastiquePro,
                                    false, 12.0, chunkSize);
        backend.reset();
        const auto proFormants = renderAll (backend, input, elastique::EngineSelection::ElastiquePro,
                                            true, 12.0, chunkSize);
        backend.reset();
        const auto efficient = renderAll (backend, input, elastique::EngineSelection::ElastiqueEfficient,
                                          false, 12.0, chunkSize);
        backend.reset();
        const auto a17 = renderAll (backend, input, elastique::EngineSelection::SonyA17,
                                    false, 12.0, chunkSize);

        const int start = latency + 2000;
        const int end = numSamples - 1000;
        const int inputCrossings = risingCrossings (input, start, end);
        const int outputCrossings = risingCrossings (pro, start, end);
        const double ratio = inputCrossings > 0
            ? static_cast<double> (outputCrossings) / inputCrossings : 0.0;
        check (ratio > 1.6 && ratio < 2.4, "Rubber Band Pro +12 st shifts about one octave");

        check (rmsDifference (pro, proFormants, start, end) > 1.0e-4,
               "Preserve Formants changes Rubber Band Pro output");
        check (rmsDifference (pro, efficient, start, end) > 1.0e-4,
               "Efficient mode differs from Pro");
        check (rmsDifference (pro, a17, start, end) > 1.0e-4,
               "A17-style mode differs from Pro");

        std::cout << "Rubber Band backend tests passed\n";
        return 0;
    }
    catch (const std::exception& e)
    {
        std::cerr << "Test failed: " << e.what() << '\n';
        return 1;
    }
}
