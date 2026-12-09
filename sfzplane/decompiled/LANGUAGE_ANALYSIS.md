# Language & content analysis of sfzplane_x64.dll

Binary: `sfzplane_x64.dll` (extracted from `forge2026plus_x64.exe` -> `forge2026\sfzplane.cab`)

- Format: PE32+ DLL, x86-64, Windows GUI
- SHA-256: b59b0de2a7dc931ed4e47079367e5daf97acc6746ba83b0aae42b9e73643806b
- Version resource: élastique Timestretch Plug-In, version 3.4.1 (Build 2202) 64-bit,
  InternalName `SFZPLANE.DLL`, CompanyName `2026 Boris FX Inc`
- PDB path: `C:\actions-runner2\_builds\Forge\Forge\Forge-Full\source\aplugins\sfzplane\obj-x64\sfzplane_x64.pdb`
- Linker: MSVC 14.16

## Languages actually present

| Language | Present? | Evidence |
|---|---|---|
| C++ (MSVC) | Yes | MSVC-mangled exports (`??0CLog@@QEAA@...`), MSVC vftables, `lang msvc` in PE analysis, C++ PDB path |
| C# / .NET | No | CLR Runtime Header data directory is 0; no `mscorlib` / .NET metadata strings |
| Rust | No | no `rustc`/`cargo`/`RUST_BACKTRACE`/`core::panicking`/`library/std` markers |
| Lua / Python / JavaScript | No | no interpreter signatures or embedded script sources |

Conclusion: this is a single-language native C++ (MSVC) DLL. There are no embedded
C#, Rust or scripting-language scripts to extract.

## Extracted text assets

- `strings_ascii.txt` - all printable ASCII strings from the DLL
- `strings_utf16_strings_section.txt` - localized string table from the `strings` section (UTF-16LE)

## Decompiled code

- `INDEX.txt` - address/name map of every function
- `NNNN_0xADDR_name.c` - Ghidra pseudo-C (via radare2 + r2ghidra `pdg`) for each function
