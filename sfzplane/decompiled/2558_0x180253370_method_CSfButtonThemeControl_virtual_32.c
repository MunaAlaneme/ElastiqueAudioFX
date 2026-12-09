
ulong method.CSfButtonThemeControl.virtual_32(ulong noname_0,ulong noname_1,uint64_t arg1)

{
    ulong uVar1;
    ulong *in_stack_00000028;
    int *in_stack_00000030;
    
    if (arg1 == 1) {
        uVar1 = in_stack_00000028[1];
        *in_stack_00000030 = *in_stack_00000028;
        *(in_stack_00000030 + 2) = uVar1;
        *in_stack_00000030 = *in_stack_00000030 + -4;
        in_stack_00000030[2] = in_stack_00000030[2] + 4;
        in_stack_00000030[1] = in_stack_00000030[1] + -4;
        in_stack_00000030[3] = in_stack_00000030[3] + 4;
        return 0;
    }
    return 0x80004001;
}

