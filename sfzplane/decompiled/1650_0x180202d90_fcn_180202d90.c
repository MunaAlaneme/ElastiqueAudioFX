
ulong fcn.180202d90(int64_t arg1,int lpName,ushort wLanguage)

{
    int64_t iVar1;
    ulong uVar2;
    uint in_register_00000014;
    
    iVar1 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                      (*(arg1 + 0x260),4,CONCAT44(in_register_00000014,lpName),wLanguage);
    if (iVar1 != 0) {
        iVar1 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar1);
        if (iVar1 != 0) {
            uVar2 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar1);
    //WARNING: Could not recover jumptable at 0x000180202ddd. Too many branches
    //WARNING: Treating indirect jump as call
            uVar2 = (*_sym.imp.USER32.dll_LoadMenuIndirectW)(uVar2);
            return uVar2;
        }
    }
    return 0;
}

