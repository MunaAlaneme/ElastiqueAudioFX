
void fcn.180210800(int64_t arg1,int64_t arg2,int *arg3,int64_t arg4)

{
    ulong uStack_28;
    ulong uStack_20;
    uint uStack_18;
    
    uStack_28 = 0;
    uStack_18 = sub.gdiplus.dll_GdipCreateFromHDC(arg2,&uStack_28);
    uStack_20 = uStack_28;
    fcn.180210880(arg1,&uStack_20,arg3,arg4 & 0xffffffff);
    sub.gdiplus.dll_GdipDeleteGraphics(uStack_20);
    return;
}

