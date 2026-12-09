
ulong sym.sfzplane_x64.dll_GetFilePointer(HANDLE hFile)

{
    int iVar1;
    ulong uStackX_10;
    
    uStackX_10 = 0;
    iVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,0,&uStackX_10 + 4,1);
    uStackX_10 = CONCAT44(uStackX_10._4_4_,iVar1);
    if (iVar1 != -1) {
        return uStackX_10;
    }
    iVar1 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    if (iVar1 != 0) {
        uStackX_10 = 0xffffffffffffffff;
    }
    return uStackX_10;
}

