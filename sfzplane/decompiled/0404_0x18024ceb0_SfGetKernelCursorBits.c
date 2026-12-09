
ulong sym.sfzplane_x64.dll_SfGetKernelCursorBits(uint64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    int *piVar2;
    
    uVar1 = 0;
    piVar2 = 0x180326970;
    do {
        if (*piVar2 == arg1) {
            if (arg2 != 0) {
                *arg2 = (&global.0x180326974)[uVar1 * 4];
            }
            return *(uVar1 * 0x10 + 0x180326978);
        }
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 4;
    } while (uVar1 < 0x3a);
    return 0;
}

