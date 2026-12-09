
int64_t fcn.180283570(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t arg1_00;
    ulong uVar1;
    
    *arg1 = vtable.CElastiqueProV3.0;
    arg1_00 = fcn.1802961a0(0x240);
    uVar1 = 0;
    if (arg1_00 != 0) {
        uVar1 = fcn.1802b4ce0(arg1_00,arg2,arg3 & 0xffffffff,arg4 & 0xffffffff);
    }
    *(arg1 + 8) = uVar1;
    return arg1;
}

