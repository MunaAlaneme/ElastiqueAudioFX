
LONG sym.sfzplane_x64.dll_iff_SkipChunk(HANDLE hFile,LONG lDistanceToMove)

{
    int iVar1;
    
    iVar1 = lDistanceToMove + 1;
    if ((lDistanceToMove & 1U) == 0) {
        iVar1 = lDistanceToMove;
    }
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(hFile,iVar1,0,1);
    return iVar1;
}

