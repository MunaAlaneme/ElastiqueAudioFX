
ulong fcn.1801f94f0(int64_t arg1)

{
    int64_t iVar1;
    ulong uVar2;
    int64_t *piVar3;
    int iVar4;
    
    *arg1 = vtable.CZpe.0;
    iVar4 = 0;
    if (0 < *(arg1 + 8)) {
        piVar3 = arg1 + 800;
        do {
            iVar1 = piVar3[-0x20];
            if (iVar1 != 0) {
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                piVar3[-0x20] = 0;
            }
            iVar1 = *piVar3;
            if (iVar1 != 0) {
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                *piVar3 = 0;
            }
            iVar1 = piVar3[-0x60];
            if (iVar1 != 0) {
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                piVar3[-0x60] = 0;
            }
            iVar1 = piVar3[-0x40];
            if (iVar1 != 0) {
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
                uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar1);
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
                piVar3[-0x40] = 0;
            }
            iVar4 = iVar4 + 1;
            piVar3 = piVar3 + 1;
        } while (iVar4 < *(arg1 + 8));
    }
    if (*(arg1 + 0x18) != 0) {
        fcn.1802834a0(*(arg1 + 0x18));
        *(arg1 + 0x18) = 0;
    }
    return 1;
}

