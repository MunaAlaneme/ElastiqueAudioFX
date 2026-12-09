
void method.CSfGroupControl.virtual_64(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    uchar auStack_68 [32];
    uint uStack_48;
    ulong uStack_38;
    ulong uStack_30;
    uint uStack_28;
    int aiStack_20 [4];
    uint64_t uStack_10;
    
    uStack_10 = global.hTemplateFile.0x180327f38 ^ auStack_68;
    iVar1 = fcn.180211a30(arg1,arg2);
    if (iVar1 != 0) {
        (*_sym.imp.GDI32.dll_GetClipBox)(arg2,aiStack_20);
        uStack_38 = 0;
        uStack_28 = sub.gdiplus.dll_GdipCreateFromHDC(iVar1,&uStack_38);
        uStack_30 = uStack_38;
        uStack_48 = 0;
        fcn.180210880(arg1 + 0x58,&uStack_30,aiStack_20,0);
        fcn.180211ae0(arg1);
        sub.gdiplus.dll_GdipDeleteGraphics(uStack_30);
    }
    fcn.1802a2a80(uStack_10 ^ auStack_68);
    return;
}

