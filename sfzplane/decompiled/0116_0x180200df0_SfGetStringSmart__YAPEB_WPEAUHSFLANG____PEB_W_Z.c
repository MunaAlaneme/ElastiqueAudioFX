
uint16_t * sym.sfzplane_x64.dll__SfGetStringSmart__YAPEB_WPEAUHSFLANG____PEB_W_Z(int64_t arg1,uint64_t arg2)

{
    uint *arg2_00;
    ushort uVar1;
    uint16_t uVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    uint16_t *puVar6;
    int64_t iVar7;
    uint16_t *puVar8;
    uint64_t uVar9;
    uchar *puVar10;
    uchar *puVar11;
    uint32_t uVar12;
    uint32_t *puVar13;
    int64_t iVar14;
    uint32_t uVar15;
    uint32_t uVar16;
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
    
    //wchar_t const * __ptr64 __cdecl SfGetStringSmart(struct HSFLANG__ * __ptr64, wchar_t const * __ptr64)
    if (arg2 == 0) {
        return NULL;
    }
    if (arg2 < 0x10000) {
        uStack_48 = global.hTemplateFile.0x180327f38 ^ &uStack_858;
        puVar11 = auStack_888;
        if ((arg1 != 0) && (puVar11 = auStack_888, *(arg1 + 0x278) != 0)) {
            iVar14 = arg1 + 0x218;
            uStack_890 = 0x1802009fd;
            (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar14);
            iVar7 = *(arg1 + 0x278);
            uStack_84c = 0;
            uStack_868 = 0x1802038c0;
            uStack_890 = 0x180200a36;
            uStack_850 = arg2;
            uStack_858 = sym.sfzplane_x64.dll_SfList_FindSortedItemRange(iVar7,&uStack_850,0,0xffffffff);
            if (uStack_858 < 0) {
                uStack_890 = 0x180200a72;
                iVar3 = sym.sfzplane_x64.dll__SfLoadString__YAHPEAUHSFLANG____IPEA_WH_Z
                                  (arg1,arg2 & 0xffffffff,auStack_848,0x400);
                puVar10 = auStack_888;
                if (iVar3 == 0) {
                    global.0x18032f420 = 0;
                }
                else {
                    iVar3 = iVar3 + 1;
                    iVar4 = iVar3 * 2;
                    uStack_890 = 0x180200aa4;
                    iVar5 = fcn.1802a2b80();
                    iVar5 = -iVar5;
                    puVar10 = auStack_888 + iVar5;
                    arg2_00 = auStack_854 + iVar5 + -4;
                    *arg2_00 = arg2;
                    if (0 < iVar3) {
                        *(auStack_888 + iVar5 + -8) = 0x180200acb;
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (auStack_854 + iVar5,iVar3,auStack_848,0xffffffffffffffff);
                        puVar10 = auStack_888 + iVar5;
                    }
                    *(puVar10 + 0x20) = 0x1802038c0;
                    *(puVar10 + -8) = 0x180200ae4;
                    uVar16 = sym.sfzplane_x64.dll_SfList_FindSortedInsertIndexRange(iVar7,arg2_00,0,0xffffffff);
                    uStack_858 = uVar16;
                    *(puVar10 + 0x20) = &uStack_858;
                    *(puVar10 + -8) = 0x180200b01;
                    iVar3 = sym.sfzplane_x64.dll_SfList_AllocAndInsertItem(iVar7,arg2_00,iVar4 + 8,uVar16);
                    if (-1 < iVar3) {
                        *(puVar10 + -8) = 0x180200b1e;
                        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar14);
                        puVar11 = puVar10;
                        goto code_r0x000180200b40;
                    }
                }
                *(puVar10 + -8) = 0x180200b34;
                (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar14);
                puVar11 = puVar10;
            }
            else {
                uStack_890 = 0x180200a55;
                (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar14);
                puVar11 = auStack_888;
            }
        }
code_r0x000180200b40:
        uVar16 = uStack_48;
        *(puVar11 + -8) = 0x180200b4f;
        puVar6 = fcn.1802a2a80(uVar16 ^ &uStack_858);
        return puVar6;
    }
    if (((arg2 & 3) != 0) || (*arg2 != -2)) {
        return arg2;
    }
    uVar1 = *(arg2 + 2);
    if (*(arg1 + 0x26c) < 1) {
        uVar16 = *(arg1 + 0x268);
        *(arg1 + 0x26c) = 1;
        if (uVar16 == 0) {
            uStack_50 = 0x180200c9b;
            uVar2 = (*_sym.imp.KERNEL32.dll_GetUserDefaultUILanguage)();
            uVar16 = uVar2;
        }
        uVar12 = 0;
        puVar13 = &global.wLanguage.0x180350000;
        do {
            uStack_50 = 0x180200cb9;
            iVar3 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(*puVar13,0);
            uVar12 = uVar12 + 1;
            uStack_50 = 0x180200cc7;
            iVar4 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(uVar16,0);
            if (iVar3 == iVar4) {
                *(arg1 + 0x26c) = uVar12;
                break;
            }
            puVar13 = puVar13 + 1;
        } while (uVar12 < 0x12);
    }
    uVar16 = *(arg1 + 0x26c);
    uVar12 = 1;
    if ((0 < uVar16) && (uVar15 = uVar1, uVar12 = uVar16, uVar15 < uVar16)) {
        uVar12 = uVar15;
    }
    iVar14 = uVar12;
    puVar6 = *(arg2 + iVar14 * 8);
    if (0xffff < puVar6) {
        return puVar6;
    }
    uStack_50 = 0x180200d43;
    iVar7 = (*_sym.imp.KERNEL32.dll_FindResourceExW)
                      (*(arg1 + 0x260),6,(puVar6 >> 4) + 1,(&global.wLanguage.0x180350000)[iVar14 * 2]);
    if (iVar7 != 0) {
        uStack_50 = 0x180200d58;
        iVar7 = (*_sym.imp.KERNEL32.dll_LoadResource)(*(arg1 + 0x260),iVar7);
        if (iVar7 != 0) {
            uStack_50 = 0x180200d66;
            puVar8 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar7);
            if (puVar8 != NULL) {
                if ((puVar6 & 0xf) != 0) {
                    uVar9 = puVar6 & 0xf;
                    do {
                        puVar8 = puVar8 + *puVar8 + 1;
                        uVar9 = uVar9 - 1;
                    } while (uVar9 != 0);
                }
                uVar2 = *puVar8;
                puVar8 = puVar8 + 1;
                if (puVar8 != NULL) {
                    uVar9 = uVar2;
                    if (((uVar2 != 0) && (puVar8[uVar2 - 1] == 0)) && (uVar9 = uVar2, uVar2 != 0)) {
                        uVar9 = uVar2 - 1;
                    }
                    if (puVar8[uVar9] == 0) goto code_r0x000180200dbf;
                }
            }
        }
    }
    puVar8 = *(arg2 + 8);
code_r0x000180200dbf:
    *(arg2 + iVar14 * 8) = puVar8;
    return puVar8;
}

