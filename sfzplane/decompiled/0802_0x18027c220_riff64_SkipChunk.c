
uint64_t sym.sfzplane_x64.dll_riff64_SkipChunk(HANDLE hFile,int64_t arg2)

{
    ulong uStackX_10;
    
    if ((arg2 & 7U) != 0) {
        arg2 = arg2 + (8 - (arg2 & 7));
    }
    uStackX_10 = arg2;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,arg2 & 0xffffffff,&uStackX_10 + 4,1);
    return arg2;
}

