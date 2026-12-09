
uint16_t * sym.sfzplane_x64.dll_SfErrorHandler_GetHresultString(int64_t arg1)

{
    uint *arg2;
    uint16_t uVar1;
    uint16_t *puVar2;
    uint16_t uVar3;
    int iVar4;
    int iVar5;
    int64_t iVar6;
    uint16_t *puVar7;
    int64_t iVar8;
    uint16_t *puVar9;
    int *piVar10;
    uint32_t uVar11;
    uint64_t arg1_00;
    uint64_t uVar12;
    uchar *puVar13;
    uchar *puVar14;
    int64_t iVar15;
    uint32_t *puVar16;
    uint32_t uVar17;
    ulong uStack_890;
    uchar auStack_888 [32];
    ulong uStack_868;
    uint32_t uStack_858;
    uchar auStack_854 [4];
    uint uStack_850;
    ushort uStack_84c;
    uchar auStack_848 [2040];
    ulong uStack_50;
    uint64_t uStack_48;
    
    uVar12 = 0;
    uVar17 = 0;
    if (global.0x180338dd4 != 0) {
        puVar16 = 0x18033cde8;
        do {
            uVar11 = 0;
            arg1_00 = *(puVar16 + 2);
            if (*puVar16 != 0) {
                piVar10 = *(puVar16 + -2);
                do {
                    if (arg1 == *piVar10) {
                        puVar7 = *(*(puVar16 + -2) + uVar11 * 4 + 2);
                        if (puVar7 == NULL) {
                            return NULL;
                        }
                        if (puVar7 < 0x10000) {
                            uStack_48 = global.hTemplateFile.0x180327f38 ^ &uStack_858;
                            puVar14 = auStack_888;
                            if ((arg1_00 != 0) && (puVar14 = auStack_888, *(arg1_00 + 0x278) != 0)) {
                                iVar15 = arg1_00 + 0x218;
                                uStack_890 = 0x1802009fd;
                                (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar15);
                                iVar8 = *(arg1_00 + 0x278);
                                uStack_84c = 0;
                                uStack_868 = 0x1802038c0;
                                uStack_890 = 0x180200a36;
                                uStack_850 = puVar7;
                                uStack_858 = sym.sfzplane_x64.dll_SfList_FindSortedItemRange
                                                       (iVar8,&uStack_850,0,0xffffffff);
                                if (uStack_858 < 0) {
                                    uStack_890 = 0x180200a72;
                                    iVar4 = sym.sfzplane_x64.dll__SfLoadString__YAHPEAUHSFLANG____IPEA_WH_Z
                                                      (arg1_00,puVar7 & 0xffffffff,auStack_848,0x400);
                                    puVar13 = auStack_888;
                                    if (iVar4 == 0) {
                                        global.0x18032f420 = 0;
                                    }
                                    else {
                                        iVar4 = iVar4 + 1;
                                        iVar5 = iVar4 * 2;
                                        uStack_890 = 0x180200aa4;
                                        iVar6 = fcn.1802a2b80();
                                        iVar6 = -iVar6;
                                        puVar13 = auStack_888 + iVar6;
                                        arg2 = auStack_854 + iVar6 + -4;
                                        *arg2 = puVar7;
                                        if (0 < iVar4) {
                                            *(auStack_888 + iVar6 + -8) = 0x180200acb;
                                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                                      (auStack_854 + iVar6,iVar4,auStack_848,0xffffffffffffffff);
                                            puVar13 = auStack_888 + iVar6;
                                        }
                                        *(puVar13 + 0x20) = 0x1802038c0;
                                        *(puVar13 + -8) = 0x180200ae4;
                                        uVar17 = sym.sfzplane_x64.dll_SfList_FindSortedInsertIndexRange
                                                           (iVar8,arg2,0,0xffffffff);
                                        uStack_858 = uVar17;
                                        *(puVar13 + 0x20) = &uStack_858;
                                        *(puVar13 + -8) = 0x180200b01;
                                        iVar4 = sym.sfzplane_x64.dll_SfList_AllocAndInsertItem
                                                          (iVar8,arg2,iVar5 + 8,uVar17);
                                        if (-1 < iVar4) {
                                            *(puVar13 + -8) = 0x180200b1e;
                                            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar15);
                                            puVar14 = puVar13;
                                            goto code_r0x000180200b40;
                                        }
                                    }
                                    *(puVar13 + -8) = 0x180200b34;
                                    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar15);
                                    puVar14 = puVar13;
                                }
                                else {
                                    uStack_890 = 0x180200a55;
                                    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar15);
                                    puVar14 = auStack_888;
                                }
                            }
code_r0x000180200b40:
                            uVar17 = uStack_48;
                            *(puVar14 + -8) = 0x180200b4f;
                            puVar7 = fcn.1802a2a80(uVar17 ^ &uStack_858);
                            return puVar7;
                        }
                        if (((puVar7 & 3) != 0) || (*puVar7 != 0xfffe)) {
                            return puVar7;
                        }
                        goto code_r0x000180200c40;
                    }
                    uVar11 = uVar11 + 1;
                    piVar10 = piVar10 + 4;
                } while (uVar11 < *puVar16);
            }
            uVar17 = uVar17 + 1;
            puVar16 = puVar16 + 6;
        } while (uVar17 < global.0x180338dd4);
    }
    piVar10 = 0x180326d10;
    while (arg1 != *piVar10) {
        uVar17 = uVar12 + 1;
        uVar12 = uVar17;
        piVar10 = piVar10 + 4;
        if (0xc4 < uVar17) {
            return NULL;
        }
    }
    puVar7 = *(uVar12 * 0x10 + 0x180326d18);
    arg1_00 = global.0x18032f470;
code_r0x000180200c40:
    uVar1 = puVar7[1];
    if (*(arg1_00 + 0x26c) < 1) {
        uVar17 = *(arg1_00 + 0x268);
        *(arg1_00 + 0x26c) = 1;
        if (uVar17 == 0) {
            uStack_50 = 0x180200c9b;
            uVar3 = (*_sym.imp.KERNEL32.dll_GetUserDefaultUILanguage)();
            uVar17 = uVar3;
        }
        uVar11 = 0;
        puVar16 = &global.wLanguage.0x180350000;
        do {
            uStack_50 = 0x180200cb9;
            iVar4 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(*puVar16,0);
            uVar11 = uVar11 + 1;
            uStack_50 = 0x180200cc7;
            iVar5 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(uVar17,0);
            if (iVar4 == iVar5) {
                *(arg1_00 + 0x26c) = uVar11;
                break;
            }
            puVar16 = puVar16 + 1;
        } while (uVar11 < 0x12);
    }
    uVar17 = *(arg1_00 + 0x26c);
    uVar11 = 1;
    if ((0 < uVar17) && (uVar11 = uVar17, uVar1 < uVar17)) {
        uVar11 = uVar1;
    }
    iVar15 = uVar11;
    puVar2 = *(puVar7 + iVar15 * 4);
    if (0xffff < puVar2) {
        return puVar2;
    }
    uStack_50 = 0x180200d43;
    iVar8 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                      (*(arg1_00 + 0x260),6,(puVar2 >> 4) + 1,(&global.wLanguage.0x180350000)[iVar15 * 2]);
    if (iVar8 != 0) {
        uStack_50 = 0x180200d58;
        iVar8 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1_00 + 0x260),iVar8);
        if (iVar8 != 0) {
            uStack_50 = 0x180200d66;
            puVar9 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar8);
            if (puVar9 != NULL) {
                if ((puVar2 & 0xf) != 0) {
                    uVar12 = puVar2 & 0xf;
                    do {
                        puVar9 = puVar9 + *puVar9 + 1;
                        uVar12 = uVar12 - 1;
                    } while (uVar12 != 0);
                }
                uVar1 = *puVar9;
                puVar9 = puVar9 + 1;
                if (puVar9 != NULL) {
                    uVar12 = uVar1;
                    if (((uVar1 != 0) && (puVar9[uVar1 - 1] == 0)) && (uVar12 = uVar1, uVar1 != 0)) {
                        uVar12 = uVar1 - 1;
                    }
                    if (puVar9[uVar12] == 0) goto code_r0x000180200dbf;
                }
            }
        }
    }
    puVar9 = *(puVar7 + 4);
code_r0x000180200dbf:
    *(puVar7 + iVar15 * 4) = puVar9;
    return puVar9;
}

