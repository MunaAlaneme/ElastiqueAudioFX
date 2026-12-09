
ulong sym.sfzplane_x64.dll_riff_SeekDataStart(HANDLE hFile)

{
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,0xc,0);
    return 0;
}

