
void sym.sfzplane_x64.dll_SfVPrintF(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t uVar1;
    int16_t iVar2;
    uint32_t uVar3;
    int64_t iVar4;
    uint32_t uVar5;
    int iVar6;
    uint16_t uVar7;
    int iVar8;
    uint64_t uVar9;
    int16_t *piVar10;
    uint16_t *puVar11;
    uint16_t *puVar12;
    uint64_t uVar13;
    int iVar14;
    int64_t iVar15;
    uint64_t uVar16;
    uint64_t uVar17;
    uint16_t *puVar18;
    float8 fVar19;
    uchar auStack_8f8 [32];
    ulong uStack_8d8;
    uint32_t *puStack_8c8;
    uint16_t *puStack_8c0;
    int64_t iStack_8b8;
    uchar auStack_8b0 [8];
    uint *puStack_8a8;
    int16_t iStack_88a;
    uint uStack_888;
    uint64_t auStack_884 [65];
    int16_t aiStack_678 [784];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_8f8;
    uVar7 = *arg2;
    puStack_8c8 = arg3;
    puStack_8c0 = arg2;
    iStack_8b8 = arg1;
    if (uVar7 != 0) {
        do {
            uVar16 = uVar7;
            uVar13 = 0;
            if (uVar7 == 0x24) {
                if (*(arg2 + 2) == 0x24) {
                    arg2 = arg2 + 4;
                    *arg1 = 0x24;
                    arg1 = arg1 + 2;
                    puStack_8c0 = arg2;
                    goto code_r0x00018020a86e;
                }
                if (*(arg2 + 2) != 0x28) {
                    uVar17 = 1;
                    goto code_r0x00018020a11d;
                }
                puVar11 = arg2 + 4;
                puVar12 = &uStack_888;
                iVar14 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*(arg2 + 4));
                uVar16 = global.0x18032f8d0;
                if ((iVar14 == 0) && (uVar7 = *puVar11, 1 < uVar7 - 0x2d)) {
                    uVar17 = uVar13;
                    if (uVar7 != 0) {
                        do {
                            if (uVar7 == 0x29) break;
                            *puVar12 = uVar7;
                            puVar11 = puVar11 + 1;
                            puVar12 = puVar12 + 1;
                            uVar17 = uVar17 + 1;
                            uVar13 = uVar13 + 1;
                            if (uVar13 == 0x104) break;
                            uVar7 = *puVar11;
                        } while (uVar7 != 0);
                    }
                    iVar14 = uVar17;
                    arg2 = arg2 + (iVar14 + 2) * 2;
                    puStack_8c0 = arg2;
                    if (*puVar11 != 0x29) {
                        *(arg1 + 0) = 0x24;
                        *(arg1 + 2) = 0x28;
                        arg1 = arg1 + 4;
                        if (0 < iVar14 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg1,iVar14 + 1,&uStack_888,0xffffffffffffffff);
                        }
                        iVar15 = iVar14;
                        goto code_r0x00018020a865;
                    }
                    iVar15 = global.0x18032f8d0 + 0x18;
                    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar15);
                    *puVar12 = 0;
                    arg2 = arg2 + 2;
                    puStack_8a8 = &uStack_888;
                    uStack_8d8 = 0x18020c330;
                    puStack_8c0 = arg2;
                    iVar6 = sym.sfzplane_x64.dll_SfList_FindSortedItemRange(uVar16,auStack_8b0,0,0xffffffff);
                    if (iVar6 < 0) {
                        *(arg1 + 0) = 0x24;
                        *(arg1 + 2) = 0x28;
                        puVar11 = arg1 + 4;
                        if (0 < iVar14 + 1) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (puVar11,iVar14 + 1,&uStack_888,0xffffffffffffffff);
                        }
                        puVar11[uVar13] = 0x29;
                        arg1 = puVar11 + uVar13 + 1;
                        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar15);
                    }
                    else {
                        iVar4 = *(*(uVar16 + 0x10) + iVar6 * 8);
                        if (*(iVar4 + 0x10) == 1) {
                            *arg1 = **(iVar4 + 0x18);
                            arg1 = arg1 + *(iVar4 + 0x10) * 2;
                            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar15);
                        }
                        else {
                            iVar14 = *(iVar4 + 0x10) + 1;
                            if (0 < iVar14) {
                                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                          (arg1,iVar14,*(iVar4 + 0x18),0xffffffffffffffff);
                            }
                            arg1 = arg1 + *(iVar4 + 0x10) * 2;
                            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar15);
                        }
                    }
                    goto code_r0x00018020a86e;
                }
                uStack_888._0_2_ = *puVar11;
                puVar11 = &uStack_888 + 2;
                iVar14 = 1;
                for (puVar12 = arg2 + 6;
                    (iVar6 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*puVar12), iVar6 != 0 ||
                    ((*puVar12 - 0x2c & 0xfffd) == 0)); puVar12 = puVar12 + 1) {
                    *puVar11 = *puVar12;
                    puVar11 = puVar11 + 1;
                    iVar14 = iVar14 + 1;
                }
                arg2 = puStack_8c0 + (iVar14 + 2);
                if (*puVar12 == 0x29) {
                    arg2 = arg2 + 2;
                    *puVar11 = 0;
                    iVar15 = -1;
                    do {
                        iVar4 = iVar15 * 2;
                        iVar15 = iVar15 + 1;
                    } while (*(auStack_884 + iVar4 + -2) != 0);
                    puStack_8c0 = arg2;
                    iVar14 = sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber(&uStack_888,arg1,iVar15 * 2,0xffffffff);
                    arg1 = arg1 + iVar14 * 2;
                    goto code_r0x00018020a86e;
                }
                *(arg1 + 0) = 0x24;
                *(arg1 + 2) = 0x28;
                arg1 = arg1 + 4;
                puStack_8c0 = arg2;
                if (0 < iVar14 + 1) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (arg1,iVar14 + 1,&uStack_888,0xffffffffffffffff);
                }
                iVar15 = iVar14;
                goto code_r0x00018020a865;
            }
            uVar17 = uVar13;
            if (uVar7 != 0x25) {
                arg2 = arg2 + 2;
                *arg1 = uVar7;
                arg1 = arg1 + 2;
                puStack_8c0 = arg2;
                goto code_r0x00018020a86e;
            }
code_r0x00018020a11d:
            if (*(arg2 + 2) == 0x25) {
                arg2 = arg2 + 4;
                *arg1 = 0x25;
                arg1 = arg1 + 2;
                puStack_8c0 = arg2;
                goto code_r0x00018020a86e;
            }
            uStack_888._0_2_ = 0x25;
            uVar9 = uVar13;
            puVar11 = &uStack_888 + 2;
            iVar14 = 1;
            do {
                iVar6 = iVar14;
                puVar18 = arg2;
                puVar12 = puVar11;
                iVar8 = uVar9;
                uVar7 = puVar18[1];
                arg2 = puVar18 + 1;
                *puVar12 = uVar7;
                iVar14 = iVar6 + 1;
                if ((iVar14 == 0x104) || (uVar7 == 0)) break;
    //switch table (2 cases) at 0x18020a908
                switch(uVar7) {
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
                    uVar9 = 1;
                    break;
                default:
                    uVar9 = uVar13;
                }
                iVar8 = uVar9;
                puVar11 = puVar12 + 1;
            } while (iVar8 == 0);
            if (iVar8 == 0) {
                iVar6 = iVar6 + 2;
                puStack_8c0 = arg2;
                if (0 < iVar6) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,iVar6,&uStack_888,0xffffffffffffffff)
                    ;
                }
                goto code_r0x00018020a85b;
            }
            uVar7 = *puVar12;
            arg2 = puVar18 + 2;
            uVar1 = puVar12[-1];
            puVar12[1] = 0;
            iVar6 = uVar17;
            puStack_8c0 = arg2;
    //switch table (9 cases) at 0x18020a96c
            switch(uVar7) {
            case 0x21:
                uVar7 = *arg2;
                uVar13 = 0xffffffff;
                if (uVar7 == 0x2c) {
                    uVar13 = 0x66;
                }
                else if (uVar7 == 0x2e) {
                    uVar13 = 0x65;
                }
                else if (uVar7 == 0x3a) {
                    uVar13 = 100;
                }
                goto code_r0x00018020a784;
            default:
                iVar15 = -1;
                do {
                    iVar15 = iVar15 + 1;
                } while (*(auStack_884 + iVar15 * 2 + -4) != 0);
                iVar2 = *(auStack_884 + iVar15 * 2 + -6);
                if ((iVar2 == 99) || (iVar2 != 0x73)) {
                    puStack_8c8 = puStack_8c8 + 2;
                    iVar14 = (*_sym.imp.USER32.dll_wsprintfW)(arg1,&uStack_888);
                }
                else {
                    puStack_8c8 = puStack_8c8 + 2;
                    iVar14 = (*_sym.imp.USER32.dll_wsprintfW)(arg1,&uStack_888);
                }
                break;
            case 0x26:
                uVar13 = 0xffffffff;
                if (*arg2 == 0x2e) {
                    uVar13 = 0x79;
                }
                else if (*arg2 == 0x3a) {
                    uVar13 = 0x78;
                }
code_r0x00018020a784:
                iVar14 = sym.sfzplane_x64.dll_SfGetInat(uVar13,arg1);
                if (iVar14 != 0) {
                    arg2 = puVar18 + 3;
                    puStack_8c0 = arg2;
                }
                break;
            case 0x2a:
                iVar14 = sym.sfzplane_x64.dll_SfGetInat(0x18,arg1);
                break;
            case 0x2c:
                iVar14 = sym.sfzplane_x64.dll_SfGetInat(0x28,arg1);
                break;
            case 0x3a:
                iVar14 = sym.sfzplane_x64.dll_SfGetInat(0x3c,arg1);
                break;
            case 0x45:
            case 0x47:
            case 0x65:
            case 0x66:
            case 0x67:
                iVar15 = *puStack_8c8;
                puStack_8c8 = puStack_8c8 + 2;
                iVar14 = fcn.18020c6a0(aiStack_678,&uStack_888,iVar15,uVar16);
                if (0 < iVar14) {
                    if ((iVar6 == 0) || (uVar7 != 0x66)) {
                        if (uVar7 == 0x45) {
code_r0x00018020a6e5:
                            piVar10 = aiStack_678;
                            do {
                                iVar2 = *piVar10;
                                *((arg1 - aiStack_678) + piVar10) = iVar2;
                                piVar10 = piVar10 + 1;
                            } while (iVar2 != 0);
                        }
                        else if (uVar7 == 0x47) {
code_r0x00018020a5ec:
                            iVar15 = 0;
                            if (0 < iVar14) {
                                do {
                                    if ((aiStack_678[iVar15] - 0x45U & 0xffdf) == 0) goto code_r0x00018020a6b5;
                                    iVar15 = iVar15 + 1;
                                } while (iVar15 < iVar14);
                            }
                            if (iVar6 == 0) {
code_r0x00018020a6b5:
                                piVar10 = aiStack_678;
                                do {
                                    iVar2 = *piVar10;
                                    *((arg1 - aiStack_678) + piVar10) = iVar2;
                                    piVar10 = piVar10 + 1;
                                } while (iVar2 != 0);
                            }
                            else {
                                iVar15 = -1;
                                do {
                                    iVar4 = iVar15 + 1;
                                    iVar15 = iVar15 + 1;
                                } while (aiStack_678[iVar4] != 0);
code_r0x00018020a670:
                                iVar14 = sym.sfzplane_x64.dll_SfFormatDecimalNumber(aiStack_678,arg1,iVar15 * 2);
                            }
                        }
                        else {
                            if (uVar7 == 0x65) goto code_r0x00018020a6e5;
                            if (uVar7 == 0x66) {
                                piVar10 = aiStack_678;
                                if (iVar6 != 0) {
                                    iVar15 = -1;
                                    do {
                                        iVar4 = iVar15 + 1;
                                        iVar15 = iVar15 + 1;
                                    } while (aiStack_678[iVar4] != 0);
                                    goto code_r0x00018020a670;
                                }
                                do {
                                    iVar2 = *piVar10;
                                    *((arg1 - aiStack_678) + piVar10) = iVar2;
                                    piVar10 = piVar10 + 1;
                                } while (iVar2 != 0);
                            }
                            else if (uVar7 == 0x67) goto code_r0x00018020a5ec;
                        }
                    }
                    else {
                        iVar15 = -1;
                        do {
                            iVar4 = iVar15 + 1;
                            iVar15 = iVar15 + 1;
                        } while (aiStack_678[iVar4] != 0);
                        iVar14 = sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber
                                           (aiStack_678,arg1,iVar15 * 2,0xffffffffffffffff);
                    }
                }
                break;
            case 0x58:
            case 100:
            case 0x69:
            case 0x6f:
            case 0x75:
            case 0x78:
                if (0 < iVar14) {
                    do {
                        if (*(auStack_884 + uVar13 * 2 + -4) == 0x49) {
                            if (-1 < uVar13) {
                                iVar2 = *(auStack_884 + uVar13 * 2 + -2);
                                if (iVar2 == 0x36) {
                                    if ((uVar1 != 0x25) || (uVar7 == 0x75)) {
                                        iVar15 = *puStack_8c8;
                                        puStack_8c8 = puStack_8c8 + 2;
                                        iVar14 = fcn.18020c6a0(aiStack_678,&uStack_888,iVar15,uVar16);
                                        goto code_r0x00018020a33a;
                                    }
                                    iVar15 = *puStack_8c8;
                                    puStack_8c8 = puStack_8c8 + 2;
                                    iVar14 = sym.sfzplane_x64.dll_SfLongLongToText(iVar15,arg1,uVar17);
                                    goto code_r0x00018020a85b;
                                }
                                if (iVar2 != 0x33) {
                                    iVar15 = *puStack_8c8;
                                    puStack_8c8 = puStack_8c8 + 2;
                                    if (uVar7 == 0x75) {
                                        iVar14 = fcn.18020c6a0(aiStack_678,&uStack_888,iVar15,uVar16);
                                    }
                                    else {
                                        iVar14 = fcn.18020c6a0(aiStack_678,&uStack_888,iVar15,uVar16);
                                    }
                                    goto code_r0x00018020a33a;
                                }
                            }
                            break;
                        }
                        uVar13 = uVar13 + 1;
                    } while (uVar13 < iVar14);
                }
                if (((uVar1 == 0x25) && (uVar7 - 100 < 0x12)) && ((0x20021U >> (uVar7 - 100 & 0x1f) & 1) != 0)) {
                    uVar5 = *puStack_8c8;
                    puStack_8c8 = puStack_8c8 + 2;
                    if (uVar7 == 0x75) {
                        iVar14 = sym.sfzplane_x64.dll_SfDWordToText(uVar5,arg1,uVar17);
                    }
                    else {
                        iVar14 = sym.sfzplane_x64.dll_SfLongToText(uVar5,arg1,uVar17);
                    }
                }
                else {
                    uVar5 = *puStack_8c8;
                    puStack_8c8 = puStack_8c8 + 2;
                    iVar14 = fcn.18020c6a0(aiStack_678,&uStack_888,uVar5,uVar16);
code_r0x00018020a33a:
                    if (0 < iVar14) {
                        if (((iVar6 != 0) && (uVar7 - 100 < 0x12)) && ((0x20021U >> (uVar7 - 100 & 0x1f) & 1) != 0)) {
                            iVar15 = -1;
                            do {
                                iVar4 = iVar15 + 1;
                                iVar15 = iVar15 + 1;
                            } while (aiStack_678[iVar4] != 0);
                            goto code_r0x00018020a37d;
                        }
                        piVar10 = aiStack_678;
                        do {
                            iVar2 = *piVar10;
                            *((arg1 - aiStack_678) + piVar10) = iVar2;
                            piVar10 = piVar10 + 1;
                        } while (iVar2 != 0);
                    }
                }
                break;
            case 0x7a:
                iVar14 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar1);
                if ((iVar14 != 0) && (uStack_888._2_2_ == 0x2e)) {
                    *puVar12 = 0;
                    uVar5 = sym.sfzplane_x64.dll_SfTextToDWordToken(auStack_884,0);
                    if (uVar5 != 0) {
                        uVar3 = *puStack_8c8;
                        if (uVar5 < 0x10) {
                            fVar19 = *(uVar5 * 8 + 0x180325a30);
                            puStack_8c8 = puStack_8c8 + 2;
                        }
                        else {
                            puStack_8c8 = puStack_8c8 + 2;
                            fVar19 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cb028,uVar5);
                        }
                        (*_sym.imp.USER32.dll_wsprintfW)(&uStack_888,0x1802cc7e0,uVar5);
                        iVar14 = fcn.18020c6a0(aiStack_678,&uStack_888,uVar3 / fVar19,uVar16);
                        if (0 < iVar14) {
                            iVar15 = -1;
                            do {
                                iVar4 = iVar15 + 1;
                                iVar15 = iVar15 + 1;
                            } while (aiStack_678[iVar4] != 0);
                            uVar13 = iVar15 * 2;
                            if (iVar6 == 0) {
                                iVar14 = sym.sfzplane_x64.dll_SfFormatDecimalNumber(aiStack_678,arg1,uVar13);
                            }
                            else {
                                iVar14 = sym.sfzplane_x64.dll_SfFormatGroupDecimalNumber
                                                   (aiStack_678,arg1,uVar13,uVar5);
                            }
                        }
                        break;
                    }
                }
                *puVar12 = 100;
                uVar5 = *puStack_8c8;
                puStack_8c8 = puStack_8c8 + 2;
                iVar14 = fcn.18020c6a0(aiStack_678,&uStack_888,uVar5,uVar16);
                if (0 < iVar14) {
                    piVar10 = aiStack_678;
                    if (iVar6 == 0) {
                        do {
                            iVar2 = *piVar10;
                            *((arg1 - aiStack_678) + piVar10) = iVar2;
                            piVar10 = piVar10 + 1;
                        } while (iVar2 != 0);
                    }
                    else {
                        iVar15 = -1;
                        do {
                            iVar4 = iVar15 + 1;
                            iVar15 = iVar15 + 1;
                        } while (aiStack_678[iVar4] != 0);
code_r0x00018020a37d:
                        iVar14 = sym.sfzplane_x64.dll_SfFormatNumber(aiStack_678,arg1,iVar15 * 2);
                    }
                }
            }
code_r0x00018020a85b:
            iVar15 = iVar14;
code_r0x00018020a865:
            arg1 = arg1 + iVar15 * 2;
code_r0x00018020a86e:
            uVar7 = *arg2;
        } while (uVar7 != 0);
    }
    iVar15 = -1;
    *arg1 = 0;
    if (iStack_8b8 != 0) {
        do {
            iVar15 = iVar15 + 1;
        } while (*(iStack_8b8 + iVar15 * 2) != 0);
    }
    fcn.1802a2a80(uStack_58 ^ auStack_8f8);
    return;
}

