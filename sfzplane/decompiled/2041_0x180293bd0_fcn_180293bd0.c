
ulong fcn.180293bd0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t in_stack_00000028;
    ulong uStack_38;
    ulong uStack_30;
    
    uStack_30 = 0xfffffffffffffffe;
    uStack_38 = 0;
    if (arg2 - 1U < 0x78) {
        fcn.180293f50(&uStack_38,in_stack_00000028,arg2 & 0xffffffff,arg3 & 0xffffffff);
        *arg1 = uStack_38;
        return 0;
    }
    return 0x4c4b43;
}

