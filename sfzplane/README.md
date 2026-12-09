# sfzplane bundle

Combined SFZPlane analysis and porting material for the ElastiqueAudioFX
project.

```text
extracted/    Windows binaries and help files extracted from Forge
decompiled/   Ghidra/r2ghidra pseudo-C for sfzplane_x64.dll + strings/index
port/         portable C++20 reimplementation of selected SFZ functions + tests
mac/          JUCE VST3/AU plug-in (Rubber Band stretch/pitch engine)
```

## Source binary

`extracted/sfzplane_x64.dll` is the original proprietary Windows x64
implementation (Boris FX / zplane). `decompiled/LANGUAGE_ANALYSIS.md` records
its format, hash, version resource, and PDB path.

The original binary and its decompilation are included for
interoperability/research. They are **not** open source and are **not** the
same as the proprietary Elastique DSP used by the main ElastiqueAudioFX
plug-in. Check licensing before redistributing the extracted DLLs.

## Portable port (`port/`)

Status and known deviations: `port/PORTING_NOTES.md`. It ports selected
`WaveFormat`/sample-type helpers from the decompiled DLL; most functions are
still unported.

```bash
cd sfzplane/port
cmake -S . -B build
cmake --build build -j
ctest --test-dir build --output-on-failure
```

## macOS plug-in (`mac/`)

A separate JUCE plug-in, **SFZPlane Stretch** (`Sfzp` / `Strt`), using
Rubber Band for time stretch and pitch shift. It is unrelated to the
Elastique model plug-in built from the repository root.

It is now also built by the main project CMakeLists:

```bash
# from the repository root
cmake -S . -B build-release -DCMAKE_BUILD_TYPE=Release
cmake --build build-release --config Release -j4
```

Requires Rubber Band (`brew install rubberband`). Set
`-DELASTIQUE_USE_RUBBERBAND=OFF` to skip it. The same Rubber Band engine is
available to the Elastique plug-in as its `Elastique Pro` backend.

## Regenerating paths

The port notes refer to `../decompiled/`; from `sfzplane/port/` this still
resolves to `sfzplane/decompiled/`. Build directories are generated and should
be recreated after moving the bundle.
