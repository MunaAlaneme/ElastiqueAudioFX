
void sym.sfzplane_x64.dll_SfLoadIcon(int64_t arg1)

{
    if (arg1 == 0) {
    //WARNING: Could not recover jumptable at 0x0001802023df. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_LoadIconW)();
        return;
    }
    //WARNING: Could not recover jumptable at 0x0001802023d8. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_LoadIconW)(*arg1);
    return;
}

