
bool sym.sfzplane_x64.dll_SfIsFileWritable(int lpFileName)

{
    int64_t iVar1;
    uint in_register_0000000c;
    
    iVar1 = (*_sym.imp.KERNEL32.dll_CreateFileW)
                      (CONCAT44(in_register_0000000c,lpFileName),0x40000000,2,0,3,0x80,0);
    if (iVar1 != -1) {
        (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar1);
    }
    return iVar1 != -1;
}

