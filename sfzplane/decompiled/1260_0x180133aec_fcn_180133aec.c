
ulong fcn.180133aec(ulong noname_0,int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    uint32_t uVar2;
    float8 in_XMM0_Qa;
    
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    uVar2 = arg2;
    if (uVar2 < 1) {
        return 0xfffffffa;
    }
    if (in_XMM0_Qa != *0x1802ea0a8) {
        if (in_XMM0_Qa == 0.0) {
            uVar1 = fcn.1801d3ad8(arg1,arg2 & 0xffffffff);
            return uVar1;
        }
        while (uVar2 != 0) {
            *arg1 = *arg1 * in_XMM0_Qa;
            arg1 = arg1 + 8;
            uVar2 = arg2 - 1;
            arg2 = uVar2;
        }
    }
    return 0;
}

