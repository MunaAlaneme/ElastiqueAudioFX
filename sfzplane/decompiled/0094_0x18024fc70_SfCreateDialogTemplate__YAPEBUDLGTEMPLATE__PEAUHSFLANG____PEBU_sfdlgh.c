
void sym.sfzplane_x64.dll__SfCreateDialogTemplate__YAPEBUDLGTEMPLATE__PEAUHSFLANG____PEBU_sfdlghdrcreate__QEBU_sfdlgctrlcreate___Z
               (uint64_t param_1,uint *param_2,int64_t *param_3)

{
    int16_t iVar1;
    uint16_t uVar2;
    uint uVar3;
    uint32_t uVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    int64_t iVar10;
    ulong uVar11;
    uint8_t *puVar12;
    uint64_t uVar13;
    uint32_t uVar14;
    int64_t iVar15;
    uint *puVar16;
    int iVar17;
    int *piVar18;
    uint8_t *puVar19;
    ushort *puVar20;
    uchar *puVar21;
    int64_t iVar22;
    ulong *puVar23;
    uint *puVar24;
    uint64_t uVar25;
    int iVar26;
    ulong auStackX_8 [3];
    ulong uStack_40;
    
    //struct DLGTEMPLATE const * __ptr64 __cdecl SfCreateDialogTemplate(struct HSFLANG__ * __ptr64, struct
    //_sfdlghdrcreate const * __ptr64, struct _sfdlgctrlcreate const * const __ptr64)
    uStack_40 = 0x18024fc8a;
    iVar6 = fcn.1802a2b80();
    iVar6 = -iVar6;
    *(*0x20 + iVar6 + 0x1818) = global.hTemplateFile.0x180327f38 ^ auStackX_8 + iVar6 + -0x40;
    uVar25 = *(param_2 + 6);
    *(auStackX_8 + iVar6) = param_3;
    if (uVar25 < 0x10000) {
        *(auStackX_8 + iVar6 + -0x48) = 0x18024fcbf;
        iVar7 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(param_1,uVar25);
        puVar21 = auStackX_8 + iVar6 + -0x40;
    }
    else {
        *(auStackX_8 + iVar6 + -0x48) = 0x18024fcc6;
        iVar7 = sym.sfzplane_x64.dll__SfGetStringSmart__YAPEB_WPEAUHSFLANG____PEB_W_Z(param_1,uVar25);
        puVar21 = auStackX_8 + iVar6 + -0x40;
    }
    if (iVar7 == 0) {
        iVar6 = 0;
    }
    else {
        iVar6 = -1;
        do {
            iVar6 = iVar6 + 1;
        } while (*(iVar7 + iVar6 * 2) != 0);
    }
    uVar25 = *(param_2 + 10);
    if (uVar25 == 0) {
        iVar8 = 0x1802cf308;
    }
    else if (uVar25 < 0x10000) {
        *(puVar21 + -8) = 0x18024fd04;
        iVar8 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(param_1,uVar25);
    }
    else {
        *(puVar21 + -8) = 0x18024fd10;
        iVar8 = sym.sfzplane_x64.dll__SfGetStringSmart__YAPEB_WPEAUHSFLANG____PEB_W_Z(param_1,uVar25);
    }
    if (iVar8 == 0) {
        iVar22 = 0;
    }
    else {
        iVar22 = -1;
        do {
            iVar22 = iVar22 + 1;
        } while (*(iVar8 + iVar22 * 2) != 0);
    }
    *(puVar21 + -8) = 0x18024fd48;
    uVar2 = sym.sfzplane_x64.dll_SfLang_GetLCID(global.0x18032f470);
    if (*(param_2 + 10) == 0) {
        *(puVar21 + 0x28) = ((uVar2 & 0x3ff) == 0x11) + 8;
    }
    else {
        *(puVar21 + 0x28) = *(param_2 + 8);
    }
    uVar2 = *(param_2 + 2);
    *(puVar21 + 0x24) = 0;
    iVar26 = 0;
    uVar14 = uVar2;
    iVar17 = iVar22 + uVar2 * 8 + uVar14 + iVar6;
    iVar1 = *(param_2 + 0x12);
    *(puVar21 + 0x2c) = iVar17;
    uVar3 = 0x1e;
    if (iVar1 == 0) {
        uVar3 = 0x1c;
    }
    *(puVar21 + 0x30) = uVar3;
    *(puVar21 + 0x20) = *(param_2 + 5);
    uVar4 = 0x100;
    if (uVar14 < 0x100) {
        uVar4 = uVar14;
    }
    *(puVar21 + 0x34) = uVar4;
    if (uVar4 != 0) {
        uVar25 = uVar4;
        *(puVar21 + 0x38) = uVar25;
        piVar18 = puVar21 + 0x60;
        do {
            uVar13 = param_3[1];
            if (uVar13 == 0) {
                iVar9 = 0x1802cc00c;
            }
            else if (uVar13 < 0x10000) {
                *(puVar21 + -8) = 0x18024fdfa;
                iVar9 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____I_Z(param_1,uVar13);
                uVar25 = *(puVar21 + 0x38);
                iVar26 = *(puVar21 + 0x24);
            }
            else {
                *(puVar21 + -8) = 0x18024fe0e;
                iVar9 = sym.sfzplane_x64.dll__SfGetStringSmart__YAPEB_WPEAUHSFLANG____PEB_W_Z(param_1,uVar13);
                uVar25 = *(puVar21 + 0x38);
                iVar26 = *(puVar21 + 0x24);
            }
            *(piVar18 + -4) = iVar9;
            if (iVar9 == 0) {
                iVar15 = 0;
            }
            else {
                iVar15 = -1;
                do {
                    iVar15 = iVar15 + 1;
                } while (*(iVar9 + iVar15 * 2) != 0);
            }
            iVar9 = *param_3;
            *piVar18 = iVar15;
            *(piVar18 + -2) = iVar9;
            if (iVar9 < 0x10000) {
                iVar10 = 0;
            }
            else if (iVar9 == 0) {
                iVar10 = 0;
            }
            else {
                iVar10 = -1;
                do {
                    iVar10 = iVar10 + 1;
                } while (*(iVar9 + iVar10 * 2) != 0);
            }
            piVar18[1] = iVar10;
            param_3 = param_3 + 5;
            iVar26 = iVar26 + 5 + iVar10 + iVar15;
            piVar18 = piVar18 + 6;
            uVar25 = uVar25 - 1;
            *(puVar21 + 0x24) = iVar26;
            *(puVar21 + 0x38) = uVar25;
        } while (uVar25 != 0);
        iVar17 = *(puVar21 + 0x2c);
    }
    iVar5 = 7;
    if (*(puVar21 + 0x20) == 0) {
        iVar5 = 5;
    }
    *(puVar21 + -8) = 0x18024fed9;
    uVar11 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,iVar5 + *(puVar21 + 0x30) + (iVar17 + iVar26) * 2 & 0xfffffffc);
    *(puVar21 + -8) = 0x18024fee2;
    puVar12 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar11);
    if (puVar12 != NULL) {
        puVar19 = puVar12 + 0x12;
        uVar14 = *(puVar21 + 0x34);
        uVar25 = uVar14;
        *puVar12 = *param_2;
        *(puVar12 + 4) = param_2[1];
        *(puVar12 + 8) = uVar14;
        *(puVar12 + 10) = *(param_2 + 10);
        *(puVar12 + 0xc) = *(param_2 + 3);
        *(puVar12 + 0xe) = *(param_2 + 0xe);
        *(puVar12 + 0x10) = *(param_2 + 4);
        if (*(param_2 + 0x12) == 0) {
            puVar19[0] = 0;
            puVar19[1] = 0;
            puVar19 = puVar12 + 0x14;
        }
        else {
            puVar19[0] = 0xff;
            puVar19[1] = 0xff;
            *(puVar12 + 0x14) = *(param_2 + 0x12);
            puVar19 = puVar12 + 0x16;
        }
        if (*(param_2 + 5) == 0) {
            puVar19[0] = 0;
            puVar19[1] = 0;
            puVar19 = puVar19 + 2;
        }
        else {
            puVar19[0] = 0xff;
            puVar19[1] = 0xff;
            *(puVar19 + 2) = *(param_2 + 5);
            puVar19 = puVar19 + 4;
        }
        iVar26 = iVar6 + 1;
        if (0 < iVar26) {
            *(puVar21 + -8) = 0x18024ff9f;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar19,iVar26,iVar7,0xffffffffffffffff);
        }
        if (puVar19 == NULL) {
            iVar6 = 0;
        }
        else {
            iVar6 = -1;
            do {
                iVar6 = iVar6 + 1;
            } while (*(puVar19 + iVar6 * 2) != 0);
        }
        puVar19 = puVar19 + (iVar6 + 1) * 2;
        if ((*puVar12 & 0x40) != 0) {
            puVar12 = puVar19 + 2;
            *puVar19 = *(puVar21 + 0x28);
            iVar26 = iVar22 + 1;
            if (0 < iVar26) {
                *(puVar21 + -8) = 0x18024fff0;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar12,iVar26,iVar8,0xffffffffffffffff);
            }
            if (puVar12 == NULL) {
                uVar13 = 0;
            }
            else {
                uVar13 = 0xffffffffffffffff;
                do {
                    uVar13 = uVar13 + 1;
                } while (*(puVar12 + uVar13 * 2) != 0);
            }
            puVar19 = puVar19 + (uVar13 & 0xffffffff) * 2 + 4;
        }
        if (uVar14 != 0) {
            puVar23 = puVar21 + 0x58;
            puVar24 = *(puVar21 + 0x40) + 0x1c;
            do {
                puVar19[0] = 0;
                puVar19[1] = 0;
                puVar19[2] = 0;
                puVar19[3] = 0;
                puVar16 = puVar19 + 3 & 0xfffffffffffffffc;
                *puVar16 = puVar24[1];
                puVar20 = puVar16 + 0x12;
                puVar16[1] = *puVar24;
                *(puVar16 + 2) = *(puVar24 + -10);
                *(puVar16 + 10) = *(puVar24 + -2);
                *(puVar16 + 3) = *(puVar24 + -6);
                *(puVar16 + 0xe) = *(puVar24 + -1);
                *(puVar16 + 4) = *(puVar24 + -3);
                if (*(puVar23 + 0xc) == 0) {
                    *puVar20 = 0xffff;
                    *(puVar16 + 5) = *(puVar24 + -7);
                    iVar6 = 4;
                }
                else {
                    iVar26 = *(puVar23 + 0xc) + 1;
                    if (0 < iVar26) {
                        uVar11 = *puVar23;
                        *(puVar21 + -8) = 0x1802500b8;
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (puVar20,iVar26,uVar11,0xffffffffffffffff);
                    }
                    iVar6 = -1;
                    do {
                        iVar6 = iVar6 + 1;
                    } while (puVar20[iVar6] != 0);
                    iVar6 = (iVar6 + 1) * 2;
                }
                puVar20 = puVar20 + iVar6;
                iVar26 = *(puVar23 + 1);
                *puVar20 = 0;
                if ((iVar26 != 0) && (iVar26 = iVar26 + 1, 0 < iVar26)) {
                    uVar11 = puVar23[-1];
                    *(puVar21 + -8) = 0x1802500fb;
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar20,iVar26,uVar11,0xffffffffffffffff);
                }
                if (puVar20 == NULL) {
                    iVar6 = 0;
                }
                else {
                    iVar6 = -1;
                    do {
                        iVar6 = iVar6 + 1;
                    } while (puVar20[iVar6] != 0);
                }
                uVar13 = iVar6 + 1;
                puVar24 = puVar24 + 10;
                puVar20[uVar13] = 0;
                puVar23 = puVar23 + 3;
                puVar19 = puVar20 + uVar13 + 1;
                uVar25 = uVar25 - 1;
            } while (uVar25 != 0);
        }
    }
    *(puVar21 + -8) = 0x18025014f;
    fcn.1802a2a80(*(puVar21 + 0x1850) ^ puVar21);
    return;
}

