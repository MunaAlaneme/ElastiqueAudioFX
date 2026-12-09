
ulong fcn.180202e00(int64_t arg1,ushort wLanguage,int lpName,int lpType)

{
    uint uVar1;
    int64_t iVar2;
    ulong uVar3;
    uint in_R9;
    uint *in_stack_00000028;
    
    iVar2 = (*_sym.imp.KERNEL32.dll_FindResourceExW)(*(arg1 + 0x260),CONCAT44(in_R9,lpType),lpName,wLanguage);
    if (iVar2 == 0) {
        return 0;
    }
    uVar3 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar2);
    if (in_stack_00000028 != NULL) {
        uVar1 = (*_sym.imp.KERNEL32.dll_SizeofResource)(*(arg1 + 0x260),iVar2);
        *in_stack_00000028 = uVar1;
    }
    return uVar3;
}

