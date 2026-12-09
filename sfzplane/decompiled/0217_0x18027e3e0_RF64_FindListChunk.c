
ulong sym.sfzplane_x64.dll_RF64_FindListChunk(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ulong uVar2;
    uint64_t uVar3;
    int64_t iVar4;
    uint32_t uVar5;
    uint32_t auStackX_20 [2];
    int iStack_48;
    int iStack_44;
    int aiStack_40 [2];
    ulong uStack_38;
    
    uVar5 = 0;
    do {
        uVar3 = 0;
        if (arg4 == 0) goto code_r0x00018027e42f;
        uVar3 = *arg4;
        while( true ) {
            if ((arg4 != 0) && (uVar3 < 8)) {
                *arg4 = uVar3;
                return 0x8004e00a;
            }
code_r0x00018027e42f:
            uVar2 = sym.sfzplane_x64.dll_riff_ReadChunkHeader(arg1,&iStack_48,auStackX_20);
            if (uVar2 != 0) {
                if (uVar2 < 0) {
                    return uVar2;
                }
                goto code_r0x00018027e49b;
            }
            iVar4 = uVar3 - 8;
            if (iStack_48 == 0x5453494c) break;
            auStackX_20[0] = sym.sfzplane_x64.dll_riff_SkipChunk(arg1,auStackX_20[0]);
            uVar3 = 0;
            if (iVar4 - auStackX_20[0] <= iVar4) {
                uVar3 = iVar4 - auStackX_20[0];
            }
        }
        uVar5 = auStackX_20[0];
        if (arg4 != 0) {
            *arg4 = iVar4;
code_r0x00018027e49b:
            if ((arg4 != 0) && (*arg4 < 4)) {
                return 0x8004e00a;
            }
        }
        iVar1 = sym.sfzplane_x64.dll_SfReadFile(arg1,aiStack_40,4,&iStack_44,0);
        if ((iVar1 == 0) || (iStack_44 != 4)) {
            return 0x8004e008;
        }
        if (arg4 != 0) {
            *arg4 = *arg4 + -4;
        }
        if (aiStack_40[0] == arg2) {
            if (arg3 != 0) {
                *arg3 = uVar5 - 4;
            }
            return 0;
        }
        if ((uVar5 & 1) != 0) {
            uVar5 = uVar5 + 1;
        }
        uStack_38 = uVar5 - 4;
        (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uStack_38 & 0xffffffff,&uStack_38 + 4,1);
        if (arg4 != 0) {
            iVar4 = (*arg4 - uVar5) + 4;
            if (*arg4 < iVar4) {
                iVar4 = 0;
            }
            *arg4 = iVar4;
        }
    } while( true );
}

