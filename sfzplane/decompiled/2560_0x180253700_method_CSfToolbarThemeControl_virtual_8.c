
void method.CSfToolbarThemeControl.virtual_8(ulong noname_0,int64_t arg1,int64_t arg2)

{
    uint uVar1;
    uint uVar2;
    ulong in_stack_00000028;
    uint in_stack_00000030;
    uint *in_stack_00000048;
    uchar auStack_58 [48];
    uint uStack_28;
    uint uStack_24;
    uint uStack_20;
    uint uStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
    if (arg2 - 1U < 3) {
        uStack_28 = *in_stack_00000048;
        uStack_24 = in_stack_00000048[1];
        uStack_20 = in_stack_00000048[2];
        uStack_1c = in_stack_00000048[3];
        uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(0x12);
        uVar1 = (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
        uVar2 = (*_sym.imp.GDI32.dll_SetBkMode)(arg1,1);
        (*_sym.imp.USER32.dll_DrawTextW)(arg1,in_stack_00000028,in_stack_00000030,&uStack_28);
        (*_sym.imp.GDI32.dll_SetBkMode)(arg1,uVar2);
        (*_sym.imp.GDI32.dll_SetTextColor)(arg1,uVar1);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_58);
    return;
}

