
ulong sym.sfzplane_x64.dll__SfAudio_IsCompressedExtensible__YAHPEAUWAVEFORMATEXTENSIBLE___Z(uint64_t arg1)

{
    //int __cdecl SfAudio_IsCompressedExtensible(struct WAVEFORMATEXTENSIBLE * __ptr64)
    if ((*(arg1 + 0x10) < 0x16) ||
       (((global.0x1802cc360 != *(arg1 + 0x18) || (global.0x1802cc368 != *(arg1 + 0x20))) &&
        ((global.0x1802cac68 != *(arg1 + 0x18) || (global.0x1802cac70 != *(arg1 + 0x20))))))) {
        return 1;
    }
    return 0;
}

