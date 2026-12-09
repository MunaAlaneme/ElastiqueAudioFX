
ulong fcn.18014e188(ulong noname_0,int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    float8 in_XMM0_Qa;
    
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    if (in_XMM0_Qa != *0x1802ea370) {
        if (in_XMM0_Qa == 0.0) {
            uVar1 = fcn.1801d4fec(arg1,arg2 & 0xffffffff);
            return uVar1;
        }
        fcn.1801d4e94(noname_0,arg1,arg2);
    }
    return 0;
}

