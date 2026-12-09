
uint32_t fcn.1802510d0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t *arg2_00;
    uint16_t *arg2_01;
    int16_t iVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint32_t uVar4;
    int iVar5;
    ulong uVar6;
    int64_t *piVar7;
    int64_t iVar8;
    uint *puVar9;
    int64_t iVar10;
    int64_t iVar11;
    int iVar12;
    int16_t *piVar13;
    uint16_t *puVar14;
    void *s1;
    uint uVar15;
    int64_t *piVar16;
    ulong unaff_R14;
    
    puVar9 = NULL;
    iVar5 = 0;
    iVar8 = sym.sfzplane_x64.dll_SfFindResource(arg1,arg2,5);
    if ((iVar8 != 0) && (iVar8 = sym.sfzplane_x64.dll_SfLoadResource(arg1,iVar8), iVar8 != 0)) {
        puVar9 = (*_sym.imp.KERNEL32.dll_LockResource)(iVar8);
        iVar5 = sym.sfzplane_x64.dll_SfSizeofResource(arg1);
    }
    if (((puVar9 != NULL) && (iVar5 != 0)) && (arg3 != 0)) {
        uVar6 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar5 * 2);
        piVar7 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar6);
        if (piVar7 != NULL) {
            iVar1 = *(puVar9 + 2);
            if (iVar1 == -1) {
                iVar8 = 0x1a;
                *(piVar7 + 0xc) = puVar9[2];
                *(piVar7 + 1) = puVar9[3];
                *(piVar7 + 4) = *(puVar9 + 4);
                *(piVar7 + 0x22) = *(puVar9 + 0x12);
                *(piVar7 + 0x24) = *(puVar9 + 5);
                *(piVar7 + 0x26) = *(puVar9 + 0x16);
                *(piVar7 + 5) = *(puVar9 + 6);
                uVar15 = puVar9[1];
            }
            else {
                iVar8 = 0x12;
                *(piVar7 + 0xc) = puVar9[1];
                *(piVar7 + 1) = *puVar9;
                *(piVar7 + 4) = *(puVar9 + 2);
                *(piVar7 + 0x22) = *(puVar9 + 10);
                *(piVar7 + 0x24) = *(puVar9 + 3);
                *(piVar7 + 0x26) = *(puVar9 + 0xe);
                *(piVar7 + 5) = *(puVar9 + 4);
                uVar15 = 0;
            }
            *(piVar7 + 0x3c) = uVar15;
            piVar13 = iVar8 + puVar9;
            iVar8 = 2;
            uVar4 = *(piVar7 + 4) * 0x38 + 0x40;
            s1 = uVar4 + piVar7;
            if (*piVar13 == 0) {
                iVar10 = 2;
            }
            else if (*piVar13 == -1) {
                piVar7[2] = piVar13[1];
                iVar10 = 4;
            }
            else {
                if (piVar13 == NULL) {
                    iVar10 = 0;
                }
                else {
                    iVar10 = -1;
                    do {
                        iVar10 = iVar10 + 1;
                    } while (piVar13[iVar10] != 0);
                }
                iVar5 = iVar10;
                if (0 < iVar5 + 1) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (s1,iVar5 + 1,piVar13,0xffffffffffffffff,unaff_R14);
                }
                piVar7[2] = s1;
                if (s1 == NULL) {
                    iVar10 = 0;
                }
                else {
                    iVar10 = -1;
                    do {
                        iVar10 = iVar10 + 1;
                    } while (*(s1 + iVar10 * 2) != 0);
                }
                s1 = s1 + (iVar10 + 1) * 2;
                iVar10 = iVar5 * 2 + 2;
            }
            piVar13 = piVar13 + iVar10;
            if (*piVar13 == 0) {
                iVar10 = 2;
            }
            else if (*piVar13 == -1) {
                piVar7[3] = piVar13[1];
                iVar10 = 4;
            }
            else {
                iVar10 = -1;
                do {
                    iVar11 = iVar10;
                    iVar10 = iVar11 + 1;
                } while (piVar13[iVar10] != 0);
                if (0 < iVar11 + 2) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(s1,iVar10 + 1,piVar13,0xffffffffffffffff);
                }
                piVar7[3] = s1;
                if (s1 == NULL) {
                    iVar11 = 0;
                }
                else {
                    iVar11 = -1;
                    do {
                        iVar11 = iVar11 + 1;
                    } while (*(s1 + iVar11 * 2) != 0);
                }
                s1 = s1 + (iVar11 + 1) * 2;
                iVar10 = iVar10 * 2 + 2;
            }
            iVar11 = piVar13 + iVar10;
            if (*(piVar13 + iVar10) != 0) {
                if (iVar11 == 0) {
                    iVar8 = 0;
                }
                else {
                    iVar8 = -1;
                    do {
                        iVar8 = iVar8 + 1;
                    } while (*(iVar11 + iVar8 * 2) != 0);
                }
                iVar5 = iVar8 + 1;
                if (0 < iVar5) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(s1,iVar5,iVar11,0xffffffffffffffff);
                }
                *piVar7 = s1;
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
                iVar8 = iVar5 * 2;
            }
            puVar14 = iVar8 + iVar11;
            if ((*(piVar7 + 1) & 0x40) != 0) {
                arg2_00 = puVar14 + 1;
                *(piVar7 + 0x2a) = *puVar14;
                if (iVar1 == -1) {
                    arg2_01 = puVar14 + 3;
                    *(piVar7 + 7) = *arg2_00;
                    *(piVar7 + 0x3a) = puVar14[2];
                    *(piVar7 + 0x3b) = *(puVar14 + 5);
                    if (arg2_01 == NULL) {
                        iVar8 = 0;
                    }
                    else {
                        iVar8 = -1;
                        do {
                            iVar8 = iVar8 + 1;
                        } while (arg2_01[iVar8] != 0);
                    }
                    if ((*puVar14 != 8) ||
                       (iVar5 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg2_01,L"MS Sans Serif"), iVar5 != 0)) {
                        fcn.1801f7850(s1,arg2_01,iVar8 + 1);
                        piVar7[6] = s1;
                        if (s1 == NULL) {
                            iVar10 = 0;
                        }
                        else {
                            iVar10 = -1;
                            do {
                                iVar10 = iVar10 + 1;
                            } while (*(s1 + iVar10 * 2) != 0);
                        }
                        s1 = s1 + (iVar10 + 1) * 2;
                    }
                    puVar14 = puVar14 + iVar8 + 4;
                }
                else {
                    *(piVar7 + 7) = 0x1000190;
                    if (arg2_00 == NULL) {
                        iVar8 = 0;
                    }
                    else {
                        iVar8 = -1;
                        do {
                            iVar8 = iVar8 + 1;
                        } while (arg2_00[iVar8] != 0);
                    }
                    if ((*puVar14 != 8) ||
                       (iVar5 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(arg2_00,L"MS Sans Serif"), iVar5 != 0)) {
                        fcn.1801f7850(s1,arg2_00,iVar8 + 1);
                        piVar7[6] = s1;
                        if (s1 == NULL) {
                            iVar10 = 0;
                        }
                        else {
                            iVar10 = -1;
                            do {
                                iVar10 = iVar10 + 1;
                            } while (*(s1 + iVar10 * 2) != 0);
                        }
                        s1 = s1 + (iVar10 + 1) * 2;
                    }
                    puVar14 = puVar14 + iVar8 + 2;
                }
            }
            iVar5 = 0;
            if (piVar7[4] != 0) {
                piVar16 = piVar7 + 0xc;
                do {
                    puVar9 = puVar14 + 3U & 0xfffffffffffffffc;
                    *(piVar16 + -4) = puVar9[1];
                    if (iVar1 == -1) {
                        iVar8 = 0x19;
                        *piVar16 = puVar9[2];
                        *(piVar16 + -0xe) = *(puVar9 + 3);
                        *(piVar16 + -0xc) = *(puVar9 + 0xe);
                        *(piVar16 + -10) = *(puVar9 + 4);
                        *(piVar16 + -1) = *(puVar9 + 0x12);
                        *(piVar16 + -2) = *(puVar9 + 5);
                        uVar15 = *puVar9;
                    }
                    else {
                        iVar8 = 0x15;
                        *piVar16 = *puVar9;
                        *(piVar16 + -0xe) = *(puVar9 + 2);
                        *(piVar16 + -0xc) = *(puVar9 + 10);
                        *(piVar16 + -10) = *(puVar9 + 3);
                        *(piVar16 + -1) = *(puVar9 + 0xe);
                        *(piVar16 + -2) = *(puVar9 + 4);
                        uVar15 = 0;
                    }
                    *(piVar16 + 4) = uVar15;
                    piVar13 = iVar8 + puVar9 & 0xfffffffffffffffc;
                    if (*piVar13 == -1) {
                        piVar16[-4] = piVar13[1];
                        iVar8 = 4;
                    }
                    else {
                        iVar8 = -1;
                        do {
                            iVar10 = iVar8;
                            iVar8 = iVar10 + 1;
                        } while (piVar13[iVar10 + 1] != 0);
                        iVar12 = iVar10 + 2;
                        if (0 < iVar12) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (s1,iVar12,piVar13,0xffffffffffffffff);
                        }
                        iVar8 = 0;
                        piVar16[-4] = s1;
                        if (s1 != NULL) {
                            iVar8 = -1;
                            do {
                                iVar8 = iVar8 + 1;
                            } while (*(s1 + iVar8 * 2) != 0);
                        }
                        s1 = s1 + (iVar8 + 1) * 2;
                        iVar8 = iVar12 * 2;
                    }
                    iVar11 = 0;
                    iVar10 = iVar8 + piVar13;
                    if (*(iVar8 + piVar13) == -1) {
                        piVar16[-3] = *(iVar10 + 2);
                        iVar8 = 4;
                    }
                    else {
                        if (iVar10 != 0) {
                            iVar11 = -1;
                            do {
                                iVar11 = iVar11 + 1;
                            } while (*(iVar10 + iVar11 * 2) != 0);
                        }
                        iVar12 = iVar11;
                        if (0 < iVar12 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (s1,iVar12 + 1,iVar10,0xffffffffffffffff);
                        }
                        piVar16[-3] = s1;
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
                        iVar8 = iVar12 * 2 + 2;
                    }
                    puVar14 = iVar10 + iVar8;
                    uVar2 = *puVar14;
                    if (uVar2 != 0) {
                        uVar3 = uVar2 - 2;
                        if (iVar1 == -1) {
                            uVar3 = uVar2;
                        }
                        sub.VCRUNTIME140.dll_memcpy(s1,puVar14 + 1,uVar3);
                        piVar16[2] = s1;
                        puVar14 = puVar14 + uVar3;
                        s1 = s1 + uVar3;
                        *(piVar16 + 1) = uVar3;
                    }
                    iVar5 = iVar5 + 1;
                    piVar16 = piVar16 + 7;
                    puVar14 = puVar14 + 1;
                } while (iVar5 < *(piVar7 + 4));
            }
            *arg3 = piVar7;
            return uVar4;
        }
    }
    return 0;
}

