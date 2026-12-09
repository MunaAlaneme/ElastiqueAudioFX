
uint64_t sym.sfzplane_x64.dll_riff_WriteListHeader(int64_t arg1,int arg2,DWORD nNumberOfBytesToWrite)

{
    int iVar1;
    uint64_t uVar2;
    uint32_t uVar3;
    int aiStackX_10 [4];
    uchar auStackX_20 [8];
    
    aiStackX_10[0] = arg2;
    uVar2 = sym.sfzplane_x64.dll_riff_WriteChunkHeader(arg1,0x5453494c,nNumberOfBytesToWrite);
    if (-1 < uVar2) {
        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_10,4,auStackX_20,0);
        uVar3 = 0;
        if (iVar1 == 0) {
            uVar3 = 0x8004e009;
        }
        uVar2 = uVar3;
    }
    return uVar2;
}

