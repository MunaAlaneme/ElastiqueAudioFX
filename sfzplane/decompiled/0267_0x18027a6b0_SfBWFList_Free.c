
ulong sym.sfzplane_x64.dll_SfBWFList_Free(int64_t arg1)

{
    ulong uVar1;
    int64_t iVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    
    if (arg1 != 0) {
        iVar2 = *(arg1 + 8);
        if ((iVar2 != 0) && (*arg1 != 0)) {
            uVar4 = 0;
            if (*arg1 != 0) {
                do {
                    sym.sfzplane_x64.dll_SfBWFField_Free(uVar4 * 0x50 + *(arg1 + 8));
                    uVar3 = uVar4 + 1;
                    uVar4 = uVar3;
                } while (uVar3 < *arg1);
                iVar2 = *(arg1 + 8);
            }
            uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar2);
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
            uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 8));
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
            *(arg1 + 8) = 0;
        }
        *arg1 = 0;
        sub.VCRUNTIME140.dll_memset(arg1 + 0x10,0,0x80);
        *(arg1 + 0x90) = 0x7fff7fff;
        *(arg1 + 0x94) = 0x7fff7fff;
        *(arg1 + 0x98) = 0x7fff7fff;
        *(arg1 + 0x9c) = 0x7fff7fff;
        *(arg1 + 0xa0) = 0x7fff7fff;
        sub.VCRUNTIME140.dll_memset(arg1 + 0xa4,0,0x5a8);
    }
    return 0;
}

