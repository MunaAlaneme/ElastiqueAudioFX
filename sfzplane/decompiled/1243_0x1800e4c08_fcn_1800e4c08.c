
ulong fcn.1800e4c08(ulong noname_0,int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    uint32_t uVar2;
    float in_XMM0_Da;
    
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    uVar2 = arg2;
    if (uVar2 < 1) {
        return 0xfffffffa;
    }
    if (in_XMM0_Da != *0x1802e8c60) {
        if (in_XMM0_Da == 0.0) {
            uVar1 = fcn.180130030(arg1,arg2 & 0xffffffff);
            return uVar1;
        }
        while (uVar2 != 0) {
            *arg1 = *arg1 * in_XMM0_Da;
            arg1 = arg1 + 4;
            uVar2 = arg2 - 1;
            arg2 = uVar2;
        }
    }
    return 0;
}

