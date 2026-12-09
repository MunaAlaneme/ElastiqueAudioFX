
ulong fcn.1802919e0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t arg1_00;
    int64_t arg1_01;
    
    *arg1 = 0;
    arg1_00 = fcn.1802961a0(0x68);
    arg1_01 = 0;
    if (arg1_00 != 0) {
        arg1_01 = fcn.180291ac0(arg1_00,arg2 & 0xffffffff,arg3 & 0xffffffff,arg4 & 0xffffffff);
    }
    *arg1 = arg1_01;
    if (arg1_01 != 0) {
        iVar1 = fcn.180291d80(arg1_01);
        if (iVar1 == 0) {
            return 0;
        }
        fcn.1802a29ec(*arg1);
        *arg1 = 0;
    }
    return 0xf4241;
}

