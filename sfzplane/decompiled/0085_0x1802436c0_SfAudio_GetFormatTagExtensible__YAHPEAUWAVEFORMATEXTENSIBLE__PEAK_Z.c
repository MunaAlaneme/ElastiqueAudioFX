
ulong sym.sfzplane_x64.dll__SfAudio_GetFormatTagExtensible__YAHPEAUWAVEFORMATEXTENSIBLE__PEAK_Z
                (uint64_t arg1,int64_t arg2)

{
    //int __cdecl SfAudio_GetFormatTagExtensible(struct WAVEFORMATEXTENSIBLE * __ptr64, unsigned long int * __ptr64)
    if ((*arg1 == -2) && (0x15 < *(arg1 + 0x10))) {
        if ((global.0x1802cc360 == *(arg1 + 0x18)) && (global.0x1802cc368 == *(arg1 + 0x20))) {
            *arg2 = 1;
            return 1;
        }
        if ((global.0x1802cac68 == *(arg1 + 0x18)) && (global.0x1802cac70 == *(arg1 + 0x20))) {
            *arg2 = 3;
            return 1;
        }
    }
    return 0;
}

