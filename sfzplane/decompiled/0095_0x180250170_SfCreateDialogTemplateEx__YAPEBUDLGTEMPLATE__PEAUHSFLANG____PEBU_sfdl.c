
void sym.sfzplane_x64.dll__SfCreateDialogTemplateEx__YAPEBUDLGTEMPLATE__PEAUHSFLANG____PEBU_sfdlghdrcreateex__QEBU_sfdlgctrlcreateex__PEAG_Z
               (uint64_t param_1,uint64_t *param_2,ulong param_3,ulong param_4)

{
    uint16_t *puVar1;
    uint16_t uVar2;
    uint64_t arg2;
    void *s2;
    uchar uVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    ulong uVar8;
    uint *puVar9;
    uint *puVar10;
    uint32_t uVar11;
    ushort uVar12;
    ushort *puVar13;
    uint *puVar14;
    uchar *puVar15;
    int *piVar16;
    ulong *puVar17;
    int64_t *piVar18;
    uint16_t *s1;
    uint64_t uVar19;
    int iVar20;
    int iVar21;
    int iVar22;
    int64_t iVar23;
    ulong auStackX_10 [3];
    ulong uStack_48;
    
    //struct DLGTEMPLATE const * __ptr64 __cdecl SfCreateDialogTemplateEx(struct HSFLANG__ * __ptr64, struct
    //_sfdlghdrcreateex const * __ptr64, struct _sfdlgctrlcreateex const * const __ptr64, unsigned short int * __ptr64)
    uStack_48 = 0x180250187;
    iVar4 = fcn.1802a2b80();
    iVar4 = -iVar4;
    *(*0x20 + iVar4 + 0x3020) = global.hTemplateFile.0x180327f38 ^ auStackX_10 + iVar4 + -0x50;
    *(auStackX_10 + iVar4 + -0x10) = param_2;
    uVar19 = *param_2;
    *(auStackX_10 + iVar4 + 8) = param_4;
    *(auStackX_10 + iVar4) = param_3;
    if (uVar19 < 0x10000) {
        *(auStackX_10 + iVar4 + -0x58) = 0x1802501c2;
        iVar5 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(param_1,uVar19);
        puVar15 = auStackX_10 + iVar4 + -0x50;
    }
    else {
        *(auStackX_10 + iVar4 + -0x58) = 0x1802501c9;
        iVar5 = sym.sfzplane_x64.dll__SfGetStringSmart__YAPEB_WPEAUHSFLANG____PEB_W_Z(param_1,uVar19);
        puVar15 = auStackX_10 + iVar4 + -0x50;
    }
    *(puVar15 + 0x48) = iVar5;
    if (iVar5 == 0) {
        iVar4 = 0;
    }
    else {
        iVar4 = -1;
        do {
            iVar4 = iVar4 + 1;
        } while (*(iVar5 + iVar4 * 2) != 0);
    }
    uVar19 = param_2[6];
    if (uVar19 == 0) {
        *(puVar15 + 0x24) = 0;
        *(puVar15 + 0x38) = 0x1802cf308;
        iVar23 = 0xc;
    }
    else {
        if (uVar19 < 0x10000) {
            *(puVar15 + -8) = 0x18025020e;
            iVar6 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(param_1,uVar19);
        }
        else {
            *(puVar15 + -8) = 0x180250215;
            iVar6 = sym.sfzplane_x64.dll__SfGetStringSmart__YAPEB_WPEAUHSFLANG____PEB_W_Z(param_1,uVar19);
        }
        *(puVar15 + 0x38) = iVar6;
        if (iVar6 == 0) {
            *(puVar15 + 0x24) = 1;
            iVar23 = 0;
        }
        else {
            iVar23 = -1;
            do {
                iVar23 = iVar23 + 1;
            } while (*(iVar6 + iVar23 * 2) != 0);
            *(puVar15 + 0x24) = 1;
        }
    }
    uVar2 = param_2[4];
    uVar19 = param_2[2];
    iVar20 = (uVar2 * 0xb + iVar23 + iVar4) * 2;
    iVar22 = iVar20 + 0x2a;
    if (uVar19 != 0) {
        if (uVar19 < 0x10000) {
            iVar22 = iVar20 + 0x2c;
        }
        else {
            iVar6 = -1;
            do {
                iVar7 = iVar6 * 2;
                iVar6 = iVar6 + 1;
            } while (*(uVar19 + 2 + iVar7) != 0);
            iVar22 = iVar22 + iVar6 * 2;
        }
    }
    uVar19 = param_2[3];
    if (uVar19 != 0) {
        if (uVar19 < 0x10000) {
            iVar22 = iVar22 + 2;
        }
        else {
            iVar6 = -1;
            do {
                iVar7 = iVar6 * 2;
                iVar6 = iVar6 + 1;
            } while (*(uVar19 + 2 + iVar7) != 0);
            iVar22 = iVar22 + iVar6 * 2;
        }
    }
    *(puVar15 + 0x20) = 0;
    iVar20 = 0;
    iVar21 = 0;
    uVar11 = 0x100;
    if (uVar2 < 0x100) {
        uVar11 = uVar2;
    }
    *(puVar15 + 0x28) = uVar11;
    uVar12 = 0;
    if (uVar11 != 0) {
        piVar16 = puVar15 + 0x68;
        uVar19 = uVar11;
        piVar18 = *(puVar15 + 0x50) + 0x30;
        *(puVar15 + 0x30) = uVar19;
        do {
            iVar6 = 0;
            iVar5 = piVar18[-6];
            *(piVar16 + -2) = iVar5;
            if ((0xffff < iVar5) && (iVar5 != 0)) {
                iVar6 = -1;
                do {
                    iVar6 = iVar6 + 1;
                } while (*(iVar5 + iVar6 * 2) != 0);
            }
            arg2 = piVar18[-5];
            *piVar16 = iVar6;
            if (arg2 == 0) {
                iVar5 = 0x1802cc00c;
            }
            else if (arg2 < 0x10000) {
                *(puVar15 + -8) = 0x18025035c;
                iVar5 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(param_1,arg2);
                uVar19 = *(puVar15 + 0x30);
                iVar20 = *(puVar15 + 0x20);
            }
            else {
                *(puVar15 + -8) = 0x180250373;
                iVar5 = sym.sfzplane_x64.dll__SfGetStringSmart__YAPEB_WPEAUHSFLANG____PEB_W_Z(param_1,arg2);
                uVar19 = *(puVar15 + 0x30);
                iVar20 = *(puVar15 + 0x20);
            }
            *(piVar16 + 2) = iVar5;
            if (iVar5 == 0) {
                iVar7 = 0;
            }
            else {
                iVar7 = -1;
                do {
                    iVar7 = iVar7 + 1;
                } while (*(iVar5 + iVar7 * 2) != 0);
            }
            uVar11 = *(piVar18 + -1);
            piVar16[4] = iVar7;
            iVar20 = iVar20 + 5 + iVar7 + iVar6;
            *(puVar15 + 0x20) = iVar20;
            if (uVar11 == 0) {
                iVar6 = *piVar18;
                iVar5 = 0;
            }
            else {
                iVar5 = *piVar18;
                iVar6 = iVar5;
            }
            *(piVar16 + 6) = iVar5;
            if (iVar6 == 0) {
                uVar11 = 0;
            }
            piVar18 = piVar18 + 7;
            *(piVar16 + 8) = uVar11;
            iVar21 = iVar21 + 2 + (uVar11 & 0xffff);
            piVar16 = piVar16 + 0xc;
            uVar19 = uVar19 - 1;
            *(puVar15 + 0x30) = uVar19;
        } while (uVar19 != 0);
        param_2 = *(puVar15 + 0x40);
        iVar5 = *(puVar15 + 0x48);
        uVar12 = *(puVar15 + 0x28);
    }
    *(puVar15 + -8) = 0x180250431;
    uVar8 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,iVar20 * 2 + 3 + iVar21 + iVar22 & 0xfffffffc);
    *(puVar15 + -8) = 0x18025043a;
    puVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar8);
    *(puVar15 + 0x40) = puVar9;
    if (puVar9 != NULL) {
        *puVar9 = 0xffff0001;
        puVar9[2] = *(param_2 + 0xc);
        uVar19 = param_2[1];
        *(puVar9 + 4) = uVar12;
        puVar13 = puVar9 + 0x1a;
        puVar9[3] = uVar19;
        *(puVar9 + 0x12) = *(param_2 + 0x22);
        *(puVar9 + 5) = *(param_2 + 0x24);
        *(puVar9 + 0x16) = *(param_2 + 0x26);
        *(puVar9 + 6) = param_2[5];
        puVar9[1] = *(param_2 + 0x3c);
        uVar19 = param_2[2];
        if (uVar19 == 0) {
            iVar6 = 2;
        }
        else if (uVar19 < 0x10000) {
            *puVar13 = 0xffff;
            *(puVar9 + 7) = param_2[2];
            iVar6 = 4;
        }
        else {
            iVar6 = -1;
            do {
                iVar7 = iVar6;
                iVar6 = iVar7 + 1;
            } while (*(uVar19 + 2 + iVar7 * 2) != 0);
            iVar20 = iVar7 + 2;
            if (0 < iVar20) {
                *(puVar15 + -8) = 0x1802504f8;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar13,iVar20,uVar19,0xffffffffffffffff);
            }
            if (puVar13 == NULL) {
                iVar6 = 2;
            }
            else {
                iVar6 = -1;
                do {
                    iVar6 = iVar6 + 1;
                } while (puVar13[iVar6] != 0);
                iVar6 = (iVar6 + 1) * 2;
            }
        }
        uVar19 = param_2[3];
        puVar13 = puVar13 + iVar6;
        if (uVar19 == 0) {
            iVar6 = 2;
        }
        else if (uVar19 < 0x10000) {
            *puVar13 = 0xffff;
            puVar13[1] = param_2[3];
            iVar6 = 4;
        }
        else {
            iVar6 = -1;
            do {
                iVar7 = iVar6;
                iVar6 = iVar7 + 1;
            } while (*(uVar19 + 2 + iVar7 * 2) != 0);
            iVar20 = iVar7 + 2;
            if (0 < iVar20) {
                *(puVar15 + -8) = 0x180250598;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar13,iVar20,uVar19,0xffffffffffffffff);
            }
            if (puVar13 == NULL) {
                iVar6 = 2;
            }
            else {
                iVar6 = -1;
                do {
                    iVar6 = iVar6 + 1;
                } while (puVar13[iVar6] != 0);
                iVar6 = (iVar6 + 1) * 2;
            }
        }
        iVar6 = puVar13 + iVar6;
        iVar20 = iVar4 + 1;
        if (0 < iVar20) {
            *(puVar15 + -8) = 0x1802505e7;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar6,iVar20,iVar5,0xffffffffffffffff);
        }
        if (iVar6 == 0) {
            iVar4 = 0;
        }
        else {
            iVar4 = -1;
            do {
                iVar4 = iVar4 + 1;
            } while (*(iVar6 + iVar4 * 2) != 0);
        }
        s1 = iVar6 + (iVar4 + 1) * 2;
        if ((*(puVar9 + 3) & 0x40) != 0) {
            if (*(puVar15 + 0x24) == 0) {
                s1[0] = 8;
                s1[1] = 400;
                uVar3 = 1;
                *(s1 + 2) = 0;
            }
            else {
                *s1 = *(param_2 + 0x2a);
                s1[1] = param_2[7];
                *(s1 + 2) = *(param_2 + 0x3a);
                uVar3 = *(param_2 + 0x3b);
            }
            *(s1 + 5) = uVar3;
            puVar1 = s1 + 3;
            iVar20 = iVar23 + 1;
            if (0 < iVar20) {
                *(puVar15 + -8) = 0x180250679;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                          (puVar1,iVar20,*(puVar15 + 0x38),0xffffffffffffffff);
            }
            if (puVar1 == NULL) {
                uVar19 = 0;
            }
            else {
                uVar19 = 0xffffffffffffffff;
                do {
                    uVar19 = uVar19 + 1;
                } while (puVar1[uVar19] != 0);
            }
            s1 = s1 + (uVar19 & 0xffffffff) + 4;
        }
        if (*(puVar15 + 0x28) != 0) {
            puVar17 = puVar15 + 0x60;
            puVar9 = *(puVar15 + 0x50) + 0x20;
            uVar19 = *(puVar15 + 0x28);
            do {
                s1[0] = 0;
                s1[1] = 0;
                puVar10 = s1 + 3U & 0xfffffffffffffffc;
                puVar10[1] = puVar9[-1];
                puVar14 = puVar10 + 6;
                puVar10[2] = *puVar9;
                *(puVar10 + 3) = *(puVar9 + -0xe);
                *(puVar10 + 0xe) = *(puVar9 + -3);
                *(puVar10 + 4) = *(puVar9 + -10);
                *(puVar10 + 0x12) = *(puVar9 + -2);
                *(puVar10 + 5) = *(puVar9 + -4);
                *puVar10 = puVar9[1];
                if (*(puVar17 + 1) == 0) {
                    *puVar14 = 0xffff;
                    iVar4 = 4;
                    *(puVar10 + 0x1a) = *(puVar9 + -8);
                }
                else {
                    iVar20 = *(puVar17 + 1) + 1;
                    if (0 < iVar20) {
                        uVar8 = *puVar17;
                        *(puVar15 + -8) = 0x180250747;
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (puVar14,iVar20,uVar8,0xffffffffffffffff);
                    }
                    if (puVar14 == NULL) {
                        iVar4 = 2;
                    }
                    else {
                        iVar4 = -1;
                        do {
                            iVar5 = iVar4;
                            iVar4 = iVar5 + 1;
                        } while (*(puVar14 + iVar4 * 2) != 0);
                        iVar4 = (iVar5 + 2) * 2;
                    }
                }
                puVar13 = puVar14 + iVar4;
                if (*(puVar17 + 3) == 0) {
                    *puVar13 = 0;
                    iVar4 = 2;
                }
                else {
                    iVar20 = *(puVar17 + 3) + 1;
                    if (0 < iVar20) {
                        uVar8 = puVar17[2];
                        *(puVar15 + -8) = 0x1802507ac;
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (puVar13,iVar20,uVar8,0xffffffffffffffff);
                    }
                    if (puVar13 == NULL) {
                        iVar4 = 2;
                    }
                    else {
                        iVar4 = -1;
                        do {
                            iVar4 = iVar4 + 1;
                        } while (puVar13[iVar4] != 0);
                        iVar4 = (iVar4 + 1) * 2;
                    }
                }
                uVar2 = *(puVar17 + 5);
                puVar1 = puVar13 + iVar4;
                s1 = puVar1 + 1;
                if (uVar2 == 0) {
                    *puVar1 = 0;
                }
                else {
                    s2 = puVar17[4];
                    *puVar1 = uVar2;
                    *(puVar15 + -8) = 0x180250807;
                    sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar2);
                    s1 = uVar2 + 2 + puVar1;
                }
                puVar9 = puVar9 + 0xe;
                puVar17 = puVar17 + 6;
                uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
            puVar9 = *(puVar15 + 0x40);
        }
        if (*(puVar15 + 0x58) != NULL) {
            **(puVar15 + 0x58) = s1 - puVar9;
        }
    }
    *(puVar15 + -8) = 0x18025084f;
    fcn.1802a2a80(*(puVar15 + 0x3060) ^ puVar15);
    return;
}

