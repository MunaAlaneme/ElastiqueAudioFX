
uint sym.sfzplane_x64.dll_SfFileIsAiff(int lpFileName)

{
    uint uVar1;
    int64_t arg1;
    uint in_register_0000000c;
    uchar auStackX_10 [24];
    
    arg1 = (*_sym.imp.KERNEL32.dll_CreateFileW)
                     (CONCAT44(in_register_0000000c,lpFileName),0x80000000,1,0,3,0x80,0);
    if (arg1 == -1) {
        return 0;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
    uVar1 = sym.sfzplane_x64.dll_iff_IsAIFFFile(arg1,auStackX_10);
    (*_sym.imp.KERNEL32.dll_CloseHandle)(arg1);
    return uVar1;
}

