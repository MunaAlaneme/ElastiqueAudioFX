
void sym.sfzplane_x64.dll_SfLoadAccelerators(int64_t arg1,int lpName)

{
    int64_t iVar1;
    ulong uVar2;
    uint in_register_00000014;
    
    if (((*(arg1 + 0x260) != 0) &&
        (iVar1 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                           (*(arg1 + 0x260),9,CONCAT44(in_register_00000014,lpName),*(arg1 + 0x268)), iVar1 != 0))
       && (iVar1 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar1), iVar1 != 0)) {
        uVar2 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar1);
        iVar1 = (*_sym.imp.USER32.dll_CreateAcceleratorTableW)(uVar2,1);
        if (iVar1 != 0) {
            return;
        }
    }
    (*_sym.imp.USER32.dll_LoadAcceleratorsW)(*arg1,CONCAT44(in_register_00000014,lpName));
    return;
}

