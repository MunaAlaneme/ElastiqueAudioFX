
uint method.CSfZPlane.1.virtual_24_80(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    uint uVar2;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    iVar1 = fcn.1801f1ce0(0x48);
    if (iVar1 == 0) {
        iVar1 = 0;
    }
    else {
        iVar1 = fcn.1802a9b60(iVar1,arg1 + -0x18,0);
    }
    *arg2 = iVar1;
    uVar2 = 0;
    if (iVar1 == 0) {
        uVar2 = 0x8007000e;
    }
    return uVar2;
}

