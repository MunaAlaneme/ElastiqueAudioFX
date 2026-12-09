
int64_t fcn.1802a8200(int64_t arg1,int64_t arg2,int64_t noname_2,int64_t arg3)

{
    ulong uVar1;
    ulong uVar2;
    ulong *in_stack_00000028;
    
    fcn.1802a7170(arg1,arg2,noname_2);
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x38) = 0;
    uVar1 = *in_stack_00000028;
    uVar2 = in_stack_00000028[1];
    *(arg1 + 0x50) = arg3;
    *(arg1 + 0x40) = uVar1;
    *(arg1 + 0x48) = uVar2;
    *(arg1 + 0x58) = 0;
    *(arg1 + 0x60) = 0;
    *(arg1 + 0x68) = 0;
    *(arg1 + 0x70) = 1;
    return arg1;
}

