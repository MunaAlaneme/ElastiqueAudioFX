
ulong fcn.18021d130(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    uint in_stack_00000028;
    uint in_stack_00000030;
    uint32_t in_stack_00000038;
    ulong in_stack_00000040;
    
    uVar1 = fcn.180216a60(0,0x1802cdca0,0x1802cdc80,in_stack_00000038);
    *(arg1 + 0x20) = uVar1;
    *(arg1 + 8) = in_stack_00000040;
    *(arg1 + 0x28) = arg4;
    *(arg1 + 0x2c) = in_stack_00000028;
    *(arg1 + 0x30) = in_stack_00000030;
    fcn.18021d930(arg1);
    (**(*arg1 + 0x108))(arg1,*(arg1 + 0x98));
    fcn.1802106b0(arg1 + 0x58,*(arg1 + 0x20),0xffff0000);
    return 1;
}

