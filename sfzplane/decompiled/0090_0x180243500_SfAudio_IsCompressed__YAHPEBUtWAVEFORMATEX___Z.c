
bool sym.sfzplane_x64.dll__SfAudio_IsCompressed__YAHPEBUtWAVEFORMATEX___Z(int64_t arg1)

{
    int16_t iVar1;
    
    //int __cdecl SfAudio_IsCompressed(struct tWAVEFORMATEX const * __ptr64)
    iVar1 = *arg1;
    if (iVar1 != -2) {
        if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 + 0x200U < 3)) {
            return *(arg1 + 0xc) != (*(arg1 + 0xe) >> 3) * *(arg1 + 2);
        }
        return true;
    }
    if ((*(arg1 + 0x10) < 0x16) ||
       (((global.0x1802cc360 != *(arg1 + 0x18) || (global.0x1802cc368 != *(arg1 + 0x20))) &&
        ((global.0x1802cac68 != *(arg1 + 0x18) || (global.0x1802cac70 != *(arg1 + 0x20))))))) {
        return true;
    }
    return false;
}

