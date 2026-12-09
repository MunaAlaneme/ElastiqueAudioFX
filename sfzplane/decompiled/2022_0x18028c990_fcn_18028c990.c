
ulong fcn.18028c990(int64_t arg1,int64_t arg2)

{
    int64_t *piVar1;
    ulong uVar2;
    
    piVar1 = fcn.1801f1ce0(0x30);
    if (piVar1 != NULL) {
        *piVar1 = vtable.zplSPAdapter::CKKF.0;
        *(piVar1 + 1) = 0;
        piVar1[2] = 0;
        piVar1[3] = 0;
        piVar1[4] = 0;
        piVar1[5] = 0;
    }
    *arg1 = piVar1;
    if (piVar1 == NULL) {
        return 0xf4241;
    }
    //WARNING: Could not recover jumptable at 0x00018028ca01. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (**(*piVar1 + 8))(piVar1,arg2 & 0xffffffff);
    return uVar2;
}

