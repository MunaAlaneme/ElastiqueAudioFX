
void method.CSfComboBoxThemeControl.virtual_0(ulong noname_0,int64_t arg1,ulong noname_2,int64_t arg2)

{
    uint uVar1;
    uint uVar2;
    ulong uVar3;
    int *in_stack_00000028;
    uchar auStack_78 [32];
    int *piStack_58;
    ulong uStack_50;
    uint uStack_48;
    ulong uStack_40;
    int iStack_38;
    int iStack_34;
    int iStack_30;
    int iStack_2c;
    int iStack_28;
    int iStack_24;
    int iStack_20;
    int iStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_78;
    uVar1 = (*_sym.imp.USER32.dll_GetSysColor)(5);
    uVar1 = (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar1);
    iStack_38 = *in_stack_00000028;
    iStack_34 = in_stack_00000028[1];
    iStack_30 = in_stack_00000028[2];
    iStack_2c = in_stack_00000028[3];
    uVar3 = 0x4005;
    if (arg2 != 3) {
        uVar3 = 5;
    }
    (*_sym.imp.USER32.dll_DrawFrameControl)(arg1,&iStack_38,3,uVar3);
    uVar2 = (*_sym.imp.USER32.dll_GetSysColor)(0xf);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar2);
    iStack_24 = iStack_34;
    iStack_28 = iStack_38 + -1;
    iStack_20 = iStack_38;
    iStack_1c = iStack_2c;
    uStack_40 = 0;
    uStack_48 = 0;
    uStack_50 = 0;
    piStack_58 = &iStack_28;
    (*_sym.imp.GDI32.dll_ExtTextOutW)(arg1,0,0,2);
    (*_sym.imp.GDI32.dll_SetBkColor)(arg1,uVar1);
    fcn.1802a2a80(uStack_18 ^ auStack_78);
    return;
}

