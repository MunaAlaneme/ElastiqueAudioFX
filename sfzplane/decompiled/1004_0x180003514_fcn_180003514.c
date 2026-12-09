
ulong fcn.180003514(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    float in_XMM0_Da;
    
    if (arg2 == 0) {
        return 0xfffffff8;
    }
    if (arg3 < 1) {
        return 0xfffffffa;
    }
    if (in_XMM0_Da != *0x1802e5850) {
        if (in_XMM0_Da == 0.0) {
            uVar1 = fcn.180003404(arg2,arg3 & 0xffffffff);
            return uVar1;
        }
        fcn.180031e80(arg1,arg2,arg3);
    }
    return 0;
}

