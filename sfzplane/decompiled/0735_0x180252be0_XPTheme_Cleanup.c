
void sym.sfzplane_x64.dll_XPTheme_Cleanup(int64_t arg1)

{
    if ((global.0x18033d330 == 0) || (arg1 == 0)) {
        return;
    }
    if (*(arg1 + 0x90) != 0) {
        (*_sym.imp.KERNEL32.dll_FreeLibrary)();
    }
    //WARNING: Could not recover jumptable at 0x0001802b28d7. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.VCRUNTIME140.dll_memset)(arg1,0,0x210);
    return;
}

