
ulong fcn.1801072d8(ulong noname_0,int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    float in_XMM0_Da;
    
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    if (in_XMM0_Da != *0x1802e8d14) {
        if (in_XMM0_Da == 0.0) {
            uVar1 = fcn.180131300(arg1,arg2 & 0xffffffff);
            return uVar1;
        }
        fcn.1801311e0(noname_0,arg1,arg2);
    }
    return 0;
}

