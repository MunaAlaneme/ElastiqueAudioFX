
void fcn.180235780(int64_t arg1,int64_t arg2,size_t n)

{
    uint16_t *puVar1;
    uint16_t uVar2;
    int16_t iVar3;
    wchar_t wVar4;
    int iVar5;
    uint64_t *puVar6;
    wchar_t *pwVar7;
    int64_t iVar8;
    wchar_t *pwVar9;
    int16_t *piVar10;
    int16_t *piVar11;
    uint64_t *puVar12;
    uint32_t uVar13;
    uint32_t uVar14;
    uint32_t uVar15;
    uint64_t uVar16;
    uint32_t uVar17;
    uchar auStack_188 [32];
    uint32_t uStack_168;
    uint32_t uStack_158;
    uint64_t auStack_148 [16];
    uint16_t uStack_c8;
    uint16_t auStack_c6 [63];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_188;
    uStack_158 = n;
    uVar16 = uStack_158;
    uVar17 = 0xffffffff;
    sub.VCRUNTIME140.dll_memset(arg1,0,uVar16 * 2);
    iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg2);
    uVar13 = 0;
    while (iVar5 != 0) {
        puVar6 = arg2 + 2;
        if (*arg2 == 0) {
            puVar6 = arg2;
        }
        iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*puVar6);
        arg2 = puVar6;
    }
    iVar5 = fcn.1801f76e0(arg2,0x1802ce198,3);
    if (iVar5 == 0) {
        iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*(arg2 + 6));
        piVar10 = arg2 + 6;
        while (iVar5 != 0) {
            piVar11 = piVar10 + 1;
            if (*piVar10 == 0) {
                piVar11 = piVar10;
            }
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar11);
            piVar10 = piVar11;
        }
        if (*piVar10 == 0x28) {
            sub.VCRUNTIME140.dll_memset(auStack_148,0,0x80);
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(piVar10[1]);
            pwVar9 = piVar10 + 1;
            while (iVar5 != 0) {
                pwVar7 = pwVar9 + 1;
                if (*pwVar9 == 0) {
                    pwVar7 = pwVar9;
                }
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*pwVar7);
                pwVar9 = pwVar7;
            }
            wVar4 = *pwVar9;
            uVar13 = 0;
            if (wVar4 != 0) {
                puVar6 = auStack_148;
                do {
                    iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(wVar4);
                    if (iVar5 == 0) break;
                    if (uVar13 < 0x40) {
                        *puVar6 = *pwVar9;
                    }
                    wVar4 = pwVar9[1];
                    pwVar9 = pwVar9 + 1;
                    uVar13 = uVar13 + 1;
                    puVar6 = puVar6 + 2;
                } while (wVar4 != 0);
            }
            if (auStack_148[0] != 0) {
                fcn.1802355a0(&uStack_c8,auStack_148,0x40,1);
                puVar1 = &uStack_c8;
                uVar13 = 0;
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uStack_c8);
                while (iVar5 != 0) {
                    uVar2 = puVar1[1];
                    puVar1 = puVar1 + 1;
                    uVar13 = uStack_c8 + (uVar13 * 5 + -0x18) * 2;
                    iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar2);
                    uStack_c8 = uVar2;
                }
                sub.VCRUNTIME140.dll_memset(auStack_148,0,0x80);
                iVar8 = sub.VCRUNTIME140.dll_wcsstr(pwVar9,&global.s2.0x1802cc15c);
                if (iVar8 != 0) {
                    pwVar9 = fcn.180236df0(iVar8 + 2);
                    uVar14 = 0;
                    wVar4 = *pwVar9;
                    if (wVar4 != 0) {
                        puVar6 = auStack_148;
                        do {
                            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(wVar4);
                            if (iVar5 == 0) break;
                            if (uVar14 < 0x40) {
                                *puVar6 = *pwVar9;
                            }
                            wVar4 = pwVar9[1];
                            pwVar9 = pwVar9 + 1;
                            uVar14 = uVar14 + 1;
                            puVar6 = puVar6 + 2;
                        } while (wVar4 != 0);
                    }
                    if (auStack_148[0] != 0) {
                        uVar14 = sym.sfzplane_x64.dll_SfTextToDWordToken(auStack_148,0);
                        sub.VCRUNTIME140.dll_memset(auStack_148,0,0x80);
                        iVar8 = sub.VCRUNTIME140.dll_wcsstr(pwVar9,&global.s2.0x1802cc15c);
                        if (iVar8 != 0) {
                            piVar10 = fcn.180236df0(iVar8 + 2);
                            uVar15 = 0;
                            if (*piVar10 != 0) {
                                puVar6 = auStack_148;
                                do {
                                    iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)();
                                    if (iVar5 == 0) break;
                                    if (uVar15 < 0x40) {
                                        *puVar6 = *piVar10;
                                    }
                                    piVar11 = piVar10 + 1;
                                    piVar10 = piVar10 + 1;
                                    uVar15 = uVar15 + 1;
                                    puVar6 = puVar6 + 2;
                                } while (*piVar11 != 0);
                                uVar16 = uStack_158;
                            }
                            if (auStack_148[0] != 0) {
                                uVar15 = sym.sfzplane_x64.dll_SfTextToDWordToken(auStack_148,0);
                                piVar10 = fcn.180236df0(piVar10);
                                if ((((*piVar10 == 0x29) && (uVar13 < 0x100)) && (uVar14 < 0x100)) && (uVar15 < 0x100))
                                {
                                    uVar17 = (uVar14 & 0xff) << 8 | (uVar15 & 0xff) << 0x10 | uVar13 & 0xff;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    else if (*arg2 == 0x23) {
        uVar14 = 0;
        sub.VCRUNTIME140.dll_memset(auStack_148,0,0x80);
        if (arg2 + 2 != NULL) {
            puVar6 = auStack_148;
            piVar10 = arg2 + 2;
            do {
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswxdigit)(*piVar10);
                if (iVar5 == 0) break;
                iVar3 = *piVar10;
                if (uVar14 < 0x40) {
                    uVar14 = uVar14 + 1;
                    *puVar6 = iVar3;
                    puVar6 = puVar6 + 2;
                }
                piVar11 = piVar10 + 1;
                if (iVar3 == 0) {
                    piVar11 = piVar10;
                }
                piVar10 = piVar11;
            } while (piVar11 != NULL);
        }
        if (auStack_148[0] != 0) {
            iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)();
            puVar6 = auStack_148;
            while (iVar5 != 0) {
                puVar12 = puVar6 + 2;
                if (*puVar6 == 0) {
                    puVar12 = puVar6;
                }
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*puVar12);
                puVar6 = puVar12;
            }
            iVar5 = fcn.1801f76e0(puVar6,0x1802ce190,2);
            if (iVar5 == 0) {
                puVar6 = puVar6 + 4;
            }
            do {
                uVar2 = *puVar6;
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar2);
                if (iVar5 == 0) {
                    if (uVar2 - 0x41 < 6) {
                        iVar5 = 0x37;
                    }
                    else {
                        if (5 < uVar2 - 0x61) goto code_r0x000180235c00;
                        iVar5 = 0x57;
                    }
                }
                else {
                    iVar5 = 0x30;
                }
                uVar13 = (uVar13 * 0x10 - iVar5) + uVar2;
                puVar12 = puVar6 + 2;
                if (*puVar6 == 0) {
                    puVar12 = puVar6;
                }
                puVar6 = puVar12;
            } while( true );
        }
    }
    else {
        iVar5 = fcn.1801f76e0(arg2,0x1802ce190,2);
        if (iVar5 == 0) {
            uVar17 = sym.sfzplane_x64.dll_SfHexToDWordToken(arg2,0);
        }
        else {
            uVar17 = sym.sfzplane_x64.dll_SfTextToDWordToken(arg2,0);
        }
    }
code_r0x000180235c53:
    uStack_168 = uVar17;
    sym.sfzplane_x64.dll_SfCchPrintF(arg1,uVar16 & 0xffffffff,0,L"%#08x");
    fcn.1802a2a80(uStack_48 ^ auStack_188);
    return;
code_r0x000180235c00:
    if (uVar13 < 0x1000000) {
        uVar17 = uVar13 >> 0x10 & 0xff | (uVar13 & 0xff) << 0x10 | uVar13 & 0xff00;
    }
    goto code_r0x000180235c53;
}

