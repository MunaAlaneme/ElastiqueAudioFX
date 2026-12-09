
void sub.gdiplus.dll_GdipAlloc(void)

{
    //WARNING: Could not recover jumptable at 0x00018024e495. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.gdiplus.dll_GdipAlloc)();
    return;
}

