
void sym.sfzplane_x64.dll_SfDosGetDateTime(int lpFileName)

{
    int64_t iVar1;
    uint in_register_0000000c;
    uchar auStack_98 [32];
    uint uStack_78;
    uint uStack_70;
    ulong uStack_68;
    uchar auStack_58 [4];
    uchar auStack_54 [4];
    uchar auStack_50 [8];
    uchar auStack_48 [20];
    uchar auStack_34 [36];
    uint64_t uStack_10;
    
    uStack_10 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    uStack_68 = 0;
    uStack_70 = 0;
    uStack_78 = 3;
    iVar1 = (*_sym.imp.KERNEL32.dll_CreateFileW)(CONCAT44(in_register_0000000c,lpFileName),0x80000000,1,0);
    if (iVar1 != -1) {
        (*_sym.imp.KERNEL32.dll_GetFileInformationByHandle)(iVar1,auStack_48);
        (*_sym.imp.KERNEL32.dll_FileTimeToLocalFileTime)(auStack_34,auStack_50);
        (*_sym.imp.KERNEL32.dll_FileTimeToDosDateTime)(auStack_50,auStack_54,auStack_58);
        (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar1);
    }
    fcn.1802a2a80(uStack_10 ^ auStack_98);
    return;
}

