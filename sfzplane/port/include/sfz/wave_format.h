#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

#include "sfz/sample_type.h"

// Port of the _sfwaveformat class from sfzplane_x64.dll.
//
// Provenance (original addresses):
//   _sfwaveformat::FormatTag        @ 0x180242940
//   _sfwaveformat::BitsPerSample    @ 0x180242960
//   _sfwaveformat::BytesPerSample   @ 0x180242980
//   _sfwaveformat::IsCompressed     @ 0x1802429b0
//   _sfwaveformat::operator==       @ 0x1802429c0
//   _sfwaveformat::UpdateBlockAlign @ 0x180242390
//   _sfwaveformat::Init(WAVEFORMATEX)@ 0x180242700
//   SfAudio_GetSampleType           @ 0x180243870
//   SfAudio_GetSampleType2          @ 0x180243900
//   SfAudio_GetWaveFormatTag        @ 0x1802435a0
//   SfAudio_FixBadWfx               @ 0x180258670

namespace sfz {

/// Layout-compatible mirror of WAVEFORMATEX + WAVEFORMATEXTENSIBLE.
struct WaveFormatEx
{
    uint16_t formatTag;          // +0x00
    uint16_t channels;           // +0x02
    uint32_t sampleRate;         // +0x04
    uint32_t avgBytesPerSec;      // +0x08
    uint16_t blockAlign;         // +0x0C
    uint16_t bitsPerSample;      // +0x0E
    uint16_t cbSize;             // +0x10
    // Extension, valid when formatTag == 0xFFFE:
    uint16_t validBitsPerSample;  // +0x12
    uint32_t channelMask;        // +0x14
    std::array<uint8_t, 16> subFormat{}; // +0x18
};

static_assert (sizeof (WaveFormatEx) == 40, "must mirror WAVEFORMATEXTENSIBLE");
static_assert (offsetof (WaveFormatEx, cbSize) == 0x10);
static_assert (offsetof (WaveFormatEx, validBitsPerSample) == 0x12);
static_assert (offsetof (WaveFormatEx, channelMask) == 0x14);
static_assert (offsetof (WaveFormatEx, subFormat) == 0x18);

class WaveFormat
{
public:
    static constexpr uint16_t kWaveFormatPcm        = 0x0001;
    static constexpr uint16_t kWaveFormatFloat      = 0x0003;
    static constexpr uint16_t kWaveFormatExtensible = 0xFFFE;

    static constexpr uint32_t kFlagExtraData = 0x0008; // extra bytes are stored
    static constexpr uint32_t kFlagExtensible = 0x0010; // channel mask is valid

    WaveFormat() = default;

    /// Port of _sfwaveformat::Init(unsigned long, tWAVEFORMATEX const&).
    void init (uint32_t size, const WaveFormatEx& wfx);

    uint16_t formatTag() const;
    uint16_t bitsPerSample() const;
    uint32_t bytesPerSample() const;
    bool isCompressed() const;
    uint32_t updateBlockAlign();

    bool operator== (const WaveFormat& other) const;
    bool operator!= (const WaveFormat& other) const { return ! (*this == other); }

    uint32_t size() const           { return size_; }
    uint32_t sampleType() const     { return sampleType_; }
    uint32_t sampleRate() const     { return sampleRate_; }
    uint16_t channels() const       { return channels_; }
    uint16_t blockAlign() const     { return blockAlign_; }
    uint32_t avgBytesPerSec() const { return avgBytesPerSec_; }
    uint32_t channelMask() const    { return channelMask_; }
    uint16_t cbSize() const         { return cbSize_; }
    uint32_t flags() const          { return flags_; }

    // Helpers, public for testing
    static uint32_t getSampleType (const WaveFormatEx& wfx);
    static uint32_t getSampleType2 (uint32_t tag, uint32_t bits);
    static uint16_t getWaveFormatTag (const WaveFormatEx& wfx);
    static bool matchesSubFormatTemplate (const std::array<uint8_t, 16>& guid);
    static bool fixBadWfx (WaveFormatEx& wfx);

private:
    // Field layout mirrors the original object (offsets in comments).
    uint32_t size_ = 0;          // +0x00
    uint32_t sampleType_ = 0;    // +0x04
    uint32_t sampleRate_ = 0;    // +0x08
    uint16_t channels_ = 0;      // +0x0C
    uint16_t blockAlign_ = 0;    // +0x0E
    uint32_t channelMask_ = 0;   // +0x10
    uint32_t reserved14_ = 0;    // +0x14
    uint32_t flags_ = 0;         // +0x18
    uint16_t formatTag_ = 0;     // +0x1C
    uint16_t bitsPerSample_ = 0; // +0x1E
    uint32_t avgBytesPerSec_ = 0;// +0x20
    uint16_t cbSize_ = 0;        // +0x24
    std::array<uint8_t, 0x400> extra_{}; // +0x26
};

} // namespace sfz
