
int64_t method.Gdiplus::LinearGradientBrush.virtual_0(int64_t arg1,int64_t arg2)

{
    *arg1 = vtable.Gdiplus::Brush.0;
    sub.gdiplus.dll_GdipDeleteBrush(*(arg1 + 8));
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            sub.gdiplus.dll_GdipFree();
            return arg1;
        }
        fcn.1801f2670(arg1,0x18);
    }
    return arg1;
}

