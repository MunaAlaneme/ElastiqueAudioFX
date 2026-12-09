
BOOL sub.VERSION.dll_VerQueryValueW(int pBlock,int lpSubBlock,LPVOID *lplpBuffer,int puLen)

{
    BOOL BVar1;
    
    //WARNING: Could not recover jumptable at 0x000180280c56. Too many branches
    //WARNING: Treating indirect jump as call
    BVar1 = (*_sym.imp.VERSION.dll_VerQueryValueW)();
    return BVar1;
}

