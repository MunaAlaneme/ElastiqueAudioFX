#pragma once

#include <juce_audio_basics/juce_audio_basics.h>

namespace elastique
{

// Recovered command-line engine selections. `embeddedEngineType` values are
// emitted by `--engine` in `elastiquewithengines`; A17 uses `engine_add_a17`.
enum class EngineSelection
{
    ElastiquePro = 0,
    ElastiqueEfficient,
    ElastiqueSoloist,
    ElastiqueSoloistSpeech,
    Mode0,
    Mode1,
    Mode2,
    Mode3,
    Mode4,
    Mode5,
    SonyA17,
};

inline bool isA17 (EngineSelection engine) noexcept
{
    return engine == EngineSelection::SonyA17;
}

inline bool supportsFormants (EngineSelection engine) noexcept
{
    return ! isA17 (engine);
}

inline int embeddedEngineType (EngineSelection engine) noexcept
{
    switch (engine)
    {
        case EngineSelection::ElastiquePro:        return 0;
        case EngineSelection::ElastiqueEfficient: return 2;
        case EngineSelection::ElastiqueSoloist:   return 4;
        case EngineSelection::ElastiqueSoloistSpeech: return 5;
        case EngineSelection::Mode0:              return 0;
        case EngineSelection::Mode1:              return 1;
        case EngineSelection::Mode2:              return 2;
        case EngineSelection::Mode3:              return 3;
        case EngineSelection::Mode4:              return 4;
        case EngineSelection::Mode5:              return 5;
        case EngineSelection::SonyA17:            return -1;
    }

    return 0;
}

struct VoiceRenderParameters
{
    double shiftSemitones = 0.0;       // -36..+36
    EngineSelection engine = EngineSelection::ElastiquePro;
    bool preserveFormants = false;
    int voiceIndex = 0;                // 0-based
    int voiceCount = 1;                // 1..16
};

struct PrepareInfo
{
    double sampleRate = 44100.0;       // recovered original accepts 8000..192000
    int maximumBlockSize = 512;
    int numChannels = 2;               // recovered original accepts 1..48
    int numVoices = 1;                 // first N voice shifts, 1..16
};

// Real-time DSP plug-in boundary. Implementations must prepare all state in
// prepare(); renderVoice() must not allocate, lock, perform I/O, or throw.
// `input` and `output` have identical channel counts/sample counts. `output`
// should contain ONLY this shifted voice. The processor sums returned voices
// at full gain, with no averaging, normalization, attenuation, or limiting.
class DspBackend
{
public:
    virtual ~DspBackend() = default;

    virtual void prepare (const PrepareInfo&) {}
    virtual void reset() {}

    virtual void renderVoice (const juce::AudioBuffer<float>& input,
                              juce::AudioBuffer<float>& output,
                              const VoiceRenderParameters& parameters) = 0;

    virtual int getLatencySamples() const { return 0; }
    virtual double getTailLengthSeconds() const { return 0.0; }
};

} // namespace elastique
