
void fcn.1802b2220(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    code *in_R8;
    uchar auStack_68 [32];
    ulong uStack_48;
    int64_t iStack_40;
    ulong uStack_38;
    int iStack_20;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    uStack_48 = 0;
    if (arg1 == 0) {
        (*arg2)(0,&uStack_48,0);
    }
    else {
        iStack_20 = 0;
        iStack_40 = arg1;
        (*in_R8)(0x1802b2380,&iStack_40);
        if (iStack_20 != 0) {
            uVar1 = (*_sym.imp.KERNEL32.dll_SetErrorMode)(1);
            (*arg2)(uStack_38,&uStack_48,0);
            (*_sym.imp.KERNEL32.dll_SetErrorMode)(uVar1);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_68);
    return;
}

