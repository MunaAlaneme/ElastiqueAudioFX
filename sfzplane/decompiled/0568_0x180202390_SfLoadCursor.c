
void sym.sfzplane_x64.dll_SfLoadCursor(int64_t arg1,uint64_t arg2)

{
    if (arg1 != 0) {
    //WARNING: Could not recover jumptable at 0x000180202398. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_LoadCursorW)(*arg1);
        return;
    }
    if ((arg2 < 0x10000) && (0x7eff < arg2)) {
    //WARNING: Could not recover jumptable at 0x0001802023b2. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.USER32.dll_LoadCursorW)(0);
        return;
    }
    //WARNING: Could not recover jumptable at 0x0001802023c0. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.USER32.dll_LoadCursorW)(global.hModule.0x18032f460);
    return;
}

