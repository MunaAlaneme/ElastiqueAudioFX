
void sym.sfzplane_x64.dll_SfNVPrintF(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ushort *puVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint16_t *puVar4;
    int iVar5;
    int iVar6;
    uint64_t uVar7;
    int16_t iVar8;
    uint32_t uVar9;
    int16_t *piVar10;
    int16_t *piVar11;
    uint64_t uVar12;
    uint32_t uVar13;
    int16_t *piVar14;
    int64_t iVar15;
    uint16_t *puVar16;
    int *piVar17;
    uint64_t uVar18;
    uint32_t uVar19;
    uint64_t uVar20;
    float8 fVar21;
    uint32_t *in_stack_00000028;
    uchar auStack_508 [32];
    ulong uStack_4e8;
    int iStack_4d8;
    int16_t *piStack_4d0;
    uint32_t uStack_4c8;
    uint32_t *puStack_4c0;
    int64_t iStack_4b8;
    uint *puStack_4b0;
    uchar auStack_4a8 [8];
    uint *puStack_4a0;
    int aiStack_488 [131];
    int16_t iStack_27a;
    uint uStack_278;
    uint64_t auStack_274 [65];
    uint64_t uStack_68;
    
    uStack_68 = global.hTemplateFile.0x180327f38 ^ auStack_508;
    uVar19 = arg2 - 1;
    iVar8 = *arg4;
    puStack_4c0 = in_stack_00000028;
    iStack_4d8 = 0;
    piStack_4d0 = arg4;
    uStack_4c8 = uVar19;
    iStack_4b8 = arg1;
    puStack_4b0 = arg3;
    if (iVar8 != 0) {
        do {
            piVar11 = piStack_4d0;
            uVar7 = 0;
            if (uVar19 < 1) break;
            if (iVar8 == 0x24) {
                if (piStack_4d0[1] == 0x24) {
                    piStack_4d0 = piStack_4d0 + 2;
                    *arg1 = 0x24;
                    arg1 = arg1 + 2;
                    uStack_4c8 = uVar19 - 1;
                    goto code_r0x00018020b6df;
                }
                if (piStack_4d0[1] != 0x28) {
                    uVar18 = 1;
                    goto code_r0x00018020aec3;
                }
                piVar10 = piStack_4d0 + 2;
                piVar14 = &uStack_278;
                iVar6 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(piStack_4d0[2]);
                uVar18 = global.0x18032f8d0;
                if ((iVar6 != 0) || (iVar8 = *piVar10, iVar8 - 0x2dU < 2)) {
                    uStack_278._0_2_ = *piVar10;
                    piVar10 = &uStack_278 + 2;
                    uVar13 = 1;
                    piVar11 = piVar11 + 3;
                    while( true ) {
                        iVar6 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*piVar11);
                        uVar19 = uStack_4c8;
                        if ((iVar6 == 0) && ((*piVar11 - 0x2cU & 0xfffd) != 0)) break;
                        *piVar10 = *piVar11;
                        piVar10 = piVar10 + 1;
                        uVar13 = uVar13 + 1;
                        piVar11 = piVar11 + 1;
                    }
                    piStack_4d0 = piStack_4d0 + (uVar13 + 2);
                    if (*piVar11 == 0x29) {
                        piStack_4d0 = piStack_4d0 + 1;
                        *piVar10 = 0;
                        uVar9 = uStack_4c8 + 1;
                        uVar13 = sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber(&uStack_278,arg1,uVar9,0xffffffff);
                        if (uVar13 == 0) {
                            iStack_4d8 = -0x7ffb1fc4;
                            uVar13 = uVar19;
                            if (0 < uVar9) {
                                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                          (arg1,uVar9,&uStack_278,0xffffffffffffffff);
                            }
                        }
                        uStack_4c8 = uVar19 - uVar13;
                    }
                    else {
                        if (uStack_4c8 < uVar13 + 2) {
                            iStack_4d8 = -0x7ffb1fc4;
                            goto code_r0x00018020b6e4;
                        }
                        *arg1 = 0x280024;
                        arg1 = arg1 + 4;
                        iVar6 = uStack_4c8 - 2;
                        if (0 < uVar13 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg1,uVar13 + 1,&uStack_278,0xffffffffffffffff);
                        }
                        uStack_4c8 = iVar6 - uVar13;
                    }
                    goto code_r0x00018020b6db;
                }
                uVar20 = uVar7;
                if (iVar8 != 0) {
                    do {
                        if (iVar8 == 0x29) break;
                        *piVar14 = iVar8;
                        piVar10 = piVar10 + 1;
                        piVar14 = piVar14 + 1;
                        uVar7 = uVar7 + 1;
                        uVar20 = uVar20 + 1;
                        if (uVar20 == 0x104) break;
                        iVar8 = *piVar10;
                    } while (iVar8 != 0);
                }
                iVar6 = uVar7;
                piStack_4d0 = piStack_4d0 + (iVar6 + 2);
                if (*piVar10 != 0x29) {
                    if (iVar6 + 3 < uVar19) {
                        *arg1 = 0x280024;
                        if (0 < iVar6 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg1 + 4,iVar6 + 1,&uStack_278,0xffffffffffffffff);
                        }
                        arg1 = arg1 + 4 + iVar6 * 2;
                    }
                    else {
                        iStack_4d8 = -0x7ffb1fc4;
                    }
                    uStack_4c8 = uVar19 + (-2 - iVar6);
                    goto code_r0x00018020b6df;
                }
                (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(global.0x18032f8d0 + 0x18);
                piStack_4d0 = piStack_4d0 + 1;
                *piVar14 = 0;
                puStack_4a0 = &uStack_278;
                uStack_4e8 = 0x18020c330;
                iVar5 = sym.sfzplane_x64.dll_SfList_FindSortedItemRange(uVar18,auStack_4a8,0,0xffffffff);
                if (iVar5 < 0) {
                    if (iVar6 + 4 < uVar19) {
                        *arg1 = 0x280024;
                        if (0 < iVar6 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg1 + 4,iVar6 + 1,&uStack_278,0xffffffffffffffff);
                        }
                        puVar1 = arg1 + 4 + uVar20 * 2;
                        *puVar1 = 0x29;
                        arg1 = puVar1 + 1;
                    }
                    else {
                        iStack_4d8 = -0x7ffb1fc4;
                    }
                    uVar19 = uVar19 + (-3 - iVar6);
                }
                else {
                    iVar15 = *(*(uVar18 + 0x10) + iVar5 * 8);
                    uVar13 = *(iVar15 + 0x10);
                    if ((uVar13 == 1) && (0 < uVar19)) {
                        uVar19 = uVar19 - 1;
                        *arg1 = **(iVar15 + 0x18);
                        arg1 = arg1 + 2;
                    }
                    else {
                        uVar9 = uVar19;
                        if (uVar13 <= uVar19) {
                            uVar9 = uVar13;
                        }
                        if (0 < uVar9 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg1,uVar9 + 1,*(iVar15 + 0x18),0xffffffffffffffff);
                        }
                        uVar19 = uVar19 - uVar9;
                        arg1 = arg1 + uVar9 * 2;
                    }
                }
                uStack_4c8 = uVar19;
                (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)();
                goto code_r0x00018020b6e4;
            }
            uVar18 = uVar7;
            if (iVar8 != 0x25) {
                piStack_4d0 = piStack_4d0 + 1;
                *arg1 = iVar8;
                arg1 = arg1 + 2;
                uStack_4c8 = uVar19 - 1;
                goto code_r0x00018020b6df;
            }
code_r0x00018020aec3:
            if (piStack_4d0[1] == 0x25) {
                piStack_4d0 = piStack_4d0 + 2;
                *arg1 = 0x25;
                arg1 = arg1 + 2;
                uStack_4c8 = uVar19 - 1;
                goto code_r0x00018020b6df;
            }
            uStack_278._0_2_ = 0x25;
            uVar12 = 1;
            uVar20 = uVar7;
            puVar4 = &uStack_278 + 2;
            do {
                piVar11 = piStack_4d0;
                puVar16 = puVar4;
                iVar5 = uVar20;
                uVar2 = piVar11[1];
                piStack_4d0 = piVar11 + 1;
                *puVar16 = uVar2;
                iVar6 = uVar12;
                uVar9 = iVar6 + 1;
                uVar12 = uVar9;
                if ((uVar9 == 0x104) || (uVar2 == 0)) break;
    //switch table (2 cases) at 0x18020b8ec
                switch(uVar2) {
                case 0x21:
                case 0x26:
                case 0x2a:
                case 0x2c:
                case 0x3a:
                case 0x45:
                case 0x47:
                case 0x58:
                case 99:
                case 100:
                case 0x65:
                case 0x66:
                case 0x67:
                case 0x69:
                case 0x6f:
                case 0x73:
                case 0x75:
                case 0x78:
                case 0x7a:
                    uVar20 = 1;
                    break;
                default:
                    uVar20 = uVar7;
                }
                iVar5 = uVar20;
                puVar4 = puVar16 + 1;
            } while (iVar5 == 0);
            if (iVar5 == 0) {
                iVar6 = iVar6 + 2;
                if (0 < iVar6) {
                    piVar17 = &uStack_278;
code_r0x00018020b194:
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,iVar6,piVar17,0xffffffffffffffff);
                    goto code_r0x00018020b6bd;
                }
                goto code_r0x00018020b6c2;
            }
            uVar2 = *puVar16;
            piStack_4d0 = piVar11 + 2;
            uVar3 = puVar16[-1];
            puVar16[1] = 0;
            iVar6 = uVar18;
    //switch table (90 cases) at 0x18020b950
            switch(uVar2) {
            case 0x21:
                iVar8 = *piStack_4d0;
                uVar7 = 0xffffffff;
                if (iVar8 == 0x2c) {
                    uVar7 = 0x66;
                }
                else if (iVar8 == 0x2e) {
                    uVar7 = 0x65;
                }
                else if (iVar8 == 0x3a) {
                    uVar7 = 100;
                }
                goto code_r0x00018020b79d;
            default:
                iVar15 = -1;
                do {
                    iVar15 = iVar15 + 1;
                } while (*(auStack_274 + iVar15 * 2 + -4) != 0);
                iVar8 = *(aiStack_488 + iVar15 * 2 + 0x20e);
                if ((iVar8 == 99) || (iVar8 != 0x73)) {
                    uVar13 = *puStack_4c0;
                    puStack_4c0 = puStack_4c0 + 2;
                    iStack_4d8 = fcn.18020c510(arg1,uVar19 + 1,&uStack_278,uVar13);
                }
                else {
                    piVar17 = *puStack_4c0;
                    puStack_4c0 = puStack_4c0 + 2;
                    iStack_4d8 = fcn.18020c510(arg1,uVar19 + 1,&uStack_278,piVar17);
                }
                if (arg1 == NULL) {
                    uVar12 = 0;
                }
                else {
                    uVar12 = 0xffffffffffffffff;
                    do {
                        uVar12 = uVar12 + 1;
                    } while (*(arg1 + uVar12 * 2) != 0);
                }
                break;
            case 0x26:
                uVar7 = 0xffffffff;
                if (*piStack_4d0 == 0x2e) {
                    uVar7 = 0x79;
                }
                else if (*piStack_4d0 == 0x3a) {
                    uVar7 = 0x78;
                }
code_r0x00018020b79d:
                uVar9 = sym.sfzplane_x64.dll_SfGetInatN(uVar7,arg1,uVar19 + 1);
                if (uVar9 != 0) {
                    piStack_4d0 = piStack_4d0 + 1;
                }
                goto code_r0x00018020b6c7;
            case 0x2a:
                uVar7 = 0x18;
                goto code_r0x00018020b6a0;
            case 0x2c:
                uVar7 = 0x28;
                goto code_r0x00018020b6a0;
            case 0x3a:
                uVar7 = 0x3c;
code_r0x00018020b6a0:
                uVar13 = sym.sfzplane_x64.dll_SfGetInatN(uVar7,arg1,uVar19 + 1);
                uVar12 = uVar13;
                break;
            case 0x45:
            case 0x47:
            case 0x65:
            case 0x66:
            case 0x67:
                piVar17 = *puStack_4c0;
                puStack_4c0 = puStack_4c0 + 2;
                iStack_4d8 = fcn.18020c510(aiStack_488,0x104,&uStack_278,piVar17);
                if (-1 < iStack_4d8) {
                    uVar12 = 0xffffffffffffffff;
                    do {
                        uVar12 = uVar12 + 1;
                    } while (*(aiStack_488 + uVar12 * 2) != 0);
                    uVar7 = 0x104;
                    if (uVar12 < 0x105) {
                        iStack_4d8 = 0;
                        uVar7 = uVar12 & 0xffffffff;
                        if (uVar12 < 1) goto code_r0x00018020b429;
                    }
                    uVar12 = uVar7;
                    if ((iVar6 == 0) || (uVar2 != 0x66)) {
                        iStack_4d8 = 0;
                        uVar13 = uVar12;
                        if (uVar2 == 0x45) {
code_r0x00018020b672:
                            iStack_4d8 = 0;
                            uVar9 = uVar19;
                            if (uVar13 + 1 <= uVar19 + 1) {
                                uVar9 = uVar13;
                            }
                            if (uVar9 + 1 < 1) break;
                            iVar15 = uVar9 + 1;
code_r0x00018020b4f0:
                            iStack_4d8 = 0;
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg1,iVar15,aiStack_488,0xffffffffffffffff);
                        }
                        else {
                            if (uVar2 == 0x47) {
code_r0x00018020b632:
                                iVar15 = 0;
                                if (0 < uVar13) {
                                    do {
                                        if ((*(aiStack_488 + iVar15 * 2) - 0x45U & 0xffdf) == 0)
                                        goto code_r0x00018020b60a;
                                        iVar15 = iVar15 + 1;
                                    } while (iVar15 < uVar13);
                                }
                            }
                            else {
                                if (uVar2 == 0x65) goto code_r0x00018020b672;
                                if (uVar2 != 0x66) {
                                    if (uVar2 != 0x67) break;
                                    goto code_r0x00018020b632;
                                }
                            }
                            if (iVar6 == 0) {
code_r0x00018020b60a:
                                uVar9 = uVar19;
                                if (uVar13 + 1 <= uVar19 + 1) {
                                    uVar9 = uVar13;
                                }
                                if (0 < uVar9 + 1) {
                                    iVar15 = uVar9 + 1;
                                    goto code_r0x00018020b4f0;
                                }
                            }
                            else {
                                uVar13 = sym.sfzplane_x64.dll_SfFormatDecimalNumber(aiStack_488,arg1,uVar19 + 1);
                                uVar12 = uVar13;
                                if (uVar13 == 0) goto code_r0x00018020b177;
                            }
                        }
                    }
                    else {
                        uVar13 = sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber
                                           (aiStack_488,arg1,uVar19 + 1,0xffffffff);
code_r0x00018020b4c5:
                        uVar12 = uVar13;
                        if (uVar13 == 0) {
code_r0x00018020b177:
                            iVar6 = uVar19 + 1;
                            uVar12 = uVar19;
                            iStack_4d8 = -0x7ffb1fc4;
                            if (0 < iVar6) {
                                piVar17 = aiStack_488;
                                goto code_r0x00018020b194;
                            }
                            break;
                        }
                    }
                    iStack_4d8 = 0;
                }
                break;
            case 0x58:
            case 100:
            case 0x69:
            case 0x6f:
            case 0x75:
            case 0x78:
                if (0 < uVar9) {
code_r0x00018020afd0:
                    if (*(auStack_274 + uVar7 * 2 + -4) != 0x49) goto code_r0x00018020afdf;
                    if (-1 < uVar7) {
                        iVar8 = *(auStack_274 + uVar7 * 2 + -2);
                        if (iVar8 == 0x36) {
                            if ((uVar3 != 0x25) || (uVar2 == 0x75)) {
                                piVar17 = *puStack_4c0;
                                puStack_4c0 = puStack_4c0 + 2;
                                iStack_4d8 = fcn.18020c510(aiStack_488,0x104,&uStack_278,piVar17);
                                if (-1 < iStack_4d8) {
                                    uVar7 = 0xffffffffffffffff;
                                    do {
                                        uVar7 = uVar7 + 1;
                                    } while (*(aiStack_488 + uVar7 * 2) != 0);
                                    uVar12 = uVar7 & 0xffffffff;
                                    if (0x104 < uVar7) {
                                        uVar12 = 0x104;
                                    }
                                    iStack_4d8 = 0;
                                }
                                goto code_r0x00018020b125;
                            }
                            iVar15 = *puStack_4c0;
                            uVar7 = uVar19 + 1;
                            if (0x104 < uVar19 + 1) {
                                uVar7 = 0x104;
                            }
                            puStack_4c0 = puStack_4c0 + 2;
                            uVar9 = sym.sfzplane_x64.dll_SfLongLongToTextN(iVar15,arg1,uVar7,uVar18);
                            goto code_r0x00018020b043;
                        }
                        if (iVar8 != 0x33) {
                            piVar17 = *puStack_4c0;
                            puStack_4c0 = puStack_4c0 + 2;
                            iStack_4d8 = fcn.18020c510(aiStack_488,0x104,&uStack_278,piVar17);
                            if (-1 < iStack_4d8) {
                                uVar7 = 0xffffffffffffffff;
                                do {
                                    uVar7 = uVar7 + 1;
                                } while (*(aiStack_488 + uVar7 * 2) != 0);
                                goto code_r0x00018020b20a;
                            }
                            goto code_r0x00018020b125;
                        }
                    }
                }
code_r0x00018020afe7:
                if (((uVar3 != 0x25) || (0x11 < uVar2 - 100)) || ((0x20021U >> (uVar2 - 100 & 0x1f) & 1) == 0)) {
                    uVar13 = *puStack_4c0;
                    puStack_4c0 = puStack_4c0 + 2;
                    iStack_4d8 = fcn.18020c510(aiStack_488,0x104,&uStack_278,uVar13);
                    if (-1 < iStack_4d8) {
                        uVar7 = 0xffffffffffffffff;
                        do {
                            uVar7 = uVar7 + 1;
                        } while (*(aiStack_488 + uVar7 * 2) != 0);
code_r0x00018020b20a:
                        uVar12 = uVar7 & 0xffffffff;
                        if (0x104 < uVar7) {
                            uVar12 = 0x104;
                        }
                        iStack_4d8 = 0;
                    }
code_r0x00018020b125:
                    uVar13 = uVar12;
                    if ((0 < uVar13) && (-1 < iStack_4d8)) {
                        if ((iVar6 == 0) || ((0x11 < uVar2 - 100 || ((0x20021U >> (uVar2 - 100 & 0x1f) & 1) == 0)))) {
                            uVar9 = uVar19;
                            if (uVar13 + 1 <= uVar19 + 1) {
                                uVar9 = uVar13;
                            }
                            if (0 < uVar9 + 1) {
                                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                          (arg1,uVar9 + 1,aiStack_488,0xffffffffffffffff);
                            }
                        }
                        else {
                            uVar13 = sym.sfzplane_x64.dll_SfFormatNumber(aiStack_488,arg1,uVar19 + 1);
                            uVar12 = uVar13;
                            if (uVar13 == 0) goto code_r0x00018020b177;
                        }
                    }
                    break;
                }
                uVar13 = uVar19 + 1;
                uVar7 = uVar13;
                if (uVar2 == 0x75) {
                    uVar9 = *puStack_4c0;
                    if (0x104 < uVar13) {
                        uVar7 = 0x104;
                    }
                    puStack_4c0 = puStack_4c0 + 2;
                    uVar9 = sym.sfzplane_x64.dll_SfDWordToTextN(uVar9,arg1,uVar7,uVar18);
                }
                else {
                    uVar9 = *puStack_4c0;
                    if (0x104 < uVar13) {
                        uVar7 = 0x104;
                    }
                    puStack_4c0 = puStack_4c0 + 2;
                    uVar9 = sym.sfzplane_x64.dll_SfLongToTextN(uVar9,arg1,uVar7,uVar18);
                }
code_r0x00018020b043:
                if (uVar9 == 0) {
                    iStack_4d8 = -0x7ffb1fc4;
                    uVar9 = uVar19;
                }
                goto code_r0x00018020b6c7;
            case 0x7a:
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar3);
                if ((iVar5 != 0) && (uStack_278._2_2_ == 0x2e)) {
                    *puVar16 = 0;
                    uVar13 = sym.sfzplane_x64.dll_SfTextToDWordToken(auStack_274,0);
                    if (uVar13 != 0) {
                        uVar9 = *puStack_4c0;
                        if (uVar13 < 0x10) {
                            fVar21 = *(uVar13 * 8 + 0x180325ab0);
                            puStack_4c0 = puStack_4c0 + 2;
                        }
                        else {
                            puStack_4c0 = puStack_4c0 + 2;
                            fVar21 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cb028,uVar13);
                        }
                        iStack_4d8 = fcn.18020c510(&uStack_278,0x104,0x1802cc7e0,uVar13);
                        if (-1 < iStack_4d8) {
                            iVar5 = fcn.18020c510(aiStack_488,0x104,&uStack_278,uVar9 / fVar21);
                            if (iVar5 < 0) goto code_r0x00018020b435;
                            uVar12 = 0xffffffffffffffff;
                            do {
                                uVar12 = uVar12 + 1;
                            } while (*(aiStack_488 + uVar12 * 2) != 0);
                            if ((0x104 < uVar12) || (0 < uVar12)) {
                                if (iVar6 == 0) {
                                    uVar7 = sym.sfzplane_x64.dll_SfFormatDecimalNumber(aiStack_488,arg1,uVar19 + 1);
                                }
                                else {
                                    uVar7 = sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber
                                                      (aiStack_488,arg1,uVar19 + 1,uVar13);
                                }
                                uVar12 = uVar7 & 0xffffffff;
                                if (uVar7 == 0) {
                                    iStack_4d8 = -0x7ffb1fc4;
                                    uVar12 = uVar19;
                                    uVar19 = 0;
                                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                              (arg1,1,aiStack_488,0xffffffffffffffff);
                                    break;
                                }
                            }
code_r0x00018020b429:
                            iStack_4d8 = 0;
                        }
                        break;
                    }
                }
code_r0x00018020b435:
                *puVar16 = 100;
                uVar13 = *puStack_4c0;
                puStack_4c0 = puStack_4c0 + 2;
                iStack_4d8 = fcn.18020c510(aiStack_488,0x104,&uStack_278,uVar13);
                if (-1 < iStack_4d8) {
                    uVar12 = 0xffffffffffffffff;
                    do {
                        uVar12 = uVar12 + 1;
                    } while (*(aiStack_488 + uVar12 * 2) != 0);
                    if (uVar12 < 0x105) {
                        iStack_4d8 = 0;
                        if (uVar12 < 1) break;
                    }
                    else {
                        uVar12 = 0x104;
                    }
                    if (iVar6 != 0) {
                        uVar13 = sym.sfzplane_x64.dll_SfFormatNumber(aiStack_488,arg1,uVar19 + 1);
                        goto code_r0x00018020b4c5;
                    }
                    iStack_4d8 = 0;
                    uVar13 = uVar19;
                    if (uVar12 + 1 <= uVar19 + 1) {
                        uVar13 = uVar12;
                    }
                    if (0 < uVar13 + 1) {
                        iVar15 = uVar13 + 1;
                        goto code_r0x00018020b4f0;
                    }
                }
            }
code_r0x00018020b6bd:
            uVar9 = uVar12;
code_r0x00018020b6c2:
code_r0x00018020b6c7:
            uVar13 = uVar19;
            if (uVar9 < uVar19) {
                uVar13 = uVar9;
            }
            uStack_4c8 = uVar19 - uVar13;
code_r0x00018020b6db:
            arg1 = arg1 + uVar13 * 2;
code_r0x00018020b6df:
            uVar19 = uStack_4c8;
code_r0x00018020b6e4:
            iVar8 = *piStack_4d0;
        } while (iVar8 != 0);
    }
    iVar15 = -1;
    *arg1 = 0;
    if (puStack_4b0 != NULL) {
        if (iStack_4b8 == 0) {
            iVar15 = 0;
        }
        else {
            do {
                iVar15 = iVar15 + 1;
            } while (*(iStack_4b8 + iVar15 * 2) != 0);
        }
        *puStack_4b0 = iVar15;
    }
    fcn.1802a2a80(uStack_68 ^ auStack_508);
    return;
code_r0x00018020afdf:
    uVar7 = uVar7 + 1;
    if (uVar9 <= uVar7) goto code_r0x00018020afe7;
    goto code_r0x00018020afd0;
}

