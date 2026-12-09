# sfzplane_port

Portable C++ port of selected functions from `sfzplane_x64.dll` (Windows
x64, MSVC). The source material is the Ghidra pseudo-C in `../decompiled/`.

## Why a manual port

Ghidra's output is not compilable: it uses decompiler-specific constructs
(`global.0x...`, `func_0x...`, `CONCAT31`, `code_r0x...`), Win32/COM/GDI+
calls, MSVC intrinsics and security-cookie code. Porting means
reconstructing typed, testable C++ function by function, guided by the
pseudo-C and the DLL's string/constant data.

## Status

| Unit | Original functions | Status |
|---|---|---|
| `sfz::bitsFromSampleType` / `bytesFromSampleType` | `SfAudio_BitsFromSampleType` @ 0x180243ad0, `SfAudio_BytesFromSampleType` @ 0x180243b80 | Ported + tested |
| `sfz::WaveFormat::getSampleType2` | `SfAudio_GetSampleType2` @ 0x180243900 | Ported + tested |
| `sfz::WaveFormat::matchesSubFormatTemplate` | inlined in `SfAudio_GetSampleType` @ 0x180243870 | Ported + tested |
| `sfz::WaveFormat::getSampleType` | `SfAudio_GetSampleType` @ 0x180243870 | Ported + tested |
| `sfz::WaveFormat::getWaveFormatTag` | `SfAudio_GetWaveFormatTag` @ 0x1802435a0 | Ported + tested |
| `sfz::WaveFormat::fixBadWfx` | `SfAudio_FixBadWfx` @ 0x180258670 | Ported + tested |
| `sfz::WaveFormat::init` | `_sfwaveformat::Init` @ 0x180242700 | Ported + tested |
| `sfz::WaveFormat::formatTag` | `_sfwaveformat::FormatTag` @ 0x180242940 | Ported + tested |
| `sfz::WaveFormat::bitsPerSample` | `_sfwaveformat::BitsPerSample` @ 0x180242960 | Ported + tested |
| `sfz::WaveFormat::bytesPerSample` | `_sfwaveformat::BytesPerSample` @ 0x180242980 | Ported + tested |
| `sfz::WaveFormat::isCompressed` | `_sfwaveformat::IsCompressed` @ 0x1802429b0 | Ported + tested |
| `sfz::WaveFormat::operator==` | `_sfwaveformat::operator==` @ 0x1802429c0 | Ported + tested |
| `sfz::WaveFormat::updateBlockAlign` | `_sfwaveformat::UpdateBlockAlign` @ 0x180242390 | Ported + tested |

Remaining original functions: ~3094.

## Build and test

```sh
cmake -S . -B build
cmake --build build -j
ctest --test-dir build --output-on-failure
```

## Known deviations / ambiguities

- `WaveFormat::init`: extra data is clamped to what is addressable inside
  the `WaveFormatEx` object; the original reads from the caller's larger
  buffer.
- `WaveFormat::init`: the extensible sub-format check compares the common
  GUID template tail; the original compares a full 16-byte constant whose
  address could not be resolved statically (relocations).
- `WaveFormat::operator==`: channel-mask fallback `(1 << channels) - 1` is
  computed in 32 bits with a saturation guard; the original shifts 64-bit.
- `WaveFormat::isCompressed`: reconstructed from the decompiled bit
  expression; only bit 3 of the flags word is observable through the bool
  return ABI.

## Legal note

The original binary is proprietary (Boris FX / zplane). This port is for
interoperability/research; no original binary is redistributed here.
