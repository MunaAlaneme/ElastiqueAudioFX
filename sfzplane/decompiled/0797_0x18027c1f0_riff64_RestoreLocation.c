
ulong sym.sfzplane_x64.dll_riff64_RestoreLocation(HANDLE hFile,int arg2)

{
    uint in_register_00000014;
    ulong uStackX_10;
    
    uStackX_10 = CONCAT44(in_register_00000014,arg2);
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,arg2,&uStackX_10 + 4,0);
    return 0;
}

