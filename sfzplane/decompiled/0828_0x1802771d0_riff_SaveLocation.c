
ulong sym.sfzplane_x64.dll_riff_SaveLocation(HANDLE hFile,uint64_t *arg2)

{
    uint uVar1;
    ulong uStackX_10;
    
    uStackX_10 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,0,&uStackX_10 + 4,1);
    *arg2 = uVar1;
    return 0;
}

