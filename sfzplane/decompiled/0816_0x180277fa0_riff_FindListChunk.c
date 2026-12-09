
ulong sym.sfzplane_x64.dll_riff_FindListChunk(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    ulong uVar4;
    uint64_t uVar5;
    uint32_t uStack_38;
    int iStack_34;
    int aiStack_30 [2];
    ulong uStack_28;
    
    uVar4 = sym.sfzplane_x64.dll_riff_FindChunkHeader(arg1,0x5453494c,&uStack_38,arg4);
    iVar3 = uVar4;
    while( true ) {
        if (iVar3 < 0) {
            return uVar4;
        }
        if ((arg4 != 0) && (*arg4 < 4)) {
            return 0x8004e00a;
        }
        iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_30,4,&iStack_34,0);
        if ((iVar3 == 0) || (iStack_34 != 4)) {
            return 0x8004e008;
        }
        if (arg4 != 0) {
            *arg4 = *arg4 + -4;
        }
        if (aiStack_30[0] == arg2) break;
        if ((uStack_38 & 1) != 0) {
            uStack_38 = uStack_38 + 1;
        }
        uVar2 = uStack_38;
        uVar5 = uStack_38;
        uStack_28 = uVar5 - 4;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_28 & 0xffffffff,&uStack_28 + 4,1);
        if (arg4 != 0) {
            uVar1 = *arg4;
            if (uVar1 < (uVar1 - uVar5) + 4) {
                *arg4 = 0;
            }
            else {
                *arg4 = (uVar1 - uVar2) + 4;
            }
        }
        uVar4 = sym.sfzplane_x64.dll_riff_FindChunkHeader(arg1,0x5453494c,&uStack_38,arg4);
        iVar3 = uVar4;
    }
    if (arg3 != 0) {
        *arg3 = uStack_38 - 4;
    }
    return 0;
}

