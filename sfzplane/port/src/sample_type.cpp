#include "sfz/sample_type.h"

// Provenance: SfAudio_BitsFromSampleType @ 0x180243ad0 and
//             SfAudio_BytesFromSampleType @ 0x180243b80 (identical switch,
//             values divided by 8).

namespace sfz {

uint32_t bitsFromSampleType (uint32_t sampleType)
{
    switch (sampleType)
    {
        case kSampleTypePcm8:
        case kSampleTypeMpeg8:      return 8;

        case kSampleTypePcm16:
        case kSampleTypePcm16Ext:   return 16;

        case kSampleTypePcm24:
        case kSampleTypePcm24Ext:   return 24;

        case kSampleTypePcm32:
        case kSampleTypeFloat32:
        case kSampleTypeMpeg32:
        case kSampleTypePcm32Ext:   return 32;

        case kSampleTypeFloat64:    return 64;

        default:                    return 0;
    }
}

uint32_t bytesFromSampleType (uint32_t sampleType)
{
    return bitsFromSampleType (sampleType) / 8;
}

} // namespace sfz
