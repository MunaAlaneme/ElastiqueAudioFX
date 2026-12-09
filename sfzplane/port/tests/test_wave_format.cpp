#include "sfz/sample_type.h"
#include "sfz/wave_format.h"

#include <cstdio>

static int failures = 0;

#define CHECK(cond)                                                       \
    do {                                                                  \
        if (! (cond)) {                                                   \
            std::printf ("FAIL %s:%d: %s\n", __FILE__, __LINE__, #cond);   \
            ++failures;                                                   \
        }                                                                 \
    } while (0)

static sfz::WaveFormatEx makeWfx (uint16_t tag, uint16_t channels,
                                 uint32_t rate, uint16_t bits)
{
    sfz::WaveFormatEx w {};
    w.formatTag = tag;
    w.channels = channels;
    w.sampleRate = rate;
    w.bitsPerSample = bits;
    w.blockAlign = (uint16_t) (channels * bits / 8);
    w.avgBytesPerSec = rate * w.blockAlign;
    return w;
}

int main()
{
    using namespace sfz;

    // --- sample type helpers -------------------------------------------
    CHECK (bitsFromSampleType (kSampleTypePcm16) == 16);
    CHECK (bitsFromSampleType (kSampleTypeFloat64) == 64);
    CHECK (bytesFromSampleType (kSampleTypePcm24) == 3);
    CHECK (bytesFromSampleType (kSampleTypeFloat32) == 4);
    CHECK (bytesFromSampleType (0x99) == 0);

    // --- plain PCM 16-bit stereo ----------------------------------------
    const auto pcm16 = makeWfx (1, 2, 44100, 16);
    WaveFormat a;
    a.init (40, pcm16);
    CHECK (a.sampleType() == kSampleTypePcm16);
    CHECK (a.bitsPerSample() == 16);
    CHECK (a.bytesPerSample() == 2);
    CHECK (a.formatTag() == WaveFormat::kWaveFormatPcm);
    CHECK (! a.isCompressed());
    CHECK (a.updateBlockAlign() == 4);
    CHECK (a.blockAlign() == 4);
    CHECK (a.avgBytesPerSec() == 44100u * 4);

    // --- plain float32 mono ---------------------------------------------
    const auto f32 = makeWfx (3, 1, 48000, 32);
    WaveFormat b;
    b.init (40, f32);
    CHECK (b.sampleType() == kSampleTypeFloat32);
    CHECK (b.formatTag() == WaveFormat::kWaveFormatFloat);
    CHECK (b.bytesPerSample() == 4);

    // --- extensible PCM16 ------------------------------------------------
    auto ext = makeWfx (0xFFFE, 2, 44100, 16);
    ext.cbSize = 22;
    ext.validBitsPerSample = 16;
    ext.channelMask = 3;
    ext.subFormat = { 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00,
                      0x80, 0x00, 0x00, 0xaa, 0x00, 0x38, 0x9b, 0x71 };

    WaveFormat c;
    c.init (40, ext);
    CHECK (c.sampleType() == kSampleTypePcm16);
    CHECK ((c.flags() & WaveFormat::kFlagExtensible) != 0);
    CHECK (c.channelMask() == 3);

    // --- extensible with a non-standard GUID ----------------------------
    auto bad = ext;
    bad.subFormat[13] = 0x00; // break the 00 38 part of the template
    WaveFormat d;
    d.init (48, bad);
    CHECK (d.sampleType() == kSampleTypeUnknown);
    CHECK (d.isCompressed());
    CHECK (d.formatTag() == 0);

    // --- equality --------------------------------------------------------
    WaveFormat e;
    e.init (40, pcm16);
    CHECK (a == e);
    CHECK (! (a != e));

    const auto mono = makeWfx (1, 1, 44100, 16);
    WaveFormat f;
    f.init (40, mono);
    CHECK (a != f);

    // channel-mask fallback: a zero mask means (1 << channels) - 1
    auto extNoMask = ext;
    extNoMask.channelMask = 0;
    WaveFormat g;
    g.init (40, extNoMask);
    CHECK (c == g); // stored mask 3 vs fallback mask 3

    // --- fixBadWfx: 20 bits is corrected to 24 ---------------------------
    auto badWfx = makeWfx (1, 2, 44100, 20);
    CHECK (WaveFormat::fixBadWfx (badWfx));
    CHECK (badWfx.bitsPerSample == 24);

    // --- compressed/unknown format keeps the extra-data path -------------
    auto ulaw = makeWfx (7, 1, 8000, 8); // mu-law: unknown sample type
    WaveFormat h;
    h.init (40, ulaw);
    CHECK (h.isCompressed());
    CHECK (h.formatTag() == 7);
    CHECK (h.bitsPerSample() == 8);

    if (failures == 0)
    {
        std::printf ("all tests passed\n");
        return 0;
    }
    std::printf ("%d test(s) failed\n", failures);
    return 1;
}
