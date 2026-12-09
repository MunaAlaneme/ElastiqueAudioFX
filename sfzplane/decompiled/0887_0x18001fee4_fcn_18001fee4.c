
uint fcn.18001fee4(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint uVar2;
    
    if (((arg1 == 0) || (arg2 == 0)) || (arg3 == 0)) {
        return 0xfffffff8;
    }
    if (arg4 < 1) {
        return 0xfffffffa;
    }
    iVar1 = fcn.1800b4030(arg1,arg2,arg3,arg4);
    uVar2 = 0;
    if (iVar1 != 0) {
        uVar2 = 6;
    }
    return uVar2;
}

