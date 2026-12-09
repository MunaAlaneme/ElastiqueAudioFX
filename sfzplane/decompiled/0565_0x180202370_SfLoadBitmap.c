
void sym.sfzplane_x64.dll_SfLoadBitmap(int64_t arg1)

{
    if (arg1 == 0) {
    //WARNING: Could not recover jumptable at 0x00018020237f. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_LoadBitmapW)();
        return;
    }
    //WARNING: Could not recover jumptable at 0x000180202378. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_LoadBitmapW)(*arg1);
    return;
}

