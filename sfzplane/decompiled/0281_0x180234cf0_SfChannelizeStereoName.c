
void sym.sfzplane_x64.dll_SfChannelizeStereoName(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    int *piVar3;
    int *piVar4;
    int64_t iVar5;
    int *piVar6;
    int *piVar7;
    int *piVar8;
    ulong uVar9;
    int16_t iVar10;
    uint32_t uVar11;
    int64_t iVar12;
    int64_t iVar13;
    int *piVar14;
    int64_t iVar15;
    int64_t iVar16;
    uint32_t in_stack_00000028;
    int64_t var_160h;
    int64_t var_370h;
    uchar auStack_4c8 [32];
    int *piStack_4a8;
    ulong uStack_4a0;
    int aiStack_498 [2];
    int64_t iStack_490;
    int aiStack_488 [4];
    int aiStack_478 [132];
    int aiStack_268 [132];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_4c8;
    uVar11 = arg3;
    iVar16 = uVar11;
    iStack_490 = arg4;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_478,0x104,arg1,0xffffffffffffffff);
    piVar3 = fcn.1802369f0(aiStack_478,aiStack_498);
    if (-1 < aiStack_498[0]) {
        while( true ) {
            iVar1 = aiStack_498[0];
            piVar4 = fcn.1802369f0(piVar3,aiStack_488);
            if (aiStack_488[0] < 0) break;
            if (aiStack_488[0] == iVar1 + 1) {
                if ((piVar3 != NULL) && (piVar4 != NULL)) {
                    iVar5 = 0;
                    if ((*piVar3 == 0x2f) && (*piVar4 == 0x2f)) {
                        *piVar4 = 0;
                    }
                    if (arg2 != 0) {
                        iVar12 = -1;
                        do {
                            iVar12 = iVar12 + 1;
                        } while (*(aiStack_478 + iVar12 * 2) != 0);
                        iVar13 = -1;
                        do {
                            iVar13 = iVar13 + 1;
                        } while (*(piVar3 + iVar13 * 2) != 0);
                        if ((iVar12 - iVar13) + 1U <= uVar11) {
                            iVar13 = -1;
                            do {
                                iVar13 = iVar13 + 1;
                            } while (*(piVar3 + iVar13 * 2) != 0);
                            uVar11 = (iVar12 - iVar13) + 1;
                        }
                        if (0 < uVar11) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg2,uVar11,aiStack_478,0xffffffffffffffff);
                        }
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg2,iVar16,piVar4,0xffffffffffffffff)
                        ;
                    }
                    if (arg4 != 0) {
                        piVar14 = aiStack_478;
                        if (aiStack_478 < piVar3) {
                            piVar14 = piVar3 + -2;
                        }
                        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*piVar14);
                        for (; (iVar1 != 0 && (aiStack_478 < piVar14)); piVar14 = piVar14 + -2) {
                            iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*(piVar14 + -2));
                        }
                        piVar3 = piVar14 + 2;
                        if (*piVar14 == 0) {
                            piVar3 = piVar14;
                        }
                        piVar14 = aiStack_478;
                        if (aiStack_478 < piVar4) {
                            piVar14 = piVar4 + -2;
                        }
                        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*piVar14);
                        iVar16 = iStack_490;
                        for (; (iStack_490 = iVar16, iVar1 != 0 && (aiStack_478 < piVar14)); piVar14 = piVar14 + -2) {
                            iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*(piVar14 + -2));
                            iVar16 = iStack_490;
                        }
                        iVar12 = -1;
                        piVar4 = piVar14 + 2;
                        if (*piVar14 == 0) {
                            piVar4 = piVar14;
                        }
                        do {
                            iVar12 = iVar12 + 1;
                        } while (*(aiStack_478 + iVar12 * 2) != 0);
                        if (piVar3 == NULL) {
                            iVar13 = iVar5;
                        }
                        else {
                            iVar13 = -1;
                            do {
                                iVar13 = iVar13 + 1;
                            } while (*(piVar3 + iVar13 * 2) != 0);
                        }
                        iVar15 = in_stack_00000028;
                        if ((iVar12 - iVar13) + 1U <= in_stack_00000028) {
                            if (piVar3 != NULL) {
                                iVar5 = -1;
                                do {
                                    iVar5 = iVar5 + 1;
                                } while (*(piVar3 + iVar5 * 2) != 0);
                            }
                            in_stack_00000028 = (iVar12 - iVar5) + 1;
                        }
                        if (0 < in_stack_00000028) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (iVar16,in_stack_00000028,aiStack_478,0xffffffffffffffff);
                        }
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                                  (iVar16,iVar15,piVar4,0xffffffffffffffff);
                    }
                    goto code_r0x000180235465;
                }
                break;
            }
            piVar3 = fcn.1802369f0(piVar3,aiStack_498);
            if (aiStack_498[0] < 0) break;
        }
    }
    piVar4 = NULL;
    piVar3 = aiStack_478;
    if (aiStack_478[0] != 0) {
        piVar14 = aiStack_478;
        iVar10 = aiStack_478[0];
        do {
            piVar3 = piVar14;
            if (iVar10 == 0x2f) break;
            piVar3 = piVar14 + 2;
            if (iVar10 == 0) {
                piVar3 = piVar14;
            }
            iVar10 = *piVar3;
            piVar14 = piVar3;
        } while (iVar10 != 0);
    }
    piVar14 = aiStack_478;
    piVar7 = piVar4;
    iVar10 = aiStack_478[0];
    while (iVar10 != 0) {
        piVar8 = piVar14;
        if (iVar10 != 0x2f) {
            piVar8 = piVar7;
        }
        piVar7 = piVar14 + 2;
        if (iVar10 == 0) {
            piVar7 = piVar14;
        }
        iVar10 = *piVar7;
        piVar14 = piVar7;
        piVar7 = piVar8;
    }
    if (piVar7 != NULL) {
        piVar14 = piVar7;
    }
    piVar7 = aiStack_478;
    if (aiStack_478 < piVar3) {
        piVar7 = piVar3 + -2;
    }
    iVar1 = fcn.1801f76e0(piVar7,L"S/PDIF",6);
    if (iVar1 == 0) {
        piVar7 = piVar3 + 2;
        if (*piVar3 == 0) {
            piVar7 = piVar3;
        }
        iVar10 = *piVar7;
        piVar3 = piVar7;
        while ((iVar10 != 0 && (iVar10 != 0x2f))) {
            piVar7 = piVar3 + 2;
            if (iVar10 == 0) {
                piVar7 = piVar3;
            }
            piVar3 = piVar7;
            iVar10 = *piVar7;
        }
    }
    piVar7 = aiStack_478;
    if (aiStack_478 < piVar14) {
        piVar7 = piVar14 + -2;
    }
    iVar1 = fcn.1801f76e0(piVar7,L"S/PDIF",6);
    if (iVar1 == 0) {
        piVar7 = aiStack_478;
        if (aiStack_478 < piVar14) {
            piVar7 = piVar14 + -2;
        }
        iVar10 = *piVar7;
        piVar8 = piVar4;
        while (iVar10 != 0) {
            piVar14 = piVar7;
            if (iVar10 != 0x2f) {
                piVar14 = piVar8;
            }
            piVar8 = piVar7 + 2;
            if (iVar10 == 0) {
                piVar8 = piVar7;
            }
            iVar10 = *piVar8;
            piVar7 = piVar8;
            piVar8 = piVar14;
        }
        piVar14 = piVar7;
        if (piVar8 != NULL) {
            piVar14 = piVar8;
        }
    }
    if ((*piVar3 == 0) || (piVar3 != piVar14)) {
        uVar9 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                          (global.0x18032f470,global.0x1802cbce8);
        iVar5 = (*_sym.imp.SHLWAPI.dll_StrStrIW)(aiStack_478,uVar9);
        uVar9 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                          (global.0x18032f470,global.0x1802cbcf0);
        iVar12 = (*_sym.imp.SHLWAPI.dll_StrStrIW)(aiStack_478,uVar9);
        if ((iVar5 == 0) && (iVar12 == 0)) {
            if (arg2 != 0) {
                uStack_4a0 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                                       (global.0x18032f470,global.0x1802cbce8);
                piStack_4a8 = aiStack_478;
                sym.sfzplane_x64.dll_SfCchPrintF(aiStack_268,0x104,0,L"%s - %s");
                if (0 < uVar11) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (arg2,iVar16,aiStack_268,0xffffffffffffffff);
                }
            }
            iVar16 = iStack_490;
            if (iStack_490 != 0) {
                uStack_4a0 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                                       (global.0x18032f470,global.0x1802cbcf0);
                piStack_4a8 = aiStack_478;
                sym.sfzplane_x64.dll_SfCchPrintF(aiStack_268,0x104,0,L"%s - %s");
                if (0 < in_stack_00000028) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (iVar16,in_stack_00000028,aiStack_268,0xffffffffffffffff);
                }
            }
        }
    }
    else {
        piVar7 = piVar14 + 2;
        if (*piVar14 == 0) {
            piVar7 = piVar14;
        }
        piVar14 = aiStack_478;
        if (piVar7 != NULL) {
            iVar5 = -1;
            do {
                iVar5 = iVar5 + 1;
            } while (*(piVar7 + iVar5 * 2) != 0);
            if (3 < iVar5) {
                iVar5 = -1;
                do {
                    iVar5 = iVar5 + 1;
                } while (*(aiStack_478 + iVar5 * 2) != 0);
                if ((3 < iVar5) && (iVar1 = fcn.180205aa0(aiStack_478,piVar7,3), iVar1 == 0)) {
                    iVar10 = *piVar7;
                    piVar8 = piVar7;
                    if (aiStack_478[0] == iVar10) {
                        do {
                            piVar6 = piVar14 + 2;
                            if (aiStack_478[0] == 0) {
                                piVar6 = piVar14;
                            }
                            piVar7 = piVar8 + 2;
                            if (iVar10 == 0) {
                                piVar7 = piVar8;
                            }
                            aiStack_478[0]._0_2_ = *piVar6;
                            iVar10 = *piVar7;
                            piVar14 = piVar6;
                            piVar8 = piVar7;
                        } while (aiStack_478[0] == iVar10);
                    }
                }
            }
        }
        if (arg2 != 0) {
            iVar10 = *piVar7;
            piVar14 = piVar7;
            while ((iVar10 != 0 && (iVar10 != 0x20))) {
                piVar8 = piVar14 + 2;
                if (iVar10 == 0) {
                    piVar8 = piVar14;
                }
                piVar14 = piVar8;
                iVar10 = *piVar8;
            }
            iVar5 = -1;
            do {
                iVar5 = iVar5 + 1;
            } while (*(aiStack_478 + iVar5 * 2) != 0);
            iVar12 = -1;
            do {
                iVar12 = iVar12 + 1;
            } while (*(piVar3 + iVar12 * 2) != 0);
            uVar2 = (iVar5 - iVar12) + 1;
            if (uVar2 <= uVar11) {
                uVar11 = uVar2;
            }
            if (0 < uVar11) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,uVar11,aiStack_478,0xffffffffffffffff);
            }
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg2,iVar16,piVar14,0xffffffffffffffff);
        }
        iVar16 = iStack_490;
        if (iStack_490 != 0) {
            piVar14 = piVar3;
            if (aiStack_478 < piVar3) {
                do {
                    piVar14 = piVar3;
                    if (*piVar3 == 0x20) break;
                    piVar14 = aiStack_478;
                    if (aiStack_478 < piVar3) {
                        piVar14 = piVar3 + -2;
                    }
                    piVar3 = piVar14;
                } while (aiStack_478 < piVar14);
            }
            iVar5 = -1;
            piVar3 = piVar14 + 2;
            if (*piVar14 != 0x20) {
                piVar3 = piVar14;
            }
            do {
                iVar5 = iVar5 + 1;
            } while (*(aiStack_478 + iVar5 * 2) != 0);
            if (piVar3 == NULL) {
                piVar14 = piVar4;
            }
            else {
                piVar14 = 0xffffffffffffffff;
                do {
                    piVar14 = piVar14 + 1;
                } while (*(piVar3 + piVar14 * 2) != 0);
            }
            iVar12 = in_stack_00000028;
            if ((iVar5 - piVar14) + 1U <= in_stack_00000028) {
                if (piVar3 != NULL) {
                    piVar4 = 0xffffffffffffffff;
                    do {
                        piVar4 = piVar4 + 1;
                    } while (*(piVar3 + piVar4 * 2) != 0);
                }
                in_stack_00000028 = (iVar5 - piVar4) + 1;
            }
            if (0 < in_stack_00000028) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                          (iStack_490,in_stack_00000028,aiStack_478,0xffffffffffffffff);
            }
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(iVar16,iVar12,piVar7,0xffffffffffffffff);
        }
    }
code_r0x000180235465:
    fcn.1802a2a80(uStack_58 ^ auStack_4c8);
    return;
}

