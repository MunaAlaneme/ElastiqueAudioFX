
ulong sym.sfzplane_x64.dll_SfSummary_Free(int64_t arg1)

{
    int64_t iVar1;
    ulong uVar2;
    int64_t iVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    
    iVar3 = *(arg1 + 8);
    if (iVar3 != 0) {
        uVar5 = 0;
        if (*arg1 != 0) {
            do {
                iVar3 = *(arg1 + 8);
                iVar1 = *(iVar3 + 8 + uVar5 * 0x10);
                if (iVar1 != 0) {
                    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(*(arg1 + 8) + 8 + uVar5 * 0x10));
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                    *(*(arg1 + 8) + 8 + uVar5 * 0x10) = 0;
                    iVar3 = *(arg1 + 8);
                }
                uVar4 = uVar5 + 1;
                uVar5 = uVar4;
            } while (uVar4 < *arg1);
        }
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar3);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 8));
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
        *arg1 = 0;
        *(arg1 + 8) = 0;
    }
    return 0;
}

