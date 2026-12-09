
DWORD sub.VERSION.dll_GetFileVersionInfoSizeW(int lptstrFilename,int lpdwHandle)

{
    DWORD DVar1;
    
    //WARNING: Could not recover jumptable at 0x000180280c4a. Too many branches
    //WARNING: Treating indirect jump as call
    DVar1 = (*_sym.imp.VERSION.dll_GetFileVersionInfoSizeW)();
    return DVar1;
}

