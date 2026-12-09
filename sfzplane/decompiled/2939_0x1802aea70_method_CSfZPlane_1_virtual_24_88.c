
ulong method.CSfZPlane.1.virtual_24_88(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    int64_t *piVar3;
    ulong uVar4;
    
    if (arg3 == 0) {
        return 0x80004003;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg2,0x1802ca564);
    if (iVar1 == 0) {
        uVar4 = 0;
    }
    else {
        iVar1 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg2,0x1802e5638);
        if (iVar1 != 0) {
            *arg3 = 0;
            return 0x80040216;
        }
        uVar4 = 1;
    }
    iVar2 = (**(*(arg1 + -0x18) + 0x38))(arg1 + -0x18,uVar4);
    piVar3 = iVar2 + 0x18;
    if (iVar2 == 0) {
        piVar3 = NULL;
    }
    *arg3 = piVar3;
    if (piVar3 == NULL) {
        return 0x8007000e;
    }
    (**(*piVar3 + 8))();
    return 0;
}

