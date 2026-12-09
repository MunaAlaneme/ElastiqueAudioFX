
void fcn.180281a70(int64_t arg1)

{
    ulong uVar1;
    uint32_t uVar2;
    uint64_t uVar3;
    int64_t iVar4;
    
    if (*(arg1 + 0xa8) != NULL) {
        (**(**(arg1 + 0xa8) + 0x10))();
        *(arg1 + 0xa8) = 0;
    }
    iVar4 = *(arg1 + 0x20);
    if (iVar4 != 0) {
        uVar3 = 0;
        if (*(arg1 + 0xa0) != 0) {
            do {
                iVar4 = uVar3 * 0xb8 + *(arg1 + 0x20);
                sym.sfzplane_x64.dll_SfList_DeleteList(iVar4,0,0xffffffff,1);
                sym.sfzplane_x64.dll_SfList_Destroy(iVar4);
                uVar2 = uVar3 + 1;
                uVar3 = uVar2;
            } while (uVar2 < *(arg1 + 0xa0));
            iVar4 = *(arg1 + 0x20);
        }
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar4);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 0x20));
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar1);
        *(arg1 + 0x20) = 0;
    }
    *(arg1 + 0x18) = 0;
    return;
}

