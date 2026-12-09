
ulong sym.sfzplane_x64.dll_riff64_SeekDataStart(HANDLE hFile)

{
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,0x28,0);
    return 0;
}

