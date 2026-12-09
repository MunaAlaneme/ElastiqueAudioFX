
void fcn.180212440(int64_t arg1)

{
    int iVar1;
    uint uVar2;
    int64_t iVar3;
    ulong *puVar4;
    uchar auStack_a8 [32];
    ulong auStack_88 [2];
    uchar auStack_78 [96];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_a8;
    if ((arg1 == 0) || (iVar1 = (*_sym.imp.GDI32.dll_GetObjectW)(arg1,0x5c,auStack_78), iVar1 == 0)) {
        fcn.1802a2a80(uStack_18 ^ auStack_a8);
        return;
    }
    iVar3 = (*_sym.imp.USER32.dll_GetDC)(0);
    if ((iVar3 != 0) && (puVar4 = sub.gdiplus.dll_GdipAlloc(0x10), puVar4 != NULL)) {
        auStack_88[0] = 0;
        uVar2 = sub.gdiplus.dll_GdipCreateFontFromLogfontW(iVar3,auStack_78,auStack_88);
        *(puVar4 + 1) = uVar2;
        *puVar4 = auStack_88[0];
    }
    fcn.1802a2a80(uStack_18 ^ auStack_a8);
    return;
}

