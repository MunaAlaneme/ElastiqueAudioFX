
BOOL sub.VERSION.dll_GetFileVersionInfoW(int lptstrFilename,DWORD dwHandle,DWORD dwLen,LPVOID lpData)

{
    BOOL BVar1;
    
    //WARNING: Could not recover jumptable at 0x000180280c50. Too many branches
    //WARNING: Treating indirect jump as call
    BVar1 = (*_sym.imp.VERSION.dll_GetFileVersionInfoW)();
    return BVar1;
}

