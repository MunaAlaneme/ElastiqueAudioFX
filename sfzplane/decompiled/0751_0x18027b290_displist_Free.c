
ulong sym.sfzplane_x64.dll_displist_Free(uint64_t arg1)

{
    ulong uVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    
    uVar2 = 0;
    if (*arg1 != 0) {
        do {
            uVar3 = uVar2;
            if (*(*(arg1 + 8) + 8 + uVar3 * 0x10) != 0) {
                uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
                uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(*(arg1 + 8) + 8 + uVar3 * 0x10));
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
                *(*(arg1 + 8) + 8 + uVar3 * 0x10) = 0;
            }
            uVar2 = uVar2 + 1;
        } while (uVar2 < *arg1);
    }
    return 0;
}

