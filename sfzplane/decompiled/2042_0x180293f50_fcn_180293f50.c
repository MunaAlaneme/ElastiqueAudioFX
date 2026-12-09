
ulong fcn.180293f50(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int64_t *piVar3;
    ulong uVar4;
    
    fcn.180296280(0xffffffff,arg2);
    *arg1 = 0;
    if (arg2 == 0) {
        iVar2 = fcn.1802961a0(0xa0);
        if (iVar2 == 0) {
            piVar3 = NULL;
        }
        else {
            piVar3 = fcn.180294490(iVar2,arg3 & 0xffffffffU);
        }
    }
    else {
        if (arg2 != 1) {
            return 0x4c4b43;
        }
        iVar2 = fcn.1802961a0(0x98);
        if (iVar2 == 0) {
            piVar3 = NULL;
        }
        else {
            piVar3 = fcn.1802952b0(iVar2,arg3 & 0xffffffffU);
        }
    }
    *arg1 = piVar3;
    if (piVar3 == NULL) {
        uVar4 = 0xf4241;
    }
    else {
        iVar1 = (**(*piVar3 + 0x20))();
        if (iVar1 != 0) {
            piVar3 = *arg1;
            if (piVar3 != NULL) {
                (**(*piVar3 + 0x30))(piVar3,1);
            }
            *arg1 = 0;
        }
        uVar4 = 0;
    }
    return uVar4;
}

