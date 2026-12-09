
ulong sym.sfzplane_x64.dll_riff_RestoreLocation(HANDLE hFile,uint64_t arg2)

{
    ulong uStackX_18;
    
    uStackX_18 = arg2 & 0xffffffff;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,arg2,&uStackX_18 + 4,0);
    return 0;
}

