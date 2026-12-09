
double sym.sfzplane_x64.dll_SfAudio_GetNormalizeFactor(uint64_t arg1)

{
    int iVar1;
    
    iVar1 = arg1;
    if (iVar1 == 8) {
        return global.0x1802cf818;
    }
    if (iVar1 == 0x10) {
        return global.0x1802cf828;
    }
    if (iVar1 == 0x18) {
        return global.0x1802cf838;
    }
    if (iVar1 == 0x20) {
        return global.0x1802cf848;
    }
    return global.0x1802cb000;
}

