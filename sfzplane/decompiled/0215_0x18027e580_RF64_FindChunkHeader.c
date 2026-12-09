
ulong sym.sfzplane_x64.dll_RF64_FindChunkHeader(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    uint64_t uVar2;
    int64_t iVar3;
    uint32_t auStackX_20 [2];
    int aiStack_28 [4];
    
    uVar2 = 0;
    if (arg4 != 0) {
        uVar2 = *arg4;
    }
    while( true ) {
        if ((arg4 != 0) && (uVar2 < 8)) {
            *arg4 = uVar2;
            return 0x8004e00a;
        }
        uVar1 = sym.sfzplane_x64.dll_riff_ReadChunkHeader(arg1,aiStack_28,auStackX_20);
        if (uVar1 != 0) {
            return uVar1;
        }
        iVar3 = uVar2 - 8;
        if (aiStack_28[0] == arg2) break;
        auStackX_20[0] = sym.sfzplane_x64.dll_riff_SkipChunk(arg1,auStackX_20[0]);
        uVar2 = 0;
        if (iVar3 - auStackX_20[0] <= iVar3) {
            uVar2 = iVar3 - auStackX_20[0];
        }
    }
    if (arg3 != 0) {
        *arg3 = auStackX_20[0];
    }
    if (arg4 != 0) {
        *arg4 = iVar3;
    }
    return 0;
}

