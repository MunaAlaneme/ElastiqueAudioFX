
ulong method.CSfProgressThemeControl.virtual_0(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    ulong in_stack_00000028;
    ulong in_stack_00000030;
    
    if (arg2 == 1) {
        (*_sym.imp.USER32.dll_DrawEdge)(arg1,in_stack_00000028,6,0x80f);
        return 0;
    }
    if (arg2 == 3) {
        (*_sym.imp.USER32.dll_FillRect)(arg1,in_stack_00000030,0xe);
    }
    return 0;
}

