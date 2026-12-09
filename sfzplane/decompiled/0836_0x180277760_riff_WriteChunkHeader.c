
ulong sym.sfzplane_x64.dll_riff_WriteChunkHeader(int64_t arg1,int arg2,int arg3)

{
    int iVar1;
    int aiStackX_10 [2];
    int aiStackX_18 [2];
    uchar auStackX_20 [8];
    
    aiStackX_10[0] = arg2;
    aiStackX_18[0] = arg3;
    iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_10,4,auStackX_20,0);
    if (iVar1 != 0) {
        iVar1 = (*_sym.imp.KERNEL32.dll_WriteFile)(arg1,aiStackX_18,4,auStackX_20,0);
        if (iVar1 != 0) {
            return 0;
        }
    }
    return 0x8004e009;
}

