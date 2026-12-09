
uint sym.sfzplane_x64.dll_SfErrorHandler_TranslateWin32Error(uint64_t arg1)

{
    uint32_t uVar1;
    int *piVar2;
    
    uVar1 = 0;
    piVar2 = 0x1802d02a0;
    do {
        if (*piVar2 == arg1) {
            return *(uVar1 * 8 + 0x1802d02a4);
        }
        uVar1 = uVar1 + 1;
        piVar2 = piVar2 + 2;
    } while (uVar1 < 0xc2);
    return 0x80004005;
}

