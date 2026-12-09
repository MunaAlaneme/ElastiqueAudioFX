
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: var_1ch
//WARNING: Variable defined which should be unmapped: uFlags

int sym.sfzplane_x64.dll_SfSummary_LoadRF64(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    uint uVar2;
    int iVar3;
    uint32_t uVar4;
    ulong uVar5;
    char *noname_1;
    ushort *puVar6;
    int iVar7;
    uint64_t uVar8;
    int iVar9;
    uint32_t uVar10;
    ulong uStackX_10;
    ulong uStackX_20;
    int64_t var_38h;
    int var_4ch;
    ulong uStack_68;
    uint auStack_60 [2];
    ulong uStack_58;
    uint *puStack_50;
    uint *var_40h;
    int var_3ch;
    int64_t var_38h_2;
    DWORD uFlags;
    int lpDistanceToMoveHigh;
    SIZE_T var_28h;
    int var_1ch;
    
    if (arg2 != 0) {
        *arg2 = 0;
        *(arg2 + 8) = 0;
        if (arg3 != 0) {
            uStack_58 = 0;
            uStackX_10 = arg2;
            uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_58 + 4,1);
            uVar8 = *arg3;
            uStack_58 = CONCAT44(uStack_58._4_4_,uVar1);
            uStack_68 = 0;
            uVar10 = 0;
            uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStack_68 + 4,1);
            uStack_68 = CONCAT44(uStack_68._4_4_,uVar2);
            for (; 7 < uVar8; uVar8 = (uVar8 - 8) - uVar4) {
                iVar3 = sym.sfzplane_x64.dll_riff_ReadChunkHeader(arg1,auStack_60,&uStackX_20);
                if (iVar3 != 0) {
                    uStackX_10 = uStack_68;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&uStackX_10 + 4,0);
                    return iVar3;
                }
                uVar4 = sym.sfzplane_x64.dll_riff_SkipChunk(arg1,uStackX_20);
                uStackX_20 = CONCAT44(uStackX_20._4_4_,uVar4);
                uVar10 = uVar10 + 1;
            }
            var_40h = uStack_68;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&var_3ch,0);
            iVar3 = 0;
            if (uVar10 == 0) {
                iVar3 = 0;
            }
            else {
                uStackX_20 = uStack_58;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStackX_20 + 4,0);
                uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar10 << 4);
                var_40h = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
                if (var_40h == NULL) {
                    iVar3 = -0x7ff8fff2;
                }
                else {
                    *arg2 = uVar10;
                    iVar7 = 0;
                    *(arg2 + 8) = var_40h;
                    iVar9 = 0;
                    if (0 < uVar10) {
                        uStack_58 = 0;
                        puStack_50 = var_40h;
                        do {
                            if (iVar3 != 0) break;
                            iVar3 = sym.sfzplane_x64.dll_riff_ReadChunkHeader(arg1,auStack_60,&uStackX_20);
                            if (iVar3 == 0) {
                                noname_1 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)
                                                     (1,(uStackX_20 & 0xffffffff) + 2);
                                if (noname_1 == NULL) {
                                    iVar3 = -0x7ff8fff2;
                                }
                                else {
                                    iVar3 = sym.sfzplane_x64.dll_riff_ReadData(arg1,noname_1,uStackX_20 & 0xffffffff);
                                    uVar8 = uStack_58;
                                    if (iVar3 == 0) {
                                        uStack_68 = CONCAT44(uStack_68._4_4_,iVar7 + 1);
                                        noname_1[uStackX_20 & 0xffffffff] = '\0';
                                        uStack_58 = uStack_58 + 1;
                                        *puStack_50 = auStack_60[0];
                                        puStack_50 = puStack_50 + 4;
                                        uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,(uStackX_20 + 1) * 2);
                                        puVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
                                        *(var_40h + uVar8 * 4 + 2) = puVar6;
                                        if (puVar6 == NULL) {
                                            iVar3 = -0x7ff8fff2;
                                        }
                                        else {
                                            iVar7 = uStackX_20 + 1;
                                            if (*noname_1 == '\0') {
                                                if (0 < iVar7) {
                                                    *puVar6 = 0;
                                                }
                                            }
                                            else {
                                                (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)
                                                          (0,1,noname_1,0xffffffff,puVar6,iVar7);
                                                puVar6[iVar7 + -1] = 0;
                                            }
                                        }
                                        iVar7 = uStack_68;
                                    }
                                    (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(noname_1);
                                }
                            }
                            iVar9 = iVar9 + 1;
                        } while (iVar9 < uVar10);
                        arg2 = uStackX_10;
                    }
                    if (iVar3 != 0) {
                        sym.sfzplane_x64.dll_SfSummary_Free(arg2);
                        var_40h = NULL;
                    }
                    if (iVar3 != 0) {
                        iVar7 = 0;
                    }
                    *arg2 = iVar7;
                    *(arg2 + 8) = var_40h;
                }
            }
            return iVar3;
        }
    }
    return -0x7ff8ffa9;
}

