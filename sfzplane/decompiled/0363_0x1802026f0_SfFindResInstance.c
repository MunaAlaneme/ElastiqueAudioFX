
ulong sym.sfzplane_x64.dll_SfFindResInstance(int64_t arg1,int lpName,int64_t arg3)

{
    int64_t iVar1;
    uint in_register_00000014;
    
    if (*(arg1 + 0x260) != 0) {
        iVar1 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                          (*(arg1 + 0x260),arg3,CONCAT44(in_register_00000014,lpName),*(arg1 + 0x268));
        if (iVar1 != 0) {
            return *(arg1 + 0x260);
        }
    }
    (*_sym.imp.KERNEL32.dll_FindResourceW)(*arg1,CONCAT44(in_register_00000014,lpName),arg3);
    return *arg1;
}

