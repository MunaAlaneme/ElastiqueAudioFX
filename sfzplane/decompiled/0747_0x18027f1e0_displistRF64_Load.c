
//WARNING: Variable defined which should be unmapped: lpDistanceToMoveHigh
//WARNING: Variable defined which should be unmapped: var_20h

uint64_t sym.sfzplane_x64.dll_displistRF64_Load(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint uVar2;
    int iVar3;
    uint64_t uVar4;
    int *piVar5;
    ulong uVar6;
    int64_t iVar7;
    uint32_t uVar8;
    uint32_t auStackX_10 [4];
    int aiStackX_20 [2];
    int64_t var_38h;
    uint64_t var_bp_48h;
    int iStack_48;
    int iStack_44;
    ulong uStack_40;
    uint64_t var_20h;
    int lpDistanceToMoveHigh;
    
    iVar1 = *arg2;
    if (iVar1 == 0) {
        return 0;
    }
    uStack_40 = 0;
    uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_40 + 4,1);
    iVar7 = *arg3;
    uStack_40 = CONCAT44(uStack_40._4_4_,uVar2);
joined_r0x00018027f243:
    do {
        if (iVar7 < 8) {
code_r0x00018027f392:
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_40 + 4,0);
            return 0;
        }
        uVar4 = sym.sfzplane_x64.dll_riff_ReadChunkHeader(arg1,aiStackX_20,auStackX_10);
        *arg3 = *arg3 + -8;
        if (uVar4 != 0) {
            return uVar4;
        }
        if (aiStackX_20[0] == 0x50534944) {
            iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,&iStack_44,4,&iStack_48,0);
            if ((iVar3 == 0) || (iStack_48 != 4)) {
                uVar4 = 0x8004e008;
code_r0x00018027f3d9:
                sym.sfzplane_x64.dll_displist_Free(arg2);
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStack_40 + 4,0);
                return uVar4;
            }
            iVar7 = 0;
            if (0 < iVar1) {
                piVar5 = *(arg2 + 8);
                do {
                    if (iStack_44 == *piVar5) {
                        uVar8 = auStackX_10[0] - 4;
                        if (uVar8 != 0) {
                            uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar8);
                            uVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
                            *(*(arg2 + 8) + 8 + iVar7 * 0x10) = uVar6;
                            if (*(*(arg2 + 8) + 8 + iVar7 * 0x10) == 0) {
                                uVar4 = 0x8007000e;
                                goto code_r0x00018027f3d9;
                            }
                            *(*(arg2 + 8) + 4 + iVar7 * 0x10) = uVar8;
                            uVar8 = sym.sfzplane_x64.dll_riff_ReadData(arg1,*(*(arg2 + 8) + 8 + iVar7 * 0x10),uVar8);
                            uVar4 = uVar8;
                            if (uVar8 != 0) goto code_r0x00018027f3d9;
                        }
                        if ((auStackX_10[0] & 1) != 0) {
                            auStackX_10[0] = auStackX_10[0] + 1;
                        }
                        *arg3 = *arg3 - auStackX_10[0];
                        iVar7 = *arg3;
                        goto joined_r0x00018027f243;
                    }
                    iVar7 = iVar7 + 1;
                    piVar5 = piVar5 + 4;
                } while (iVar7 < iVar1);
            }
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0xfffffffc,0);
            auStackX_10[0] = sym.sfzplane_x64.dll_riff_SkipChunk(arg1,auStackX_10[0]);
            *arg3 = *arg3 - auStackX_10[0];
            iVar7 = *arg3;
        }
        else {
            auStackX_10[0] = sym.sfzplane_x64.dll_riff_SkipChunk(arg1,auStackX_10[0]);
            if (*arg3 < auStackX_10[0]) goto code_r0x00018027f392;
            iVar7 = *arg3 - auStackX_10[0];
            *arg3 = iVar7;
        }
    } while( true );
}

