Decompiled from NotSoBot (Decompiled by ChatGPT)

Recereated by Qwen in C++


Build:
```
cmake --build . --config Release
```
Or

```
# From the root directory (where CMakeLists.txt is)
rm -rf build
mkdir build && cd build
cmake .. -DCMAKE_BUILD_TYPE=Release
cmake --build . --config Release
```

Once finished, you will find your compiled plugins in:

VST3: build/ElastiquePlugin_artefacts/Release/VST3/Elastique Skeleton.vst3

AU: build/ElastiquePlugin_artefacts/Release/AU/Elastique Skeleton.component
