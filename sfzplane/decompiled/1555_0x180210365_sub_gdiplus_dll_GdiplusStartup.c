
void sub.gdiplus.dll_GdiplusStartup(void)

{
    //WARNING: Could not recover jumptable at 0x000180210365. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.gdiplus.dll_GdiplusStartup)();
    return;
}

