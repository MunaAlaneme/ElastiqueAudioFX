
int16_t sym.sfzplane_x64.dll__SfAudio_GetWaveFormatTag__YAGPEBUtWAVEFORMATEX___Z(uint64_t arg1)

{
    //unsigned short int __cdecl SfAudio_GetWaveFormatTag(struct tWAVEFORMATEX const * __ptr64)
    if (arg1 != 0) {
        if (*arg1 != -2) {
            return *arg1;
        }
        if (*(arg1 + 0x10) < 0x16) {
            return -2;
        }
        if (((global.0x1802cf7e2 == *(arg1 + 0x1a)) && (global.0x1802cf7ea == *(arg1 + 0x22))) &&
           (global.0x1802cf7ee == *(arg1 + 0x26))) {
            return *(arg1 + 0x18);
        }
    }
    return 0;
}

