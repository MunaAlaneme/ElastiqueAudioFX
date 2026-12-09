
HMODULE sub.KERNEL32.dll_LoadLibraryW(int lpLibFileName)

{
    HMODULE HVar1;
    
    //WARNING: Could not recover jumptable at 0x0001801f7dc0. Too many branches
    //WARNING: Treating indirect jump as call
    HVar1 = (*_sym.imp.KERNEL32.dll_LoadLibraryW)();
    return HVar1;
}

