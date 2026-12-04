ELASTIQUE EXECUTABLE STATIC ANALYSIS
====================================

Input: elastiquewithengines
Format: ELF64, little-endian, x86-64, statically linked, not stripped.
Entry point: 0x402cc0
Application main: 0x401820
Application functions:
  engine_load      0x404f90
  engine_unload    0x4051e0
  engine_add_pro   0x405230
  engine_add_a17   0x405a80
  run              0x402e00
  stop             0x402df0

Recovered program purpose and interface:
  Command-line audio pitch-shifting utility named elastique.
  Multiple SHIFT arguments represent voices, in semitones, from -36 to +36.
  Engines: elastique (default/original Elastique Pro) and a17.
  --a17 selects Sony A17 Drums / minimum echo preset.
  --formants preserves formants (Elastique only).
  --audio-only extracts audio from video and writes WAV.
  Input supports 1-48 channels and sample rates 8000-192000 Hz.
  Output is float32 PCM. Video is copied into MKV without re-encoding.
  Multiple voices are summed at full gain, with no averaging, normalization,
  attenuation, or limiter. Output peak is reported.

Important limitation:
  The binary contains an embedded native DSP image, with symbols delimiting
  engine_blob_start (0x4b13b0) and engine_blob_end (0xe17fb0). engine_load maps
  this image into memory, applies segment permissions, resolves imports, and
  prepares trampolines. The DSP is not ordinary readable C++ source. The
  reconstructed_cli.cpp file is an explanatory CLI skeleton, NOT equivalent
  source and NOT a working replacement. It deliberately returns status 3.

Files:
  reconstructed_cli.cpp  Approximate CLI structure and recovered options.
  elastiquewithengines.asm Full Intel-syntax disassembly from objdump.
  symbols.txt            Demangled symbol table.
  strings.txt            Extracted printable strings.

Recommended next step:
  Import the ELF into Ghidra (Linux x86-64), analyze all functions, then inspect
  main, engine_add_pro, engine_add_a17, and the embedded image/data structures.
  A decompiler can produce C-like pseudocode, but the DSP may remain difficult
  to reproduce and may be subject to proprietary licensing restrictions.
