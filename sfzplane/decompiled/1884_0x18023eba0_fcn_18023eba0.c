
void fcn.18023eba0(int64_t arg1,int64_t arg2,int64_t arg3,PVOID *arg4)

{
    uint uVar1;
    ulong uVar2;
    ulong uVar3;
    uchar auStack_a8 [32];
    int aiStack_88 [3];
    int iStack_7c;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    uVar2 = (*_sym.imp.USER32.dll_GetDC)(0);
    uVar3 = (*_sym.imp.GDI32.dll_GetStockObject)(arg1 & 0xffffffff);
    uVar3 = (*_sym.imp.GDI32.dll_SelectObject)(uVar2,uVar3);
    if (arg2 != 0) {
        (*_sym.imp.GDI32.dll_GetTextFaceW)(uVar2,arg3 & 0xffffffff,arg2);
    }
    (*_sym.imp.GDI32.dll_GetTextMetricsW)(uVar2,aiStack_88);
    if (arg4 != NULL) {
        uVar1 = (*_sym.imp.GDI32.dll_GetDeviceCaps)(uVar2,0x5a);
        uVar1 = (*_sym.imp.KERNEL32.dll_MulDiv)(aiStack_88[0] - iStack_7c,0x48,uVar1);
        *arg4 = uVar1;
    }
    (*_sym.imp.GDI32.dll_SelectObject)(uVar2,uVar3);
    (*_sym.imp.USER32.dll_ReleaseDC)(0,uVar2);
    fcn.1802a2a80(uStack_48 ^ auStack_a8);
    return;
}

