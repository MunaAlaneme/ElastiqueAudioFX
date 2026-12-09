#include "sfz/wave_format.h"

#include <algorithm>
#include <cstring>

namespace sfz {

//==============================================================================
// SfAudio_GetSampleType2 @ 0x180243900
// Maps a wave format tag + bits-per-sample pair to a sample-type code.
uint32_t WaveFormat::getSampleType2 (uint32_t tag, uint32_t bits)
{
    if (tag < 0xfe02)
    {
        if (tag == 0xfe01 || tag == kWaveFormatPcm)
        {
            if (bits == 8)  return tag == kWaveFormatPcm ? kSampleTypePcm8 : kSampleTypeMpeg8;
            if (bits == 16) return kSampleTypePcm16;
            if (((bits - 20) & 0xfffffffb) == 0) return kSampleTypePcm24; // 20 or 24 bits
            if (bits == 32) return kSampleTypePcm32;
        }
        else if (tag == kWaveFormatFloat)
        {
            if (bits == 32) return kSampleTypeFloat32;
            if (bits == 64) return kSampleTypeFloat64;
        }
        else if (tag == 0xfe00 && ((bits - 24) & 0xfffffff7) == 0) // 24 or 32 bits
        {
            return kSampleTypeMpeg32;
        }
    }
    else if (tag == 0xfe02)
    {
        if (bits == 8)  return kSampleTypePcm8;
        if (bits == 16) return kSampleTypePcm16Ext;
        if (bits == 24) return kSampleTypePcm24Ext;
        if (bits == 32) return kSampleTypePcm32Ext;
    }
    else if (tag == 0xfe03)
    {
        if (bits == 16) return 0x80;
        if (bits == 24) return 0x81;
    }
    return kSampleTypeUnknown;
}

//==============================================================================
// Sub-format template check used by SfAudio_GetSampleType @ 0x180243870.
// The original compares GUID bytes 2..5, 10..13 and 14..15 against the
// constant {00000000-0000-0010-8000-00AA00389B71}, i.e. the common
// KSDATAFORMAT tail shared by PCM/float/... subtypes.
bool WaveFormat::matchesSubFormatTemplate (const std::array<uint8_t, 16>& guid)
{
    return guid[2] == 0x00 && guid[3] == 0x00 && guid[4] == 0x00 && guid[5] == 0x00
        && guid[10] == 0x00 && guid[11] == 0xaa && guid[12] == 0x00 && guid[13] == 0x38
        && guid[14] == 0x9b && guid[15] == 0x71;
}

//==============================================================================
// SfAudio_GetSampleType @ 0x180243870
uint32_t WaveFormat::getSampleType (const WaveFormatEx& wfx)
{
    if (wfx.formatTag == kWaveFormatExtensible)
    {
        if (! matchesSubFormatTemplate (wfx.subFormat))
            return kSampleTypeUnknown;

        const uint32_t subtype = (uint32_t) wfx.subFormat[0]
                               | ((uint32_t) wfx.subFormat[1] << 8)
                               | ((uint32_t) wfx.subFormat[2] << 16)
                               | ((uint32_t) wfx.subFormat[3] << 24);

        const uint32_t t = getSampleType2 (subtype, wfx.bitsPerSample);
        if (t == kSampleTypePcm32 && wfx.validBitsPerSample == 24)
            return kSampleTypeMpeg32;
        return t;
    }
    return getSampleType2 (wfx.formatTag, wfx.bitsPerSample);
}

//==============================================================================
// SfAudio_GetWaveFormatTag @ 0x1802435a0
uint16_t WaveFormat::getWaveFormatTag (const WaveFormatEx& wfx)
{
    if (wfx.formatTag != kWaveFormatExtensible)
        return wfx.formatTag;

    if (wfx.cbSize < 0x16)
        return kWaveFormatExtensible;

    if (matchesSubFormatTemplate (wfx.subFormat))
        return (uint16_t) (wfx.subFormat[0] | (wfx.subFormat[1] << 8));

    return 0;
}

//==============================================================================
// SfAudio_FixBadWfx @ 0x180258670
bool WaveFormat::fixBadWfx (WaveFormatEx& wfx)
{
    bool changed = false;

    if (wfx.formatTag == kWaveFormatPcm)
    {
        uint16_t bits = wfx.bitsPerSample;
        changed = (bits == 0x14);
        if (changed)
        {
            bits = 0x18;
            wfx.bitsPerSample = 0x18;
        }

        const uint32_t computed = (uint32_t) (bits >> 3) * wfx.channels;
        if (computed != wfx.blockAlign)
        {
            wfx.blockAlign = (uint16_t) computed;
            return true;
        }
    }
    return changed;
}

//==============================================================================
// _sfwaveformat::Init(unsigned long, tWAVEFORMATEX const&) @ 0x180242700
void WaveFormat::init (uint32_t size, const WaveFormatEx& wfx)
{
    uint32_t s = size;

    if (s < 0x25)
    {
        sampleType_ = 0;
        channels_ = 0;
        reserved14_ = 0;
        formatTag_ = 0;
        s = 0x24;
    }
    else
    {
        *this = WaveFormat{};
    }

    size_ = s;
    sampleRate_ = wfx.sampleRate;
    channels_ = wfx.channels;
    blockAlign_ = wfx.blockAlign;
    avgBytesPerSec_ = wfx.avgBytesPerSec;
    sampleType_ = getSampleType (wfx);

    if (wfx.formatTag == kWaveFormatPcm)
    {
        WaveFormatEx fixed = wfx;
        fixBadWfx (fixed);
        blockAlign_ = fixed.blockAlign;
    }
    else if (wfx.formatTag == kWaveFormatExtensible)
    {
        channelMask_ = wfx.channelMask;
        flags_ |= kFlagExtensible;

        // Note: the original compares the full sub-format GUID against a
        // 16-byte constant; only the common template tail is verifiable
        // statically, so this port checks the template.
        if (sampleType_ == kSampleTypeUnknown
            && matchesSubFormatTemplate (wfx.subFormat)
            && (wfx.cbSize == 0 || wfx.cbSize == 0x16))
        {
            const uint16_t bits = wfx.bitsPerSample;
            if (wfx.channels * bits == wfx.blockAlign
                && wfx.blockAlign * wfx.sampleRate == wfx.avgBytesPerSec)
            {
                switch (bits)
                {
                    case 8:  sampleType_ = kSampleTypePcm8;    break;
                    case 16: sampleType_ = kSampleTypePcm16;   break;
                    case 24: sampleType_ = kSampleTypePcm24;   break;
                    case 32: sampleType_ = kSampleTypeFloat32; break;
                    case 64: sampleType_ = kSampleTypeFloat64; break;
                    default: break;
                }
            }
        }
    }

    if (sampleType_ == kSampleTypeUnknown)
    {
        formatTag_ = getWaveFormatTag (wfx);
        flags_ |= kFlagExtraData;
        bitsPerSample_ = wfx.bitsPerSample;

        const uint8_t* extra = reinterpret_cast<const uint8_t*> (&wfx) + 0x12;
        uint16_t extraSize = wfx.cbSize;

        if (wfx.formatTag == kWaveFormatExtensible)
        {
            extra = reinterpret_cast<const uint8_t*> (&wfx) + 0x28;
            extraSize = wfx.cbSize > 0x16 ? (uint16_t) (wfx.cbSize - 0x16) : 0;
        }
        else if (wfx.formatTag == kWaveFormatPcm || wfx.formatTag == kWaveFormatFloat)
        {
            extraSize = 0; // the original jumps over the copy for these tags
        }

        if (extraSize != 0 && size_ > 0x24)
        {
            // Safety clamp (port-specific): never read past the WaveFormatEx
            // object. The original reads from the caller's larger buffer.
            const auto* wfxBytes = reinterpret_cast<const uint8_t*> (&wfx);
            const size_t available = sizeof (WaveFormatEx) - (size_t) (extra - wfxBytes);

            uint32_t room = size_ - 0x26;
            room = std::min<uint32_t> (room, extra_.size());
            room = std::min<uint32_t> (room, (uint32_t) available);

            const uint16_t n = (uint16_t) std::min<uint32_t> (extraSize, room);
            cbSize_ = n;
            if (n != 0)
                std::memcpy (extra_.data(), extra, n);
        }
    }

    size_ = (size_ > 0x25 ? cbSize_ : 0) + 0x24;
}

//==============================================================================
// _sfwaveformat::FormatTag @ 0x180242940
uint16_t WaveFormat::formatTag() const
{
    if ((flags_ & kFlagExtraData) != 0)
        return formatTag_;

    switch (sampleType_)
    {
        case kSampleTypePcm8:
        case kSampleTypePcm16:
        case kSampleTypePcm24:
        case kSampleTypePcm32:      return kWaveFormatPcm;

        case kSampleTypeFloat32:
        case kSampleTypeFloat64:    return kWaveFormatFloat;

        case kSampleTypeMpeg32:     return 0xfe00;
        case kSampleTypeMpeg8:      return 0xfe01;

        case kSampleTypePcm16Ext:
        case kSampleTypePcm24Ext:
        case kSampleTypePcm32Ext:   return 0xfe02;

        default:                    return 0;
    }
}

//==============================================================================
// _sfwaveformat::BitsPerSample @ 0x180242960
uint16_t WaveFormat::bitsPerSample() const
{
    if ((flags_ & kFlagExtraData) != 0)
        return bitsPerSample_;

    return (uint16_t) bitsFromSampleType (sampleType_);
}

//==============================================================================
// _sfwaveformat::BytesPerSample @ 0x180242980
uint32_t WaveFormat::bytesPerSample() const
{
    if ((flags_ & kFlagExtraData) == 0)
        return bitsFromSampleType (sampleType_) >> 3;

    return bitsPerSample_ >> 3;
}

//==============================================================================
// _sfwaveformat::IsCompressed @ 0x1802429b0
// (bool return: only bit 3 of the flags is observable in the ABI)
bool WaveFormat::isCompressed() const
{
    return (flags_ & kFlagExtraData) != 0;
}

//==============================================================================
// _sfwaveformat::UpdateBlockAlign @ 0x180242390
uint32_t WaveFormat::updateBlockAlign()
{
    if (sampleType_ == kSampleTypeUnknown)
        return blockAlign_;

    const uint16_t align = (uint16_t) (bytesFromSampleType (sampleType_) * channels_);
    blockAlign_ = align;
    avgBytesPerSec_ = sampleRate_ * align;
    return align;
}

//==============================================================================
// _sfwaveformat::operator== @ 0x1802429c0
bool WaveFormat::operator== (const WaveFormat& other) const
{
    if (sampleType_ != other.sampleType_
        || sampleRate_ != other.sampleRate_
        || channels_ != other.channels_)
        return false;

    const bool compressed      = (flags_ & kFlagExtraData) != 0;
    const bool otherCompressed = (other.flags_ & kFlagExtraData) != 0;
    if (compressed != otherCompressed)
        return false;

    auto effectiveMask = [] (uint32_t mask, uint16_t channels)
    {
        if (mask != 0)
            return mask;
        if (channels >= 32)
            return 0xffffffffu;
        return (1u << channels) - 1;
    };

    if (channelMask_ != other.channelMask_)
        if (effectiveMask (channelMask_, channels_)
            != effectiveMask (other.channelMask_, other.channels_))
            return false;

    if (! compressed)
        return true;

    if (formatTag_ != other.formatTag_
        || avgBytesPerSec_ != other.avgBytesPerSec_
        || bitsPerSample_ != other.bitsPerSample_)
        return false;

    const uint16_t thisExtra  = size_ < 0x26 ? 0 : cbSize_;
    const uint16_t otherExtra = other.size_ < 0x26 ? 0 : other.cbSize_;

    if (thisExtra != otherExtra)
        return false;

    if (thisExtra != 0)
        return std::memcmp (extra_.data(), other.extra_.data(), thisExtra) == 0;

    return true;
}

} // namespace sfz
