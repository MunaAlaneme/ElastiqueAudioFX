
//WARNING: Variable defined which should be unmapped: lpPoints
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_8h_2
//WARNING: Variable defined which should be unmapped: lpRect
//WARNING: Variable defined which should be unmapped: var_14h_2
//WARNING: Variable defined which should be unmapped: var_20h
//WARNING: Variable defined which should be unmapped: var_28h
//WARNING: Variable defined which should be unmapped: var_30h_2

void fcn.180274050(HWND arg1,int64_t arg2)

{
    bool bVar1;
    HWND HVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int *piVar9;
    ulong uVar10;
    int16_t *piVar11;
    int64_t iVar12;
    int16_t *piVar13;
    int iVar14;
    int iVar15;
    int16_t iVar16;
    int64_t iVar17;
    int *piVar18;
    uint32_t uVar19;
    uint32_t uVar20;
    int16_t *piVar21;
    int64_t *piVar22;
    int iVar23;
    uint32_t uVar24;
    int iVar25;
    int iVar26;
    void *pvVar27;
    uint64_t uVar28;
    uint32_t uVar29;
    int iVar30;
    int32_t var_8h;
    int32_t var_ch;
    int var_10h_2;
    int32_t var_14h;
    int32_t var_bp_18h;
    int32_t var_1ch;
    int lpPoints;
    int32_t var_24h;
    int64_t nIDDlgItem;
    int64_t var_38h_2;
    int64_t var_40h_2;
    int64_t var_48h_2;
    int64_t var_78h_2;
    int64_t var_90h;
    int64_t var_120h;
    uchar auStack_268 [32];
    int iStack_248;
    int iStack_240;
    int iStack_238;
    int iStack_230;
    HWND HStack_228;
    uint64_t uStack_220;
    HMODULE HStack_218;
    ulong uStack_210;
    uint32_t uStack_208;
    int iStack_204;
    int iStack_200;
    uint32_t uStack_1fc;
    ulong uStack_1f8;
    int iStack_1f0;
    int iStack_1ec;
    int iStack_1e8;
    int iStack_1e4;
    int iStack_1e0;
    int iStack_1dc;
    int64_t iStack_1d8;
    int64_t iStack_1d0;
    int iStack_1c8;
    int iStack_1c4;
    uint32_t uStack_1c0;
    HWND HStack_1b8;
    int *piStack_1b0;
    int64_t iStack_1a8;
    int iStack_1a0;
    uint64_t uStack_198;
    int64_t iStack_190;
    int iStack_188;
    int iStack_184;
    int iStack_180;
    int iStack_17c;
    ulong uStack_178;
    ulong uStack_170;
    int iStack_168;
    int iStack_164;
    int iStack_160;
    int iStack_15c;
    int iStack_158;
    int iStack_154;
    int iStack_150;
    int iStack_14c;
    int iStack_148;
    int iStack_144;
    uint32_t auStack_138 [2];
    int64_t iStack_130;
    int aiStack_128 [2];
    uchar auStack_120 [24];
    uchar auStack_108 [24];
    uchar auStack_f0 [24];
    uchar auStack_d8 [80];
    uint32_t var_80h;
    uint32_t var_7ch;
    int32_t var_78h;
    uint32_t var_74h;
    WPARAM wParam;
    WPARAM var_68h;
    int32_t var_bp_60h;
    uint32_t var_5ch;
    uint32_t var_58h;
    HWND hDlg;
    int64_t var_48h;
    int64_t var_40h;
    uint32_t var_38h;
    int64_t var_30h_2;
    int64_t var_28h;
    int var_20h;
    int32_t var_1ch_2;
    int32_t var_14h_2;
    int lpRect;
    int32_t var_8h_2;
    int32_t var_4h;
    
    var_40h = global.hTemplateFile.0x180327f38 ^ auStack_268;
    HStack_1b8 = arg1;
    iStack_1a8 = arg2;
    piVar9 = sym.sfzplane_x64.dll_SfGetUIFontSize(100);
    uVar20 = *arg2;
    iVar17 = *(arg2 + 0x38);
    uVar24 = uVar20 >> 8 & 0xf;
    uStack_1fc = uVar20 & 0x3000;
    uVar29 = uVar20 & 0xc000;
    uVar19 = uVar20 & 0xf0;
    if (iVar17 == 0) {
        iVar17 = 0x18032f4a0;
    }
    uStack_1c0 = uVar29;
    piStack_1b0 = piVar9;
    (*_sym.imp.USER32.dll_SetWindowTextW)(arg1,iVar17);
    iStack_1d0 = sym.sfzplane_x64.dll_SfGetUIFont(100);
    iStack_1d8 = 0;
    if ((((uVar19 == 0x10) || (uVar19 == 0x20)) || (uVar19 == 0x30)) || (uVar19 == 0x40)) {
        iStack_1d8 = sym.sfzplane_x64.dll_SfLoadIcon(0);
    }
    uVar10 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,0x3e9);
    if (iStack_1d8 == 0) {
        uStack_178 = 0;
        uStack_170 = 0;
        (*_sym.imp.USER32.dll_ShowWindow)(uVar10,0);
    }
    else {
        (*_sym.imp.USER32.dll_GetClientRect)(uVar10,&uStack_178);
        (*_sym.imp.USER32.dll_SendMessageW)(uVar10,0x170,iStack_1d8,0);
    }
    //switch table (13 cases) at 0x180274f4c
    switch(uVar20 & 0xf) {
    case 1:
        iVar17 = 1;
        pvVar27 = global.0x1802cc3a8;
        goto code_r0x0001802741ab;
    case 2:
        uStack_208 = 3;
        fcn.180273fd0(auStack_138,3,global.0x1802cc3b8);
        fcn.180273fd0(auStack_120,4,global.0x1802cc3c0);
        iVar12 = 5;
        pvVar27 = global.0x1802cc3c8;
        goto code_r0x00018027420c;
    case 3:
        fcn.180273fd0(auStack_138,6,global.0x1802cc3d0);
        fcn.180273fd0(auStack_120,7,global.0x1802cc3d8);
        iVar17 = 3;
        uStack_208 = 3;
        fcn.180273fd0(auStack_108,2,global.0x1802cc3b0);
        break;
    case 4:
        fcn.180273fd0(auStack_138,6,global.0x1802cc3d0);
        iVar17 = 2;
        uStack_208 = 2;
        fcn.180273fd0(auStack_120,7,global.0x1802cc3d8);
        *(arg2 + 0x20) = 1;
        break;
    case 5:
        iVar17 = 4;
        pvVar27 = global.0x1802cc3c0;
code_r0x0001802741ab:
        fcn.180273fd0(auStack_138,iVar17,pvVar27);
        iVar17 = 2;
        uStack_208 = 2;
        fcn.180273fd0(auStack_120,2,global.0x1802cc3b0);
        break;
    default:
        iVar17 = 1;
        uStack_208 = 1;
        fcn.180273fd0(auStack_138,1,global.0x1802cc3a8);
        *arg2 = *arg2 & 0xfffffff0;
        break;
    case 10:
        fcn.180273fd0(auStack_138,6,global.0x1802cc3d0);
        fcn.180273fd0(auStack_120,100,global.0x1802cc3e0);
        iVar17 = 7;
        pvVar27 = global.0x1802cc3d8;
        goto code_r0x0001802742f4;
    case 0xb:
        fcn.180273fd0(auStack_138,6,global.0x1802cc3d0);
        fcn.180273fd0(auStack_120,7,global.0x1802cc3d8);
        uStack_208 = 3;
        iVar12 = 0x65;
        pvVar27 = global.0x1802cc3f0;
code_r0x00018027420c:
        iVar17 = 3;
        fcn.180273fd0(auStack_108,iVar12,pvVar27);
        *(arg2 + 0x20) = 1;
        break;
    case 0xc:
        fcn.180273fd0(auStack_138,6,global.0x1802cc3d0);
        fcn.180273fd0(auStack_120,7,global.0x1802cc3d8);
        iVar17 = 0x66;
        pvVar27 = global.0x1802cc3e8;
code_r0x0001802742f4:
        fcn.180273fd0(auStack_108,iVar17,pvVar27);
        iVar17 = 4;
        uStack_208 = 4;
        fcn.180273fd0(auStack_f0,2,global.0x1802cc3b0);
        break;
    case 0xd:
        fcn.180273fd0(auStack_138,6,global.0x1802cc3d0);
        fcn.180273fd0(auStack_120,100,global.0x1802cc3e0);
        fcn.180273fd0(auStack_108,7,global.0x1802cc3d8);
        fcn.180273fd0(auStack_f0,0x66,global.0x1802cc3e8);
        iVar17 = 5;
        uStack_208 = 5;
        fcn.180273fd0(auStack_d8,2,global.0x1802cc3b0);
    }
    if ((*(arg2 + 0x48) == 0) || (*(arg2 + 0x40) == 0)) {
        iStack_1e4 = 0;
    }
    else {
        iStack_1e4 = 1;
    }
    if (*(arg2 + 0x20) != 0) {
        uVar10 = (*_sym.imp.USER32.dll_GetSystemMenu)(arg1,0);
        (*_sym.imp.USER32.dll_EnableMenuItem)(uVar10,0xf060,1);
    }
    if (uVar29 == 0x4000) {
        fcn.180273fd0(auStack_138,1,global.0x1802cc420);
        iVar17 = 2;
        pvVar27 = global.0x1802cc3b0;
    }
    else {
        if (uVar29 != 0x8000) {
            if (uVar29 == 0xc000) {
                uVar20 = iVar17 + 1;
                uStack_208 = uVar20;
                fcn.180273fd0(auStack_138 + iVar17 * 6,200,global.0x1802cc400);
            }
            else {
                uVar20 = uStack_208;
            }
            goto code_r0x000180274516;
        }
        fcn.180273fd0(auStack_138,0xca,global.0x1802cc410);
        iVar17 = 0xcb;
        pvVar27 = global.0x1802cc418;
    }
    fcn.180273fd0(auStack_120,iVar17,pvVar27);
    uVar20 = 2;
    uStack_208 = 2;
code_r0x000180274516:
    if ((uStack_1fc == 0x1000) && (*(arg2 + 0x28) == 0)) {
        uVar10 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                           (global.0x18032f470,global.0x1802cc3f8);
        *(arg2 + 0x28) = uVar10;
    }
    uVar19 = uVar20 - 1;
    if (uVar24 < uVar20 - 1) {
        uVar19 = uVar24;
    }
    iStack_190 = uVar19 * 0x18;
    auStack_138[uVar19 * 6 + 1] = auStack_138[uVar19 * 6 + 1] | 1;
    auStack_138[1] = auStack_138[1] | 0x20000;
    uVar10 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,0x3ea);
    (*_sym.imp.USER32.dll_GetClientRect)(uVar10,&iStack_188);
    (*_sym.imp.USER32.dll_ShowWindow)(uVar10,0);
    uStack_198 = uVar20;
    if (uVar20 != 0) {
        piVar18 = aiStack_128;
        uVar28 = uStack_198;
        iVar3 = iStack_180;
        do {
            if (iVar3 - iStack_188 < *piVar9 + *piVar18) {
                iVar3 = iStack_188 + *piVar9 + *piVar18;
                iStack_180 = iVar3;
            }
            piVar18 = piVar18 + 6;
            uVar28 = uVar28 - 1;
        } while (uVar28 != 0);
    }
    if (uVar29 == 0xc000) {
        iVar17 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                           (global.0x18032f470,global.0x1802cc408);
        sym.sfzplane_x64.dll_SfGetTextExtent(iStack_1d0,iVar17,0xffffffff,&uStack_1f8);
        if (iStack_180 - iStack_188 < uStack_1f8 + *piVar9) {
            iStack_180 = uStack_1f8 + *piVar9 + iStack_188;
        }
    }
    (*_sym.imp.USER32.dll_GetClientRect)(arg1,&iStack_168);
    iStack_1a0 = iStack_160 - iStack_168;
    iStack_204 = iStack_15c - iStack_164;
    uVar10 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,0x3e9);
    (*_sym.imp.USER32.dll_GetWindowRect)(uVar10,&iStack_148);
    (*_sym.imp.USER32.dll_MapWindowPoints)(0,arg1,&iStack_148,2);
    iStack_200 = iStack_144 - iStack_164;
    iStack_1e0 = iStack_148 - iStack_168;
    uVar10 = (*_sym.imp.USER32.dll_GetDlgItem)(arg1,0x3eb);
    (*_sym.imp.USER32.dll_GetClientRect)(uVar10,&iStack_158);
    iStack_1dc = iStack_14c - iStack_154;
    iVar23 = iStack_150 - iStack_158;
    iVar3 = (*_sym.imp.USER32.dll_GetSystemMetrics)(0);
    iStack_1f0 = iVar3;
    iVar4 = (*_sym.imp.USER32.dll_GetSystemMetrics)(1);
    piVar9 = piStack_1b0;
    iVar17 = iStack_1d0;
    iVar4 = iVar4 * 3 + (iVar4 * 3 >> 0x1f & 3U);
    iVar5 = iVar4 >> 2;
    iStack_1ec = iVar5 - (iVar4 >> 0x1f) >> 1;
    if (uStack_1c0 != 0xc000) {
        iStack_1ec = iVar5;
    }
    if (iStack_1d8 != 0) {
        iVar3 = iVar3 + ((uStack_178 - uStack_170) - (iStack_148 - iStack_168));
        iStack_1f0 = iVar3;
    }
    piVar21 = *(arg2 + 8);
    iVar5 = 0;
    iVar4 = iVar5;
    do {
        iVar16 = *piVar21;
        piVar13 = piVar21;
        piVar11 = piVar21;
        if (iVar16 != 0) {
            do {
                piVar11 = piVar13;
                if (iVar16 == 10) break;
                piVar11 = piVar13 + 1;
                if (iVar16 == 0) {
                    piVar11 = piVar13;
                }
                iVar16 = *piVar11;
                piVar13 = piVar11;
            } while (iVar16 != 0);
            iVar3 = iStack_1f0;
        }
        if (*piVar11 == 0) {
            iVar12 = -1;
            do {
                iVar12 = iVar12 + 1;
            } while (piVar21[iVar12] != 0);
            if (iVar12 == 0) goto code_r0x0001802747e1;
            iVar5 = 1;
            piVar11 = piVar21 + iVar12;
        }
        uVar28 = piVar11 - piVar21 >> 1;
        if (uVar28 < 1) {
            iVar4 = iVar4 + 1;
        }
        else {
            sym.sfzplane_x64.dll_SfGetTextExtent(iVar17,piVar21,uVar28 & 0xffffffff,&uStack_1f8);
            iVar26 = *piVar9 + uStack_1f8;
            uStack_1f8 = CONCAT44(uStack_1f8._4_4_,iVar26);
            iVar4 = iVar4 + (iVar26 + -1 + iVar3) / iVar3;
            iVar25 = iVar3;
            if (iVar26 < iVar3) {
                iVar25 = iVar26;
            }
            if (iVar23 <= iVar25) {
                iVar23 = iVar25;
            }
            if (iVar5 != 0) goto code_r0x0001802747e1;
        }
        piVar21 = piVar11 + 1;
    } while( true );
code_r0x000180274987:
    iVar4 = uStack_1f8._4_4_ * iVar25;
    if (iStack_204 < uStack_1f8._4_4_ * iVar25) {
        iVar4 = iStack_204;
    }
    iVar26 = iVar5;
    if (iVar5 < iStack_1c4) {
        iVar26 = iStack_1c4;
    }
    iVar23 = iStack_1ec;
    iStack_1e8 = iVar25;
    iStack_1dc = iVar5;
    goto code_r0x0001802749ba;
code_r0x0001802747e1:
    iVar17 = iStack_1a8;
    iStack_1c8 = 0;
    iVar5 = iVar4 + 1;
    if (iStack_1e4 != 0) {
        iVar5 = iVar4;
    }
    iVar5 = iVar5 * piVar9[1];
    if (iVar5 < iStack_1dc) {
        iVar5 = iStack_1dc;
    }
    iVar4 = iVar3;
    if (iVar23 < iVar3) {
        iVar4 = iVar23;
    }
    iVar23 = iStack_1ec;
    if (iVar5 < iStack_1ec) {
        iVar23 = iVar5;
    }
    iStack_1ec = iVar23;
    iStack_1c4 = iVar4;
    if (iStack_1e4 != 0) {
        iVar12 = *(iStack_1a8 + 0x48);
        if (iVar12 == 0) {
            uVar28 = 0;
        }
        else {
            uVar28 = 0xffffffffffffffff;
            do {
                uVar28 = uVar28 + 1;
            } while (*(iVar12 + uVar28 * 2) != 0);
        }
        sym.sfzplane_x64.dll_SfGetTextExtent(iStack_1d0,iVar12,uVar28 & 0xffffffff,&uStack_1f8);
        if (iVar4 < uStack_1f8) {
            iVar4 = uStack_1f8;
        }
        iStack_1c8 = uStack_1f8._4_4_;
        iStack_1c4 = iVar4;
        if (iVar3 < iVar4) {
            iStack_1c4 = iVar3;
        }
    }
    piVar9 = piStack_1b0;
    iVar5 = 0;
    iStack_1dc = 0;
    bVar1 = false;
    iVar4 = 0;
    iStack_1e8 = 0;
    if (uStack_1fc == 0x1000) {
        piVar21 = *(iVar17 + 0x28);
        uStack_1f8 = 0;
        iVar25 = iVar5;
code_r0x0001802748c0:
        iVar16 = *piVar21;
        piVar11 = piVar21;
        while ((iVar16 != 0 && (iVar16 != 10))) {
            piVar13 = piVar11 + 1;
            if (iVar16 == 0) {
                piVar13 = piVar11;
            }
            piVar11 = piVar13;
            iVar16 = *piVar13;
        }
        if (*piVar11 == 0) {
            iVar17 = -1;
            do {
                iVar17 = iVar17 + 1;
            } while (piVar21[iVar17] != 0);
            if (iVar17 == 0) goto code_r0x000180274987;
            bVar1 = true;
            piVar11 = piVar21 + iVar17;
        }
        uVar28 = piVar11 - piVar21 >> 1;
        if (uVar28 < 1) {
            iVar25 = iVar25 + 1;
            piVar21 = piVar11 + 1;
        }
        else {
            sym.sfzplane_x64.dll_SfGetTextExtent(iStack_1d0,piVar21,uVar28 & 0xffffffff,&uStack_1f8);
            iVar23 = uStack_1f8 + *piVar9 * 3;
            uStack_1f8 = CONCAT44(uStack_1f8._4_4_,iVar23);
            iVar25 = iVar25 + (iVar23 + -1 + iVar3) / iVar3;
            iVar4 = iVar3;
            if (iVar23 < iVar3) {
                iVar4 = iVar23;
            }
            if (iVar5 <= iVar4) {
                iVar5 = iVar4;
            }
            if (bVar1) goto code_r0x000180274987;
            piVar21 = piVar11 + 1;
        }
        goto code_r0x0001802748c0;
    }
    iVar26 = iStack_1c4;
code_r0x0001802749ba:
    iVar5 = iStack_1e0;
    if (iVar26 < iVar3) {
        iVar3 = iVar26;
    }
    iVar25 = iStack_1e0 * 2;
    iVar26 = iVar3 + iVar25;
    if (iVar3 + iVar25 < iStack_1a0) {
        iVar26 = iStack_1a0;
    }
    if (iStack_1d8 != 0) {
        iVar26 = iVar26 + (uStack_170 - uStack_178) + iStack_1e0;
    }
    iStack_204 = iStack_204 + (iStack_154 - iStack_14c) + iVar23;
    if (uStack_1fc == 0x1000) {
        iStack_204 = iStack_204 + iVar4 + iStack_200;
    }
    if (iStack_1e4 != 0) {
        iStack_204 = iStack_204 + iStack_1c8 + iStack_200;
    }
    iVar23 = iStack_204;
    iVar30 = (iStack_180 - iStack_188) * uStack_208 + (uStack_208 - 1) * *piStack_1b0;
    iVar14 = iVar30 + iVar25;
    if (iVar14 < iVar26) {
        iVar14 = iVar26;
    }
    if (iStack_1d8 == 0) {
        iVar26 = iVar14;
        if (iStack_1f0 + iVar25 <= iVar14) {
            iVar26 = iStack_1f0 + iVar25;
        }
    }
    else {
        iVar26 = (iStack_1e0 * 3 - uStack_178) + uStack_170 + iStack_1f0;
        if (iVar14 < iVar26) {
            iVar26 = iVar14;
        }
    }
    if (uStack_1c0 == 0xc000) {
        iVar25 = (*_sym.imp.USER32.dll_GetSystemMetrics)(0);
        iVar25 = (iVar25 * 3 >> 0x1f & 7U) + iVar25 * 3 >> 3;
        iVar14 = (*_sym.imp.USER32.dll_GetSystemMetrics)(1);
        iVar17 = iStack_1a8;
        HVar2 = HStack_1b8;
        iVar14 = iVar14 * 3 + (iVar14 * 3 >> 0x1f & 7U) >> 3;
        if (iVar25 <= iVar26) {
            iVar25 = iVar26;
        }
        iVar26 = iVar25;
        iStack_230 = (iVar14 * 2) / 3;
        if ((iStack_230 <= iVar23) && (iStack_230 = iVar14, iVar23 < iVar14)) {
            iStack_230 = iVar23;
        }
        iStack_238 = iVar26 + iVar5 * -2;
        iStack_240 = iStack_200 + iVar23;
        *(iStack_1a8 + 0x1c) = iStack_230 + iStack_200 * 2;
        uStack_210 = 0;
        HStack_218 = global.hModule.0x18032f460;
        uStack_220 = 0xc9;
        HStack_228 = HStack_1b8;
        iStack_248 = iStack_1e0;
        uVar10 = fcn.180216a60(0x200,0x1802d0f68,0,0x50220844);
        (*_sym.imp.USER32.dll_SendMessageW)(uVar10,0x30,iStack_1d0);
        (*_sym.imp.USER32.dll_SetDlgItemTextW)(HVar2,0xc9,*(iVar17 + 0x10));
    }
    iVar23 = (*_sym.imp.USER32.dll_GetSystemMetrics)(0x5c);
    iVar25 = (*_sym.imp.USER32.dll_GetSystemMetrics)(7);
    iVar14 = (*_sym.imp.USER32.dll_GetSystemMetrics)(5);
    iVar6 = (*_sym.imp.USER32.dll_GetSystemMetrics)(0x5c);
    iVar7 = (*_sym.imp.USER32.dll_GetSystemMetrics)(8);
    iVar8 = (*_sym.imp.USER32.dll_GetSystemMetrics)(6);
    iVar15 = iStack_204 + 0xc;
    iStack_240 = (*_sym.imp.USER32.dll_GetSystemMetrics)(4);
    iStack_240 = iVar15 + (iVar8 + iVar6 + iVar7) * 2 + iStack_240;
    iStack_238 = 6;
    iStack_248 = iVar26 + (iVar23 + iVar25 + iVar14 + 6) * 2;
    (*_sym.imp.USER32.dll_SetWindowPos)(HStack_1b8,0,0,0);
    uVar10 = (*_sym.imp.USER32.dll_GetDlgItem)(HStack_1b8,0x3eb);
    (*_sym.imp.USER32.dll_SendMessageW)(uVar10,0x30,iStack_1d0);
    iVar23 = iStack_200;
    iVar25 = iStack_1e0;
    if (iStack_1d8 != 0) {
        iVar25 = (iStack_1e0 * 2 - uStack_178) + uStack_170;
    }
    iStack_238 = 4;
    iVar5 = (((iVar26 - iVar25) + iVar5 * -2) - iVar3) / 2 + iVar25;
    iStack_240 = iStack_1ec;
    if (iVar5 <= iVar25) {
        iVar5 = iVar25;
    }
    iStack_248 = iVar3;
    (*_sym.imp.USER32.dll_SetWindowPos)(uVar10,0,iVar5,iStack_200);
    iVar17 = iStack_1a8;
    HVar2 = HStack_1b8;
    if (uStack_1fc == 0x1000) {
        iStack_240 = iStack_204 - (iVar4 + iVar23 * 2 + (iStack_17c - iStack_184));
        iStack_238 = iStack_1dc + *piStack_1b0 * 3;
        uVar28 = 0x50032003;
        if (iStack_1e8 < 2) {
            uVar28 = 0x50030003;
        }
        uStack_210 = 0;
        HStack_218 = global.hModule.0x18032f460;
        uStack_220 = 300;
        HStack_228 = HStack_1b8;
        iStack_248 = iVar5;
        iStack_230 = iVar4;
        uVar10 = fcn.180216a60(0,0x1802d1270,*(iStack_1a8 + 0x28),uVar28);
        (*_sym.imp.USER32.dll_SendMessageW)(uVar10,0x30,iStack_1d0);
        (*_sym.imp.USER32.dll_CheckDlgButton)(HVar2,300,**(iVar17 + 0x30));
    }
    HVar2 = HStack_1b8;
    if (iStack_1e4 == 0) {
        iVar17 = iStack_1d0;
    }
    else {
        iVar23 = iStack_200;
        if (uStack_1fc == 0x1000) {
            iVar23 = iStack_200 * 2;
        }
        iStack_240 = iStack_204 - (iVar23 + iVar4 + iStack_1c8 + (iStack_17c - iStack_184) + iStack_200);
        uStack_210 = 0;
        HStack_218 = global.hModule.0x18032f460;
        uStack_220 = 0x136;
        HStack_228 = HStack_1b8;
        iStack_230 = iStack_1c8;
        iStack_248 = iVar5;
        iStack_238 = iVar3;
        uVar10 = fcn.180216a60(0,0x1802d0fe0,*(iVar17 + 0x48),0x500300e0);
        iVar17 = iStack_1d0;
        (*_sym.imp.USER32.dll_SendMessageW)(uVar10,0x30,iStack_1d0);
    }
    piVar9 = piStack_1b0;
    iVar26 = iVar26 - iVar30;
    iVar23 = ((iStack_184 - iStack_17c) - iStack_200) + iStack_204;
    iVar3 = iVar26 - iStack_1e0;
    if (uStack_1fc != 0x1000) {
        iVar3 = iVar26 / 2;
    }
    if (uStack_198 != 0) {
        piVar22 = &iStack_130;
        uVar28 = uStack_198;
        do {
            uStack_220 = *(piVar22 + -1);
            iStack_238 = iStack_180 - iStack_188;
            iStack_230 = iStack_17c - iStack_184;
            uStack_210 = 0;
            HStack_218 = global.hModule.0x18032f460;
            HStack_228 = HVar2;
            iStack_248 = iVar3;
            iStack_240 = iVar23;
            uVar10 = fcn.180216a60(0,0x1802d1270,*piVar22,*(piVar22 + -4));
            (*_sym.imp.USER32.dll_SendMessageW)(uVar10,0x30,iVar17);
            piVar22 = piVar22 + 3;
            iVar3 = iVar3 + (*piVar9 - iStack_188) + iStack_180;
            uVar28 = uVar28 - 1;
        } while (uVar28 != 0);
    }
    (*_sym.imp.USER32.dll_SetDlgItemTextW)(HVar2);
    sym.sfzplane_x64.dll_SfWndCenter(HVar2,0,0,0x8001);
    (*_sym.imp.USER32.dll_SendMessageW)(HVar2,0x28,1);
    uVar10 = (*_sym.imp.USER32.dll_GetDlgItem)(HVar2,*(auStack_138 + iStack_190));
    (*_sym.imp.USER32.dll_SendMessageW)(HVar2,0x28,uVar10);
    fcn.1802a2a80(var_40h ^ auStack_268);
    return;
}

