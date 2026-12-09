
void sub.gdiplus.dll_GdipFree(void)

{
    //WARNING: Could not recover jumptable at 0x00018024e49b. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.gdiplus.dll_GdipFree)();
    return;
}

