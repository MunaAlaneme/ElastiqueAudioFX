
void fcn.180229200(HDC hdc,int arg2,HDC X,int64_t arg4)

{
    int in_stack_00000028;
    uchar auStack_68 [32];
    int *piStack_48;
    ulong uStack_40;
    uint uStack_38;
    ulong uStack_30;
    int iStack_28;
    int iStack_24;
    int iStack_20;
    int iStack_1c;
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    iStack_20 = arg4 + arg2;
    iStack_24 = X;
    iStack_1c = in_stack_00000028 + iStack_24;
    uStack_30 = 0;
    uStack_38 = 0;
    uStack_40 = 0;
    piStack_48 = &iStack_28;
    iStack_28 = arg2;
    (*_sym.imp.GDI32.dll_ExtTextOutW)(hdc,0,0,2);
    fcn.1802a2a80(uStack_18 ^ auStack_68);
    return;
}

