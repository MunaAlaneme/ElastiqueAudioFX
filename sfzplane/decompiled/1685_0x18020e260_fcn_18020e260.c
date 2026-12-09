
//WARNING: Variable defined which should be unmapped: var_38h
//WARNING: Variable defined which should be unmapped: var_10h_2
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_20h
//WARNING: Variable defined which should be unmapped: var_bp_30h

void fcn.18020e260(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ushort *puVar1;
    uint16_t *puVar2;
    code *pcVar3;
    int64_t iVar4;
    ulong ****ppppuVar5;
    int64_t iVar6;
    uint16_t *puVar7;
    int16_t *piVar8;
    SIZE_T dwBytes;
    ulong ***pppuVar9;
    ulong ****ppppuVar10;
    uint64_t uVar11;
    ushort *puVar12;
    size_t sVar13;
    ulong ***pppuVar14;
    int16_t *piVar15;
    int16_t *piVar16;
    uint64_t uVar17;
    int64_t iVar18;
    bool bVar19;
    int64_t var_8h;
    int64_t var_10h;
    uchar auStack_168 [32];
    uint64_t uStack_148;
    ulong ****ppppuStack_138;
    ulong uStack_130;
    uint64_t uStack_128;
    uint64_t uStack_120;
    ushort uStack_118;
    unkbyte6 Stack_116;
    uint64_t uStack_108;
    uint64_t uStack_100;
    int16_t iStack_f8;
    unkbyte6 Stack_f6;
    uint64_t uStack_e8;
    uint64_t uStack_e0;
    ushort uStack_d8;
    unkbyte6 Stack_d6;
    ulong uStack_d0;
    uint64_t uStack_c8;
    uint64_t uStack_c0;
    ulong **appuStack_b8 [2];
    uint64_t uStack_a8;
    uint64_t uStack_a0;
    ulong ****appppuStack_98 [2];
    int64_t var_80h;
    uint64_t var_78h;
    int64_t var_bp_70h;
    int64_t var_60h;
    uint64_t var_58h;
    int64_t var_bp_50h;
    int64_t var_bp_40h;
    int64_t var_38h;
    int64_t var_bp_30h;
    int64_t var_20h;
    uint64_t var_18h;
    int16_t var_10h_2;
    
    var_bp_50h = global.hTemplateFile.0x180327f38 ^ auStack_168;
    uStack_e8 = 0;
    iStack_f8 = 0;
    sVar13 = 0xffffffffffffffff;
    uStack_e0 = 7;
    do {
        sVar13 = sVar13 + 1;
    } while (*(arg1 + sVar13 * 2) != 0);
    fcn.180206610(&iStack_f8,arg1,sVar13);
    iVar18 = arg3;
    if (arg4 != 0) {
        iVar18 = arg4;
    }
    iVar6 = fcn.18020fce0(&iStack_f8,arg3,0);
    uVar17 = uStack_e8;
    if (iVar6 != -1) {
        piVar8 = &iStack_f8;
        if (7 < uStack_e0) {
            piVar8 = CONCAT62(Stack_f6,iStack_f8);
        }
        uStack_128 = 0;
        uStack_120 = 0;
        if (uStack_e8 < 8) {
            ppppuStack_138 = *piVar8;
            uStack_130 = *(piVar8 + 4);
            uStack_120 = 7;
        }
        else {
            uVar11 = uStack_e8 | 7;
            if (0x7ffffffffffffffe < uVar11) {
                uVar11 = 0x7ffffffffffffffe;
            }
            dwBytes = (uVar11 + 1) * 2;
            if (0x7fffffffffffffff < uVar11 + 1) {
                dwBytes = 0xffffffffffffffff;
            }
            ppppuStack_138 = fcn.1801f8ac0(dwBytes);
            sub.VCRUNTIME140.dll_memcpy(ppppuStack_138,piVar8,uVar17 * 2 + 2);
            uStack_120 = uVar11;
        }
        uStack_128 = uVar17;
        fcn.18020dd10(appppuStack_98,&ppppuStack_138);
        if (var_80h != 0) {
            piVar8 = &iStack_f8;
            if (7 < uStack_e0) {
                piVar8 = CONCAT62(Stack_f6,iStack_f8);
            }
            if (1 < uStack_e8) {
                iVar6 = -1;
                if (uStack_e8 - 2 != -1) {
                    iVar6 = uStack_e8 - 2;
                }
                piVar16 = piVar8 + iVar6;
                piVar15 = piVar16 + -0xc0166596;
                do {
                    if (*piVar16 == 0x2e) {
                        iVar6 = 2;
                        puVar7 = 0x1802ccb2c;
                        bVar19 = true;
code_r0x00018020e3fa:
                        if (bVar19) {
                            if (iVar6 != 1) goto code_r0x00018020e402;
                            iVar6 = piVar16 - piVar8 >> 1;
                            if (iVar6 != -1) {
                                uStack_120 = 7;
                                uVar17 = iVar6 + 3;
                                uStack_128 = 0;
                                ppppuStack_138 = ppppuStack_138 & 0xffffffffffff0000;
                                if (uStack_e8 < uVar17) {
                                    fcn.18020fab0();
                                    pcVar3 = swi(3);
                                    (*pcVar3)();
                                    return;
                                }
                                uVar11 = uStack_e8;
                                if (uStack_e8 - uVar17 < uStack_e8) {
                                    uVar11 = uStack_e8 - uVar17;
                                }
                                piVar8 = &iStack_f8;
                                if (7 < uStack_e0) {
                                    piVar8 = CONCAT62(Stack_f6,iStack_f8);
                                }
                                fcn.180206610(&ppppuStack_138,piVar8 + uVar17,uVar11);
                                uStack_c8 = *0x1802cc2e0;
                                uStack_c0 = *0x1802cc2e8;
                                uStack_d8 = 0;
                                uVar17 = uStack_128 - 4;
                                if (uStack_128 < uStack_128 - 4) {
                                    uVar17 = uStack_128;
                                }
                                ppppuVar10 = &ppppuStack_138;
                                if (7 < uStack_120) {
                                    ppppuVar10 = ppppuStack_138;
                                }
                                fcn.180206610(&uStack_d8,ppppuVar10,uVar17);
                                fcn.180206200(&ppppuStack_138);
                                ppppuStack_138 = CONCAT62(Stack_d6,uStack_d8);
                                var_bp_70h._0_2_ = 0;
                                sVar13 = 0xffffffffffffffff;
                                uStack_130 = uStack_d0;
                                var_60h = *0x1802cc2e0;
                                var_58h = *0x1802cc2e8;
                                uStack_128 = uStack_c8;
                                uStack_120 = uStack_c0;
                                do {
                                    sVar13 = sVar13 + 1;
                                } while (*(iVar18 + sVar13 * 2) != 0);
                                fcn.180206610(&var_bp_70h,iVar18,sVar13);
                                uVar17 = uStack_c8;
                                uStack_108 = *0x1802cc2e0;
                                uStack_100 = *0x1802cc2e8;
                                uStack_118 = 0;
                                fcn.180210090(&uStack_118,uStack_c8 + var_80h);
                                ppppuVar10 = appppuStack_98;
                                if (7 < var_78h) {
                                    ppppuVar10 = appppuStack_98[0];
                                }
                                if (uStack_100 - uStack_108 < var_80h) {
                                    uStack_148 = var_80h;
                                    fcn.180204790(&uStack_118,var_80h,0,ppppuVar10);
                                }
                                else {
                                    uVar11 = var_80h + uStack_108;
                                    puVar12 = &uStack_118;
                                    if (7 < uStack_100) {
                                        puVar12 = CONCAT62(Stack_116,uStack_118);
                                    }
                                    puVar1 = puVar12 + uStack_108;
                                    uStack_108 = uVar11;
                                    sub.VCRUNTIME140.dll_memmove(puVar1,ppppuVar10,var_80h * 2);
                                    puVar12[uVar11] = 0;
                                }
                                ppppuVar10 = &ppppuStack_138;
                                if (7 < uStack_c0) {
                                    ppppuVar10 = CONCAT62(Stack_d6,uStack_d8);
                                }
                                if (uStack_100 - uStack_108 < uVar17) {
                                    uStack_148 = uVar17;
                                    fcn.180204790(&uStack_118,uVar17,0,ppppuVar10);
                                }
                                else {
                                    uVar11 = uVar17 + uStack_108;
                                    puVar12 = &uStack_118;
                                    if (7 < uStack_100) {
                                        puVar12 = CONCAT62(Stack_116,uStack_118);
                                    }
                                    puVar1 = puVar12 + uStack_108;
                                    uStack_108 = uVar11;
                                    sub.VCRUNTIME140.dll_memmove(puVar1,ppppuVar10,uVar17 * 2);
                                    puVar12[uVar11] = 0;
                                }
                                fcn.18020e8d0(appuStack_b8,&uStack_118,&var_bp_70h);
                                if (7 < uStack_100) {
                                    iVar4 = CONCAT62(Stack_116,uStack_118);
                                    iVar18 = uStack_100 * 2;
                                    iVar6 = iVar4;
                                    if ((0xfff < iVar18 + 2U) && (iVar6 = *(iVar4 + -8), 0x1f < (iVar4 - iVar6) - 8U))
                                    goto code_r0x00018020e6ab;
                                    fcn.1802a29ec(iVar6);
                                }
                                uStack_118 = 0;
                                uStack_108 = *0x1802cc2e0;
                                uStack_100 = *0x1802cc2e8;
                                if (7 < var_58h) {
                                    iVar4 = CONCAT62(var_bp_70h._2_6_,var_bp_70h);
                                    iVar18 = var_58h * 2;
                                    iVar6 = iVar4;
                                    if ((0xfff < iVar18 + 2U) && (iVar6 = *(iVar4 + -8), 0x1f < (iVar4 - iVar6) - 8U))
                                    {
code_r0x00018020e6ab:
                                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                                                  (iVar6,iVar18 + 0x29);
                                        pcVar3 = swi(3);
                                        (*pcVar3)();
                                        return;
                                    }
                                    fcn.1802a29ec(iVar6);
                                }
                                pppuVar9 = CONCAT62(appuStack_b8[0]._2_6_,appuStack_b8[0]._0_2_);
                                pppuVar14 = appuStack_b8;
                                if (7 < uStack_a0) {
                                    pppuVar14 = pppuVar9;
                                }
                                if (0 < arg2) {
                                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                              (arg1,arg2,pppuVar14,0xffffffffffffffff);
                                    pppuVar9 = CONCAT62(appuStack_b8[0]._2_6_,appuStack_b8[0]._0_2_);
                                }
                                if (7 < uStack_a0) {
                                    iVar18 = uStack_a0 * 2;
                                    ppppuVar10 = pppuVar9;
                                    if ((0xfff < iVar18 + 2U) &&
                                       (ppppuVar10 = pppuVar9[-1], 0x1f < pppuVar9 + (-8 - ppppuVar10)))
                                    goto code_r0x00018020e76a;
                                    fcn.1802a29ec(ppppuVar10);
                                }
                                appuStack_b8[0]._0_2_ = 0;
                                uStack_a8 = *0x1802cc2e0;
                                uStack_a0 = *0x1802cc2e8;
                                if (7 < uStack_120) {
                                    iVar18 = uStack_120 * 2;
                                    ppppuVar10 = ppppuStack_138;
                                    if ((0xfff < iVar18 + 2U) &&
                                       (ppppuVar10 = ppppuStack_138[-1], 0x1f < ppppuStack_138 + (-8 - ppppuVar10))) {
code_r0x00018020e76a:
                                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                                                  (ppppuVar10,iVar18 + 0x29);
                                        pcVar3 = swi(3);
                                        (*pcVar3)();
                                        return;
                                    }
                                    fcn.1802a29ec(ppppuVar10);
                                }
                            }
                            break;
                        }
                    }
code_r0x00018020e417:
                    if (piVar16 == piVar8) break;
                    piVar16 = piVar16 + -1;
                    piVar15 = piVar15 + -1;
                } while( true );
            }
        }
        if (7 < var_78h) {
            iVar18 = var_78h * 2;
            ppppuVar10 = appppuStack_98[0];
            if ((0xfff < iVar18 + 2U) &&
               (ppppuVar10 = appppuStack_98[0][-1], 0x1f < appppuStack_98[0] + (-8 - ppppuVar10)))
            goto code_r0x00018020e7ea;
            fcn.1802a29ec(ppppuVar10);
        }
    }
    if (7 < uStack_e0) {
        ppppuVar5 = CONCAT62(Stack_f6,iStack_f8);
        iVar18 = uStack_e0 * 2;
        ppppuVar10 = ppppuVar5;
        if ((0xfff < iVar18 + 2U) && (ppppuVar10 = ppppuVar5[-1], 0x1f < ppppuVar5 + (-8 - ppppuVar10))) {
code_r0x00018020e7ea:
            (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)(ppppuVar10,iVar18 + 0x29);
            pcVar3 = swi(3);
            (*pcVar3)();
            return;
        }
        fcn.1802a29ec(ppppuVar10);
    }
    fcn.1802a2a80(var_bp_50h ^ auStack_168);
    return;
code_r0x00018020e402:
    puVar2 = piVar15 + 1 + puVar7;
    puVar7 = puVar7 + 1;
    iVar6 = iVar6 + -1;
    bVar19 = *puVar2 == *puVar7;
    if (*puVar2 < *puVar7) goto code_r0x00018020e417;
    goto code_r0x00018020e3fa;
}

