
ulong fcn.180002560(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    float in_XMM0_Da;
    
    if (arg2 == 0) {
        return 0xfffffff8;
    }
    if (arg3 < 1) {
        return 0xfffffffa;
    }
    if (in_XMM0_Da != *0x1802e5800) {
        if (in_XMM0_Da == 0.0) {
            uVar1 = fcn.180002450(arg2,arg3 & 0xffffffff);
            return uVar1;
        }
        fcn.18001fa90(arg1,arg2,arg3);
    }
    return 0;
}

