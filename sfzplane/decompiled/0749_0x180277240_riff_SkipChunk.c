
uint64_t sym.sfzplane_x64.dll_riff_SkipChunk(HANDLE hFile,LONG lDistanceToMove)

{
    uint32_t uVar1;
    ulong uStackX_18;
    
    uVar1 = lDistanceToMove + 1;
    if ((lDistanceToMove & 1U) == 0) {
        uVar1 = lDistanceToMove;
    }
    uStackX_18 = uVar1;
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,uVar1,&uStackX_18 + 4,1);
    return uVar1;
}

