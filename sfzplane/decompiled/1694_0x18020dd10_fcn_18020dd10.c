
//WARNING: Variable defined which should be unmapped: var_9h
//WARNING: Variable defined which should be unmapped: var_1h
//WARNING: Variable defined which should be unmapped: var_11h
//WARNING: Variable defined which should be unmapped: var_1fh
//WARNING: Variable defined which should be unmapped: var_31h
//WARNING: Variable defined which should be unmapped: var_21h
//WARNING: Variable defined which should be unmapped: var_29h
//WARNING: Type propagation algorithm not settling

void fcn.18020dd10(int64_t arg1,int64_t arg2)

{
    ushort *puVar1;
    char16_t *pcVar2;
    uint16_t uVar3;
    uint64_t uVar4;
    code *pcVar5;
    int64_t iVar6;
    int64_t iVar7;
    char16_t *pcVar8;
    int64_t iVar9;
    ulong *puVar10;
    uint16_t *puVar11;
    ulong *******pppppppuVar12;
    ushort *puVar13;
    ulong *******pppppppuVar14;
    ulong *******pppppppuVar15;
    uint16_t *puVar16;
    uint64_t n;
    ulong *******pppppppuVar17;
    uint16_t *puVar18;
    uint64_t uVar19;
    uint64_t uVar20;
    bool bVar21;
    bool bVar22;
    ulong uVar23;
    int64_t var_fh;
    int64_t var_17h;
    int64_t var_1fh;
    uchar auStack_d8 [32];
    uint64_t uStack_b8;
    ulong *puStack_a8;
    ulong auStack_a0 [2];
    int64_t iStack_90;
    uint64_t uStack_88;
    ulong *******pppppppuStack_80;
    ulong uStack_78;
    int64_t iStack_70;
    uint64_t uStack_68;
    ulong *******pppppppuStack_60;
    uchar auStack_58 [7];
    int64_t var_49h;
    int64_t var_41h;
    uchar auStack_40 [7];
    int64_t var_31h;
    int64_t var_29h;
    int16_t var_21h;
    int64_t var_11h;
    int64_t var_9h;
    int16_t var_1h;
    
    uVar20 = *0x1802cc2e8;
    iVar9 = *0x1802cc2e0;
    _auStack_40 = global.hTemplateFile.0x180327f38 ^ auStack_d8;
    uVar4 = *(arg2 + 0x10);
    uVar19 = pppppppuStack_80 >> 0x10;
    pppppppuStack_80 = uVar19 << 0x10;
    pppppppuVar12 = pppppppuStack_80;
    iStack_70 = *0x1802cc2e0;
    uStack_68 = *0x1802cc2e8;
    puVar18 = arg2;
    if (7 < *(arg2 + 0x18)) {
        puVar18 = *arg2;
    }
    puStack_a8 = arg1;
    if (0xe < uVar4) {
        puVar16 = puVar18;
        do {
            iVar7 = puVar18 + ((uVar4 - 0xe) * 2 - puVar16) >> 1;
            puVar11 = NULL;
            if (iVar7 != 0) {
                uVar3 = *puVar16;
                while (uVar3 != 0x50) {
                    if (iVar7 == 1) goto code_r0x00018020ddcc;
                    puVar16 = puVar16 + 1;
                    iVar7 = iVar7 + -1;
                    uVar3 = *puVar16;
                }
                puVar11 = puVar16;
            }
code_r0x00018020ddcc:
            if (puVar11 == NULL) goto code_r0x00018020de2b;
            uVar3 = *puVar11;
            iVar7 = 0xf;
            pcVar8 = L"ProgramFilesX64";
            if (0x4f < uVar3) {
                bVar21 = uVar3 < 0x50;
                bVar22 = uVar3 == 0x50;
                do {
                    if (!bVar21 && !bVar22) break;
                    if (iVar7 == 1) {
                        n = puVar11 - puVar18 >> 1;
                        goto code_r0x00018020de25;
                    }
                    pcVar2 = puVar11 + -0xc0166533 + pcVar8;
                    pcVar8 = pcVar8 + 1;
                    iVar7 = iVar7 + -1;
                    bVar21 = *pcVar2 < *pcVar8;
                    bVar22 = *pcVar2 == *pcVar8;
                } while (!bVar21);
            }
            puVar16 = puVar11 + 1;
        } while( true );
    }
    n = 0xffffffffffffffff;
code_r0x00018020de25:
    if (n == 0xffffffffffffffff) {
code_r0x00018020de2b:
        pppppppuStack_80 = uVar19 << 0x10;
        *arg1 = pppppppuVar12;
        *(arg1 + 8) = uStack_78;
        iStack_70 = *0x1802cc2e0;
        uStack_68 = *0x1802cc2e8;
        *(arg1 + 0x10) = iVar9;
        *(arg1 + 0x18) = uVar20;
        fcn.180206200(arg2);
    }
    else {
        stack0xffffffffffffffb0 = *0x1802cc2e0;
        stack0xffffffffffffffb8 = *0x1802cc2e8;
        if (uVar4 < n) {
            n = uVar4;
        }
        pppppppuStack_60 = pppppppuStack_60 & 0xffffffffffff0000;
        iVar9 = arg2;
        if (7 < *(arg2 + 0x18)) {
            iVar9 = *arg2;
        }
        fcn.180206610(&pppppppuStack_60,iVar9,n);
        fcn.180206200(&pppppppuStack_80);
        iStack_70 = stack0xffffffffffffffb0;
        stack0xffffffffffffffb0 = 0;
        uStack_68 = stack0xffffffffffffffb8;
        stack0xffffffffffffffb8 = 7;
        pppppppuStack_80 = pppppppuStack_60;
        uStack_78 = _auStack_58;
        pppppppuStack_60 = pppppppuStack_60 & 0xffffffffffff0000;
        fcn.180206610(&pppppppuStack_60,0x1802cca88,3);
        iVar9 = fcn.18020fce0(arg2,0x1802cca90,0);
        if (iVar9 != -1) {
            fcn.180206610(&pppppppuStack_60,0x1802cca90,0xc);
        }
        uVar4 = stack0xffffffffffffffb0;
        iStack_90 = *0x1802cc2e0;
        uStack_88 = *0x1802cc2e8;
        auStack_a0[0]._0_2_ = 0;
        fcn.180210090(auStack_a0,stack0xffffffffffffffb0 + 0x2c);
        if (uStack_88 - iStack_90 < 0x2c) {
            uStack_b8 = 0x2c;
            fcn.180204790(auStack_a0,0x2c,0,L"ProgramFilesX86\\SOUND FORGE Shared Plug-Ins\\");
        }
        else {
            iVar9 = iStack_90 + 0x2c;
            puVar13 = auStack_a0;
            if (7 < uStack_88) {
                puVar13 = CONCAT62(auStack_a0[0]._2_6_,auStack_a0[0]);
            }
            puVar1 = puVar13 + iStack_90;
            iStack_90 = iVar9;
            sub.VCRUNTIME140.dll_memmove(puVar1,L"ProgramFilesX86\\SOUND FORGE Shared Plug-Ins\\",0x58);
            puVar13[iVar9] = 0;
        }
        uVar19 = stack0xffffffffffffffb8;
        pppppppuVar12 = pppppppuStack_60;
        pppppppuVar15 = &pppppppuStack_60;
        if (7 < stack0xffffffffffffffb8) {
            pppppppuVar15 = pppppppuStack_60;
        }
        if (uStack_88 - iStack_90 < uVar4) {
            uStack_b8 = uVar4;
            fcn.180204790(auStack_a0,uVar4,0,pppppppuVar15);
            pppppppuVar12 = pppppppuStack_60;
            uVar19 = stack0xffffffffffffffb8;
        }
        else {
            iVar9 = iStack_90 + uVar4;
            puVar13 = auStack_a0;
            if (7 < uStack_88) {
                puVar13 = CONCAT62(auStack_a0[0]._2_6_,auStack_a0[0]);
            }
            puVar1 = puVar13 + iStack_90;
            iStack_90 = iVar9;
            sub.VCRUNTIME140.dll_memmove(puVar1,pppppppuVar15,uVar4 * 2);
            puVar13[iVar9] = 0;
        }
        if (uStack_88 - iStack_90 < 0xc) {
            uStack_b8 = 0xc;
            puVar10 = fcn.180204790(auStack_a0,0xc,0,L"\\Help Files\\");
        }
        else {
            iVar9 = iStack_90 + 0xc;
            puVar13 = auStack_a0;
            if (7 < uStack_88) {
                puVar13 = CONCAT62(auStack_a0[0]._2_6_,auStack_a0[0]);
            }
            puVar1 = puVar13 + iStack_90;
            iStack_90 = iVar9;
            sub.VCRUNTIME140.dll_memmove(puVar1,L"\\Help Files\\",0x18);
            puVar10 = auStack_a0;
            puVar13[iVar9] = 0;
        }
        pppppppuVar15 = *puVar10;
        uVar4 = puVar10[2];
        uVar20 = puVar10[3];
        puVar10[2] = 0;
        puVar10[3] = 7;
        *puVar10 = 0;
        pppppppuVar17 = &pppppppuStack_60;
        if (7 < uVar20) {
            pppppppuVar17 = pppppppuVar15;
        }
        pppppppuStack_60 = pppppppuVar15;
        _auStack_58 = puVar10[1];
        unique0x100008cc = uVar4;
        unique0x100008d4 = uVar20;
        if (uStack_68 - iStack_70 < uVar4) {
            uStack_b8 = uVar4;
            uVar23 = fcn.180204790(&pppppppuStack_80,uVar4,0,pppppppuVar17);
            pppppppuVar15 = pppppppuStack_60;
            uVar20 = stack0xffffffffffffffb8;
        }
        else {
            iVar9 = uVar4 + iStack_70;
            pppppppuVar14 = &pppppppuStack_80;
            if (7 < uStack_68) {
                pppppppuVar14 = pppppppuStack_80;
            }
            iVar7 = iStack_70 * 2;
            iStack_70 = iVar9;
            uVar23 = sub.VCRUNTIME140.dll_memmove(pppppppuVar14 + iVar7,pppppppuVar17,uVar4 * 2);
            *(pppppppuVar14 + iVar9 * 2) = 0;
        }
        if (7 < uVar20) {
            iVar9 = uVar20 * 2;
            pppppppuVar17 = pppppppuVar15;
            if ((0xfff < iVar9 + 2U) &&
               (pppppppuVar17 = pppppppuVar15[-1], 0x1f < pppppppuVar15 + (-8 - pppppppuVar17)))
            goto code_r0x00018020e161;
            uVar23 = fcn.1802a29ec(pppppppuVar17);
        }
        if (7 < uStack_88) {
            iVar6 = CONCAT62(auStack_a0[0]._2_6_,auStack_a0[0]);
            iVar9 = uStack_88 * 2;
            iVar7 = iVar6;
            if ((0xfff < iVar9 + 2U) && (iVar7 = *(iVar6 + -8), 0x1f < (iVar6 - iVar7) - 8U)) {
code_r0x00018020e161:
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)(uVar23,iVar9 + 0x29);
                pcVar5 = swi(3);
                (*pcVar5)();
                return;
            }
            fcn.1802a29ec(iVar7);
        }
        uVar4 = uStack_68;
        iVar7 = iStack_70;
        pppppppuVar15 = pppppppuStack_80;
        pppppppuStack_80 = pppppppuStack_80 & 0xffffffffffff0000;
        *puStack_a8 = pppppppuVar15;
        puStack_a8[1] = uStack_78;
        iVar9 = *0x1802cc2e0;
        iStack_70 = *0x1802cc2e0;
        uStack_68 = *0x1802cc2e8;
        puStack_a8[2] = iVar7;
        puStack_a8[3] = uVar4;
        if (7 < uVar19) {
            iVar7 = uVar19 * 2;
            pppppppuVar15 = pppppppuVar12;
            if ((0xfff < iVar7 + 2U) &&
               (pppppppuVar15 = pppppppuVar12[-1], 0x1f < pppppppuVar12 + (-8 - pppppppuVar15))) {
code_r0x00018020e201:
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)(iVar9,iVar7 + 0x29);
                pcVar5 = swi(3);
                (*pcVar5)();
                return;
            }
            iVar9 = fcn.1802a29ec(pppppppuVar15);
            if (7 < uStack_68) {
                iVar7 = uStack_68 * 2;
                pppppppuVar12 = pppppppuStack_80;
                if ((0xfff < iVar7 + 2U) &&
                   (pppppppuVar12 = pppppppuStack_80[-1], 0x1f < pppppppuStack_80 + (-8 - pppppppuVar12)))
                goto code_r0x00018020e201;
                fcn.1802a29ec(pppppppuVar12);
            }
        }
        iStack_70 = *0x1802cc2e0;
        uStack_68 = *0x1802cc2e8;
        pppppppuStack_80 = pppppppuStack_80 & 0xffffffffffff0000;
        fcn.180206200(arg2);
    }
    fcn.1802a2a80(_auStack_40 ^ auStack_d8);
    return;
}

