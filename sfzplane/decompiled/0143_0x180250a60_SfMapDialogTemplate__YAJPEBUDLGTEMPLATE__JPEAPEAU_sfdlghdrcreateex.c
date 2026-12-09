
uint32_t sym.sfzplane_x64.dll__SfMapDialogTemplate__YAJPEBUDLGTEMPLATE__JPEAPEAU_sfdlghdrcreateex___Z
                   (int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t *arg2_00;
    uint16_t *arg2_01;
    int16_t iVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    ulong uVar5;
    int64_t *piVar6;
    uint *puVar7;
    int64_t iVar8;
    int64_t iVar9;
    int iVar10;
    int iVar11;
    int16_t *piVar12;
    uint16_t *puVar13;
    void *s1;
    uint uVar14;
    int64_t iVar15;
    int64_t *piVar16;
    
    //long int __cdecl SfMapDialogTemplate(struct DLGTEMPLATE const * __ptr64, long int, struct _sfdlghdrcreateex *
    //__ptr64 * __ptr64)
    if (((arg1 != 0) && (arg2 != 0)) && (arg3 != 0)) {
        uVar5 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,arg2 * 2);
        piVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar5);
        if (piVar6 != NULL) {
            iVar1 = *(arg1 + 2);
            if (iVar1 == -1) {
                iVar15 = 0x1a;
                *(piVar6 + 0xc) = *(arg1 + 8);
                *(piVar6 + 1) = *(arg1 + 0xc);
                *(piVar6 + 4) = *(arg1 + 0x10);
                *(piVar6 + 0x22) = *(arg1 + 0x12);
                *(piVar6 + 0x24) = *(arg1 + 0x14);
                *(piVar6 + 0x26) = *(arg1 + 0x16);
                *(piVar6 + 5) = *(arg1 + 0x18);
                uVar14 = *(arg1 + 4);
            }
            else {
                iVar15 = 0x12;
                *(piVar6 + 0xc) = *(arg1 + 4);
                *(piVar6 + 1) = *arg1;
                *(piVar6 + 4) = *(arg1 + 8);
                *(piVar6 + 0x22) = *(arg1 + 10);
                *(piVar6 + 0x24) = *(arg1 + 0xc);
                *(piVar6 + 0x26) = *(arg1 + 0xe);
                *(piVar6 + 5) = *(arg1 + 0x10);
                uVar14 = 0;
            }
            *(piVar6 + 0x3c) = uVar14;
            piVar12 = iVar15 + arg1;
            iVar15 = 2;
            uVar4 = *(piVar6 + 4) * 0x38 + 0x40;
            s1 = uVar4 + piVar6;
            if (*piVar12 == 0) {
                iVar8 = 2;
            }
            else if (*piVar12 == -1) {
                piVar6[2] = piVar12[1];
                iVar8 = 4;
            }
            else {
                if (piVar12 == NULL) {
                    iVar8 = 0;
                }
                else {
                    iVar8 = -1;
                    do {
                        iVar8 = iVar8 + 1;
                    } while (piVar12[iVar8] != 0);
                }
                iVar10 = iVar8;
                if (0 < iVar10 + 1) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(s1,iVar10 + 1,piVar12,0xffffffffffffffff);
                }
                piVar6[2] = s1;
                if (s1 == NULL) {
                    iVar8 = 0;
                }
                else {
                    iVar8 = -1;
                    do {
                        iVar8 = iVar8 + 1;
                    } while (*(s1 + iVar8 * 2) != 0);
                }
                s1 = s1 + (iVar8 + 1) * 2;
                iVar8 = iVar10 * 2 + 2;
            }
            piVar12 = piVar12 + iVar8;
            if (*piVar12 == 0) {
                iVar8 = 2;
            }
            else if (*piVar12 == -1) {
                piVar6[3] = piVar12[1];
                iVar8 = 4;
            }
            else {
                iVar8 = -1;
                do {
                    iVar9 = iVar8;
                    iVar8 = iVar9 + 1;
                } while (piVar12[iVar8] != 0);
                if (0 < iVar9 + 2) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(s1,iVar8 + 1,piVar12,0xffffffffffffffff);
                }
                piVar6[3] = s1;
                if (s1 == NULL) {
                    iVar9 = 0;
                }
                else {
                    iVar9 = -1;
                    do {
                        iVar9 = iVar9 + 1;
                    } while (*(s1 + iVar9 * 2) != 0);
                }
                s1 = s1 + (iVar9 + 1) * 2;
                iVar8 = iVar8 * 2 + 2;
            }
            iVar9 = piVar12 + iVar8;
            if (*(piVar12 + iVar8) != 0) {
                if (iVar9 == 0) {
                    iVar15 = 0;
                }
                else {
                    iVar15 = -1;
                    do {
                        iVar15 = iVar15 + 1;
                    } while (*(iVar9 + iVar15 * 2) != 0);
                }
                iVar10 = iVar15 + 1;
                if (0 < iVar10) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(s1,iVar10,iVar9,0xffffffffffffffff);
                }
                *piVar6 = s1;
                if (s1 == NULL) {
                    iVar15 = 0;
                }
                else {
                    iVar15 = -1;
                    do {
                        iVar15 = iVar15 + 1;
                    } while (*(s1 + iVar15 * 2) != 0);
                }
                s1 = s1 + (iVar15 + 1) * 2;
                iVar15 = iVar10 * 2;
            }
            puVar13 = iVar15 + iVar9;
            if ((*(piVar6 + 1) & 0x40) != 0) {
                arg2_00 = puVar13 + 1;
                *(piVar6 + 0x2a) = *puVar13;
                if (iVar1 == -1) {
                    arg2_01 = puVar13 + 3;
                    *(piVar6 + 7) = *arg2_00;
                    *(piVar6 + 0x3a) = puVar13[2];
                    *(piVar6 + 0x3b) = *(puVar13 + 5);
                    if (arg2_01 == NULL) {
                        iVar15 = 0;
                    }
                    else {
                        iVar15 = -1;
                        do {
                            iVar15 = iVar15 + 1;
                        } while (arg2_01[iVar15] != 0);
                    }
                    if ((*puVar13 != 8) ||
                       (iVar10 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg2_01,L"MS Sans Serif"), iVar10 != 0)) {
                        fcn.1801f7850(s1,arg2_01,iVar15 + 1);
                        piVar6[6] = s1;
                        if (s1 == NULL) {
                            iVar8 = 0;
                        }
                        else {
                            iVar8 = -1;
                            do {
                                iVar8 = iVar8 + 1;
                            } while (*(s1 + iVar8 * 2) != 0);
                        }
                        s1 = s1 + (iVar8 + 1) * 2;
                    }
                    puVar13 = puVar13 + iVar15 + 4;
                }
                else {
                    *(piVar6 + 7) = 0x1000190;
                    if (arg2_00 == NULL) {
                        iVar15 = 0;
                    }
                    else {
                        iVar15 = -1;
                        do {
                            iVar15 = iVar15 + 1;
                        } while (arg2_00[iVar15] != 0);
                    }
                    if ((*puVar13 != 8) ||
                       (iVar10 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg2_00,L"MS Sans Serif"), iVar10 != 0)) {
                        fcn.1801f7850(s1,arg2_00,iVar15 + 1);
                        piVar6[6] = s1;
                        if (s1 == NULL) {
                            iVar8 = 0;
                        }
                        else {
                            iVar8 = -1;
                            do {
                                iVar8 = iVar8 + 1;
                            } while (*(s1 + iVar8 * 2) != 0);
                        }
                        s1 = s1 + (iVar8 + 1) * 2;
                    }
                    puVar13 = puVar13 + iVar15 + 2;
                }
            }
            iVar10 = 0;
            if (piVar6[4] != 0) {
                piVar16 = piVar6 + 0xc;
                do {
                    puVar7 = puVar13 + 3U & 0xfffffffffffffffc;
                    *(piVar16 + -4) = puVar7[1];
                    if (iVar1 == -1) {
                        iVar15 = 0x19;
                        *piVar16 = puVar7[2];
                        *(piVar16 + -0xe) = *(puVar7 + 3);
                        *(piVar16 + -0xc) = *(puVar7 + 0xe);
                        *(piVar16 + -10) = *(puVar7 + 4);
                        *(piVar16 + -1) = *(puVar7 + 0x12);
                        *(piVar16 + -2) = *(puVar7 + 5);
                        uVar14 = *puVar7;
                    }
                    else {
                        iVar15 = 0x15;
                        *piVar16 = *puVar7;
                        *(piVar16 + -0xe) = *(puVar7 + 2);
                        *(piVar16 + -0xc) = *(puVar7 + 10);
                        *(piVar16 + -10) = *(puVar7 + 3);
                        *(piVar16 + -1) = *(puVar7 + 0xe);
                        *(piVar16 + -2) = *(puVar7 + 4);
                        uVar14 = 0;
                    }
                    *(piVar16 + 4) = uVar14;
                    piVar12 = iVar15 + puVar7 & 0xfffffffffffffffc;
                    if (*piVar12 == -1) {
                        piVar16[-4] = piVar12[1];
                        iVar15 = 4;
                    }
                    else {
                        iVar15 = -1;
                        do {
                            iVar8 = iVar15;
                            iVar15 = iVar8 + 1;
                        } while (piVar12[iVar8 + 1] != 0);
                        iVar11 = iVar8 + 2;
                        if (0 < iVar11) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (s1,iVar11,piVar12,0xffffffffffffffff);
                        }
                        iVar15 = 0;
                        piVar16[-4] = s1;
                        if (s1 != NULL) {
                            iVar15 = -1;
                            do {
                                iVar15 = iVar15 + 1;
                            } while (*(s1 + iVar15 * 2) != 0);
                        }
                        s1 = s1 + (iVar15 + 1) * 2;
                        iVar15 = iVar11 * 2;
                    }
                    iVar9 = 0;
                    iVar8 = iVar15 + piVar12;
                    if (*(iVar15 + piVar12) == -1) {
                        piVar16[-3] = *(iVar8 + 2);
                        iVar15 = 4;
                    }
                    else {
                        if (iVar8 != 0) {
                            iVar9 = -1;
                            do {
                                iVar9 = iVar9 + 1;
                            } while (*(iVar8 + iVar9 * 2) != 0);
                        }
                        iVar11 = iVar9;
                        if (0 < iVar11 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (s1,iVar11 + 1,iVar8,0xffffffffffffffff);
                        }
                        piVar16[-3] = s1;
                        if (s1 == NULL) {
                            iVar15 = 0;
                        }
                        else {
                            iVar15 = -1;
                            do {
                                iVar15 = iVar15 + 1;
                            } while (*(s1 + iVar15 * 2) != 0);
                        }
                        s1 = s1 + (iVar15 + 1) * 2;
                        iVar15 = iVar11 * 2 + 2;
                    }
                    puVar13 = iVar8 + iVar15;
                    uVar2 = *puVar13;
                    if (uVar2 != 0) {
                        uVar3 = uVar2 - 2;
                        if (iVar1 == -1) {
                            uVar3 = uVar2;
                        }
                        sub.VCRUNTIME140.dll_memcpy(s1,puVar13 + 1,uVar3);
                        piVar16[2] = s1;
                        puVar13 = puVar13 + uVar3;
                        s1 = s1 + uVar3;
                        *(piVar16 + 1) = uVar3;
                    }
                    iVar10 = iVar10 + 1;
                    piVar16 = piVar16 + 7;
                    puVar13 = puVar13 + 1;
                } while (iVar10 < *(piVar6 + 4));
            }
            *arg3 = piVar6;
            return uVar4;
        }
    }
    return 0;
}

