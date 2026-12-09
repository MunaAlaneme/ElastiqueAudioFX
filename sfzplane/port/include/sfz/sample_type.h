#pragma once

#include <cstdint>

// Sample-type codes used by the Sound Forge / SFZPlane audio core.
//
// Provenance: reconstructed from sfzplane_x64.dll functions
//   SfAudio_BitsFromSampleType   @ 0x180243ad0
//   SfAudio_BytesFromSampleType  @ 0x180243b80
// The symbolic names are descriptive (inferred from bit widths), not original
// symbols.

namespace sfz {

inline constexpr uint32_t kSampleTypeUnknown = 0x00;

// PCM family
inline constexpr uint32_t kSampleTypePcm8  = 0x10;
inline constexpr uint32_t kSampleTypePcm16 = 0x11;
inline constexpr uint32_t kSampleTypePcm24 = 0x12;
inline constexpr uint32_t kSampleTypePcm32 = 0x13;

// Floating point family
inline constexpr uint32_t kSampleTypeFloat32 = 0x20;
inline constexpr uint32_t kSampleTypeFloat64 = 0x21;

// Compressed / other family
inline constexpr uint32_t kSampleTypeMpeg32 = 0x30;
inline constexpr uint32_t kSampleTypeMpeg8  = 0x31;

// Extended PCM family (used for 0xFE02 wave format tags)
inline constexpr uint32_t kSampleTypePcm16Ext = 0x40;
inline constexpr uint32_t kSampleTypePcm24Ext = 0x41;
inline constexpr uint32_t kSampleTypePcm32Ext = 0x42;

// 0x80 / 0x81 codes exist in the original (0xFE03 wave format tag) but are
// not covered by the bits/bytes helpers.

/// Bits per sample for a sample-type code (0 when unknown).
uint32_t bitsFromSampleType (uint32_t sampleType);

/// Bytes per sample for a sample-type code (0 when unknown).
uint32_t bytesFromSampleType (uint32_t sampleType);

} // namespace sfz
