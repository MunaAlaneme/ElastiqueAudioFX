
uint sym.sfzplane_x64.dll_SfLang_UseRTL(int64_t arg1)

{
    uint16_t uVar1;
    uint uVar2;
    
    uVar2 = 0;
    if (arg1 != 0) {
        uVar1 = *(arg1 + 0x268) & 0x3ff;
        if (((uVar1 == 1) || (uVar1 == 0x20)) || (uVar1 == 0x29)) {
            return 1;
        }
        uVar2 = 0;
        if (uVar1 == 0xd) {
            uVar2 = 1;
        }
    }
    return uVar2;
}

