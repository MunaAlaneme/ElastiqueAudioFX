
uint method.CEnumMediaTypes.virtual_48(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    uint uVar3;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    iVar1 = (**(**(arg1 + 0x10) + 0x20))();
    if (iVar1 != *(arg1 + 0x18)) {
        *arg2 = 0;
        return 0x80040203;
    }
    iVar2 = fcn.1801f1ce0(0x20);
    if (iVar2 == 0) {
        iVar2 = 0;
    }
    else {
        iVar2 = fcn.1802a9fd0(iVar2,*(arg1 + 0x10),arg1);
    }
    *arg2 = iVar2;
    uVar3 = 0;
    if (iVar2 == 0) {
        uVar3 = 0x8007000e;
    }
    return uVar3;
}

