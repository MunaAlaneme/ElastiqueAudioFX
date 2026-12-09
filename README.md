Decompiled from NotSoBot (Decompiled by ChatGPT)

Recereated by Qwen in C++, and OpenCode makes it better too.


Build (from this folder):
```
cmake -S . -B build-release -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --config Release -j4
```

Universal binary (Apple silicon + Intel):
```
cmake -S . -B build-release -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_OSX_ARCHITECTURES='arm64;x86_64'
cmake --build build-release --config Release -j4
```

A universal build needs a universal Rubber Band. A Homebrew arm64-only
Rubber Band makes CMake disable the Rubber Band targets for the Intel slice
(with a warning); configure `-DCMAKE_OSX_ARCHITECTURES=arm64` to keep them.

The SFZPlane analysis/porting material lives in `sfzplane/`
(`extracted/`, `decompiled/`, `port/`, `mac/`); see `sfzplane/README.md` and the
combined reverse-engineering notes in [ANALYSIS.md](ANALYSIS.md).

This CMake project builds two plug-ins and the portable SFZ library:

- `Elastique Skeleton` - VST3, plus AU on Apple
- `SFZPlane Stretch` - VST3, plus AU on Apple (requires Rubber Band)
- `sfzplane_core` + `test_wave_format` - ported SFZ helpers and tests

When Rubber Band is found, the `Elastique Pro` engine uses the Rubber Band
backend (real formant preservation via `Preserve Formants`); other engine names
use the independent phase-vocoder models. Rubber Band is GPLv2-or-later or
commercially licensed - check licensing before distributing.

Once finished, you will find your compiled plugins in:

VST3: build-release/ElastiquePlugin_artefacts/Release/VST3/Elastique Skeleton.vst3

AU: build-release/ElastiquePlugin_artefacts/Release/AU/Elastique Skeleton.component

## Release on macOS (VST3 + AU)

Run `./packaging/macos/release.sh`. It builds both formats, can create a
system-wide PKG, and can sign + notarize with Apple Developer ID credentials.
See [RELEASE.md](RELEASE.md).

The editor shows one pitch slider per active voice: `Voice Count=1` shows a
single pitch slider, and increasing the count reveals the remaining voices.

The engine dropdown exposes every recovered engine name as an independent
model: Elastique Pro, Efficient, Soloist, Soloist Speech, `mode0..mode5`, and
an A17-style drum preset. `Preserve Formants` applies spectral-envelope
compensation; it is disabled for the A17-style preset.

**Note:** these are independent phase-vocoder models ported from
`standalone_pitch.cpp`, with formant-envelope compensation. They are **not**
proprietary zplane Elastique Pro/Efficient or Sony A17 DSP, and not full
original modes. Actual proprietary output requires a licensed backend.
