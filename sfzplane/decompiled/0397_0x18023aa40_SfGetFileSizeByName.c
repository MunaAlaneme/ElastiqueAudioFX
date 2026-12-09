
ulong sym.sfzplane_x64.dll_SfGetFileSizeByName(int lpFileName,int64_t arg2)

{
    uint uVar1;
    int64_t iVar2;
    uint in_register_0000000c;
    uint auStackX_1c [3];
    
    iVar2 = (*_sym.imp.KERNEL32.dll_CreateFileW)(CONCAT44(in_register_0000000c,lpFileName),0,1,0,3,0,0);
    if (iVar2 == -1) {
        *arg2 = 0;
        return 0x8004e007;
    }
    uVar1 = (*_sym.imp.KERNEL32.dll_GetFileSize)(iVar2,auStackX_1c);
    *arg2 = CONCAT44(auStackX_1c[0],uVar1);
    (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar2);
    return 0;
}

