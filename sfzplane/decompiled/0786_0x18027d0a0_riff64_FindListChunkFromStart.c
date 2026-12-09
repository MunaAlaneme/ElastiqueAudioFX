
ulong sym.sfzplane_x64.dll_riff64_FindListChunkFromStart(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    int aiStackX_20 [2];
    ulong auStack_28 [2];
    ulong uStack_18;
    ulong uStack_10;
    
    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,0,0);
    uVar1 = sym.sfzplane_x64.dll_riff64_ReadFileID(arg1,aiStackX_20,&uStack_18);
    if (-1 < uVar1) {
        uStack_18 = *arg2;
        uStack_10 = *(arg2 + 8);
        uVar1 = sym.sfzplane_x64.dll_riff64_FindListChunk(arg1,&uStack_18,auStack_28,aiStackX_20);
        if (-1 < uVar1) {
            if (arg3 != 0) {
                *arg3 = auStack_28[0];
            }
            uVar1 = 0;
        }
    }
    return uVar1;
}

