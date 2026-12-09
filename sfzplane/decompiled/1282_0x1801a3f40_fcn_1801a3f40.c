
ulong fcn.1801a3f40(ulong noname_0,int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    float8 in_XMM0_Qa;
    
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    if (in_XMM0_Qa != *0x1802eb960) {
        if (in_XMM0_Qa == 0.0) {
            uVar1 = fcn.1801dab40(arg1,arg2 & 0xffffffff);
            return uVar1;
        }
        fcn.1801daa30(noname_0,arg1,arg2);
    }
    return 0;
}

