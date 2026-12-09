# Combined reverse-engineering analysis

This project combines analysis of two proprietary zplane-derived binaries. Both
are kept as evidence; no original source was recovered.

## 1. `elastiquewithengines` (Linux CLI)

```text
Format:       ELF64, x86-64, GNU/Linux 3.2.0, statically linked, not stripped
Size:         11,110,516 bytes
SHA-256:      caafb2a2a9c1d924a95b8deb961e2da59fdfeeecc0712c479b18aae5756dd1e4
Build ID:     655115b4230393aa4393be3f7f82fe5213524155
Entry:        0x402cc0
main:         0x401820
engine_load:  0x404f90
engine_unload:0x4051e0
engine_add_pro: 0x405230
engine_add_a17: 0x405a80
run:          0x402e00
stop:         0x402df0
```

- No DWARF debug sections; symbols remain.
- `engine_blob_start=0x4b13b0`, `engine_blob_end=0xe17fb0`: `0x966c00` bytes of
  embedded native DSP, mapped at `0x180000000`.
- Three image segments: `r-x`, `r--`, `rw-`.
- 863 import records patched at load time.
- Recovered CLI: up to 16 shifts, `-36..+36` semitones, 1-48 channels,
  8000-192000 Hz, engines Pro/Efficient/Soloist/Speech/`mode0..mode5`/A17,
  formant option, `--audio-only`, ffmpeg/ffprobe pipeline.

## 2. `sfzplane_x64.dll` (Windows plug-in)

```text
Format:       PE32+ DLL, x86-64, Windows GUI
Origin:       Forge 2026 -> forge2026\sfzplane.cab
SHA-256:      b59b0de2a7dc931ed4e47079367e5daf97acc6746ba83b0aae42b9e73643806b
Version:      élastique Timestretch Plug-In 3.4.1 (Build 2202) 64-bit
InternalName: SFZPLANE.DLL
Company:      2026 Boris FX Inc
PDB:          C:\actions-runner2\_builds\Forge\Forge\Forge-Full\source\aplugins\sfzplane\obj-x64\sfzplane_x64.pdb
Linker:       MSVC 14.16
Language:     native C++ (MSVC); no CLR, Rust, Lua, Python or JavaScript
```

- `sfzplane/decompiled/`: 3,108 pseudo-C functions from radare2 + r2ghidra,
  plus `INDEX.txt`, ASCII/UTF-16 strings and `LANGUAGE_ANALYSIS.md`.
- Named classes include `CSfZPlane`, `CElastiqueProCore`, `CzplfFFTSSE3`,
  `CSfToolbarThemeControl`, `CEnumPins`, and `CLog`. The `CElastiqueProCore`
  methods show that this DLL also contains zplane Élastique-family DSP.
- Windows dependencies include COM, GDI+, WinInet, WinMM, and VCOMP.

## Relationship between the two

Both are zplane élastique-family implementations with different wrappers: a
Linux CLI with an embedded native DSP image, and a Windows VST/DirectShow-style
SFZ plug-in. The SFZPlane decompilation has richer C++ class/method names; the
Linux CLI is directly runnable on x86-64 Linux.

They are **complements for analysis, not interchangeable binaries**. Neither
provides portable macOS source or a redistribution license.

## Combined artifacts

```text
Root of this project
  elastiquewithengines.*        ELF analysis (ASM, pseudo-C, strings, symbols)
  embedded_dsp_*                embedded image/segments/imports/disassembly
  elastiquewithengines.js       reconstructed CLI (independent models)
  elastiquewithengines.cpp      reconstructed CLI (independent models)

sfzplane/extracted/             Windows DLLs + help files
sfzplane/decompiled/            Ghidra/r2ghidra output + strings + index
sfzplane/port/                  portable C++ subset with tests
sfzplane/mac/                   SFZPlane Stretch JUCE VST3/AU sources
```

## What is actually recovered

- Full native disassembly and symbol tables.
- Approximate pseudo-C and a working CLI behavior description.
- Exact help text, engine table, embedded-image layout, and import names.
- A portable subset of SFZ `WaveFormat`/sample-type helpers.
- A separate Rubber Band-based macOS plug-in.

## What is not recovered

- Original C++ source, comments, build files, or proprietary algorithms.
- A complete, compilable decompilation.
- Persistent streaming APIs for the embedded DSP.
- Proprietary formant preservation, A17, or Elastique Pro implementations as
  portable source.
- Any license permitting redistribution of the proprietary binaries or DSP.
