
ulong sym.sfzplane_x64.dll_riff64_SaveLocation(HANDLE hFile,int64_t arg2)

{
    uint uVar1;
    ulong uStackX_10;
    
    uStackX_10 = 0;
    uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,0,&uStackX_10 + 4,1);
    uStackX_10 = CONCAT44(uStackX_10._4_4_,uVar1);
    *arg2 = uStackX_10;
    return 0;
}

