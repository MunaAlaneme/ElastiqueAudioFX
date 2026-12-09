
void fcn.1802ad010(int64_t arg1)

{
    int64_t *piVar1;
    int64_t iVar2;
    
    while (piVar1 = *(arg1 + 0x48), piVar1 != NULL) {
        iVar2 = piVar1[5];
        *(arg1 + 0x50) = *(arg1 + 0x50) + -1;
        *(arg1 + 0x48) = iVar2;
        (**(*piVar1 + 0xa8))();
    }
    *(arg1 + 0x68) = 0;
    if (*(arg1 + 0x98) != 0) {
        (*_sym.imp.KERNEL32.dll_VirtualFree)(*(arg1 + 0x98),0,0x8000);
        *(arg1 + 0x98) = 0;
    }
    return;
}

