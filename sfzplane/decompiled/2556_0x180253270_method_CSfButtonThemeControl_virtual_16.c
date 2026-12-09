
ulong method.CSfButtonThemeControl.virtual_16(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    uint64_t uVar1;
    uint64_t *in_stack_00000028;
    int64_t in_stack_00000030;
    uint32_t in_stack_00000038;
    
    if (arg2 == 1) {
        uVar1 = *in_stack_00000028;
        (*_sym.imp.USER32.dll_GetSysColor)(0xf);
        fcn.1802549a0(in_stack_00000030,in_stack_00000038,arg1,uVar1 & 0xffffffff);
        return 0;
    }
    return 0x80004001;
}

