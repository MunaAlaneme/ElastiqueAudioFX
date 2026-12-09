
ulong method.CSfButtonThemeControl.virtual_24(ulong noname_0,ulong noname_1,uint64_t arg1)

{
    int iVar1;
    int iVar2;
    int *in_stack_00000028;
    ulong *in_stack_00000030;
    
    if (arg1 == 1) {
        iVar1 = in_stack_00000028[2];
        iVar2 = in_stack_00000028[3];
        *in_stack_00000030 = CONCAT44(in_stack_00000028[1] + 4,*in_stack_00000028 + 4);
        in_stack_00000030[1] = CONCAT44(iVar2 + -4,iVar1 + -4);
        return 0;
    }
    return 0x80004001;
}

