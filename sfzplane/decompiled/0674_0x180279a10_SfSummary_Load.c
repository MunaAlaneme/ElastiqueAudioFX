
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: var_30h

int sym.sfzplane_x64.dll_SfSummary_Load(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    ulong uVar4;
    char *noname_1;
    ushort *puVar5;
    int iVar6;
    uint64_t uVar7;
    uint32_t uVar8;
    int iVar9;
    uint32_t uVar10;
    int64_t iVar11;
    ulong uStackX_10;
    ulong uStackX_20;
    int var_30h_2;
    int lpDistanceToMoveHigh;
    int iStack_68;
    uint32_t uStack_64;
    uint auStack_60 [2];
    int64_t iStack_58;
    uchar var_48h [4];
    HANDLE hFile;
    int64_t var_38h;
    int64_t var_30h;
    int var_28h;
    
    if (arg2 != 0) {
        *arg2 = 0;
        *(arg2 + 8) = 0;
        if (arg3 != 0) {
            uStackX_20 = 0;
            uStackX_10 = arg2;
            uVar1 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
            uVar8 = *arg3;
            uStackX_20 = 0;
            uVar10 = 0;
            uVar2 = (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,0,&uStackX_20 + 4,1);
            uVar7 = uVar2;
            for (; 7 < uVar8; uVar8 = (uVar8 - 8) - uVar2) {
                iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_60,4,&uStackX_20,0);
                if ((((iVar3 == 0) || (uStackX_20 != 4)) ||
                    (iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStack_64,4,&uStackX_20,0), iVar3 == 0)) ||
                   (uStackX_20 != 4)) {
                    uStackX_10 = uVar7;
                    (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar7,&uStackX_10 + 4,0);
                    return -0x7ffb1ff8;
                }
                uVar2 = uStack_64 + 1;
                if ((uStack_64 & 1) == 0) {
                    uVar2 = uStack_64;
                }
                *0x18 = uVar2;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar2,&stack0xffffffffffffffbc);
                uVar10 = uVar10 + 1;
                uStack_64 = uVar2;
            }
            uStackX_20 = uVar7;
            (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar7,&uStackX_20 + 4,0);
            iVar3 = 0;
            if (uVar10 == 0) {
                iVar3 = 0;
            }
            else {
                uStackX_20 = uVar1;
                (*_sym.imp.KERNEL32.dll_SetFilePointer)(arg1,uVar1,&uStackX_20 + 4,0);
                uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar10 << 4);
                *NULL = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
                if (*NULL == NULL) {
                    iVar3 = -0x7ff8fff2;
                }
                else {
                    *arg2 = uVar10;
                    uStack_64 = 0;
                    iVar9 = 0;
                    *(arg2 + 8) = *NULL;
                    if (0 < uVar10) {
                        iVar11 = 0;
                        _var_48h = *NULL;
                        do {
                            if (iVar3 != 0) break;
                            iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,auStack_60,4,&iStack_68,0);
                            if (iVar3 == 0) {
                                iVar3 = -0x7ffb1ff8;
                            }
                            else if (iStack_68 == 4) {
                                iVar3 = sym.sfzplane_x64.dll_SfReadFile(arg1,&uStackX_20,4,&iStack_68,0);
                                if (iVar3 == 0) {
                                    iVar3 = -0x7ffb1ff8;
                                }
                                else if (iStack_68 == 4) {
                                    noname_1 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)
                                                         (1,(uStackX_20 & 0xffffffff) + 2);
                                    if (noname_1 == NULL) {
                                        iVar3 = -0x7ff8fff2;
                                    }
                                    else {
                                        iVar3 = sym.sfzplane_x64.dll_riff_ReadData
                                                          (arg1,noname_1,uStackX_20 & 0xffffffff);
                                        if (iVar3 == 0) {
                                            uStack_64 = uStack_64 + 1;
                                            iStack_58 = iVar11 + 1;
                                            noname_1[uStackX_20 & 0xffffffff] = '\0';
                                            *_var_48h = auStack_60[0];
                                            _var_48h = _var_48h + 4;
                                            (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,(uStackX_20 + 1) * 2);
                                            puVar5 = (*_sym.imp.KERNEL32.dll_GlobalLock)();
                                            *(stack0xffffffffffffffb8 + iVar11 * 4 + 2) = puVar5;
                                            if (puVar5 == NULL) {
                                                iVar3 = -0x7ff8fff2;
                                            }
                                            else {
                                                iVar6 = uStackX_20 + 1;
                                                if (*noname_1 == '\0') {
                                                    if (0 < iVar6) {
                                                        *puVar5 = 0;
                                                    }
                                                }
                                                else {
                                                    (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)
                                                              (0,1,noname_1,0xffffffff,puVar5,iVar6);
                                                    puVar5[iVar6 + -1] = 0;
                                                }
                                            }
                                            iVar11 = iStack_58;
                                        }
                                        (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(noname_1);
                                    }
                                }
                                else {
                                    iVar3 = -0x7ffb1ff8;
                                }
                            }
                            else {
                                iVar3 = -0x7ffb1ff8;
                            }
                            iVar9 = iVar9 + 1;
                        } while (iVar9 < uVar10);
                        arg2 = uStackX_10;
                    }
                    if (iVar3 != 0) {
                        sym.sfzplane_x64.dll_SfSummary_Free(arg2);
                        *NULL = NULL;
                        uStack_64 = 0;
                    }
                    *arg2 = uStack_64;
                    *(arg2 + 8) = unique0x10000198;
                }
            }
            return iVar3;
        }
    }
    return -0x7ff8ffa9;
}

