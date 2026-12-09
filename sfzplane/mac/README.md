# SFZPlane Stretch (VST3 + AU)

macOS audio plug-in built from a single DSP core, exporting both **VST3** and
**Audio Unit** targets.

- Engine: [Rubber Band](https://breakfastquay.com/rubberband/) (time stretch + pitch shift)
- Framework: JUCE 9.0.7 (fetched automatically by CMake)
- Formats: `AU` (aufx) and `VST3`

## Build

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Release
cmake --build build -j
```

The build installs the plug-ins automatically (`COPY_PLUGIN_AFTER_BUILD`):

- `~/Library/Audio/Plug-Ins/VST3/SFZPlane Stretch.vst3`
- `~/Library/Audio/Plug-Ins/Components/SFZPlane Stretch.component`

Validate the AU with:

```sh
auval -v aufx Strt Sfzp
```

## Parameters

| ID        | Name           | Range          |
|-----------|----------------|----------------|
| `stretch` | Time Stretch   | 0.25x - 4x     |
| `pitch`   | Pitch Shift    | -24 .. +24 st  |

## Source layout

- `Source/PluginProcessor.*` - audio processor, Rubber Band stretcher, parameters
- `Source/PluginEditor.*`   - editor UI (two rotary sliders)
