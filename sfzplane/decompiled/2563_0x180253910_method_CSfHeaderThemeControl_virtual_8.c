
void method.CSfHeaderThemeControl.virtual_8(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    uint uVar1;
    uint uVar2;
    ulong in_stack_00000028;
    uint in_stack_00000030;
    uint *in_stack_00000048;
    uchar auStack_68 [48];
    uint uStack_38;
    uint uStack_34;
    uint uStack_30;
    uint uStack_2c;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    if (arg2 == 1) {
        uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0x12);
        uVar1 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
        uVar2 = (*_sym.imp.GDI32.dll_SetBkMode)(arg1,1);
        uStack_38 = *in_stack_00000048;
        uStack_34 = in_stack_00000048[1];
        uStack_30 = in_stack_00000048[2];
        uStack_2c = in_stack_00000048[3];
        (*_sym.imp.USER32.dll_DrawTextW)(arg1,in_stack_00000028,in_stack_00000030,&uStack_38);
        (*_sym.imp.GDI32.dll_SetBkMode)(arg1,uVar2);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_68);
    return;
}

