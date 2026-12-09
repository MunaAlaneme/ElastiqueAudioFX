
//WARNING: Variable defined which should be unmapped: var_18h
//WARNING: Variable defined which should be unmapped: var_4h

void sym.sfzplane_x64.dll_SfTextToTimeToken(uint64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    ushort uVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    uint uVar6;
    uint32_t uVar7;
    uint uVar8;
    ushort *puVar9;
    uint64_t *puVar10;
    uint64_t uVar11;
    int64_t iVar12;
    uint uVar13;
    uint64_t *puVar14;
    ushort *puVar15;
    uint64_t uVar16;
    int iVar17;
    uint32_t uVar18;
    int iVar19;
    int64_t var_8h;
    int32_t var_10h;
    int64_t var_18h;
    int64_t var_bp_20h;
    int64_t var_28h;
    uint64_t var_30h;
    uint64_t var_40h;
    int64_t s;
    int64_t var_100h;
    int64_t var_110h;
    int64_t var_158h;
    ulong auStack_170 [5];
    uint uStack_148;
    uint uStack_144;
    ushort *puStack_140;
    uint32_t uStack_138;
    int64_t *piStack_130;
    ushort *puStack_128;
    int64_t iStack_120;
    uint64_t uStack_118;
    uint64_t auStack_108 [8];
    ushort uStack_c8;
    ushort auStack_c6 [63];
    uint64_t uStack_48;
    int var_4h;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ &uStack_148;
    iVar19 = 0;
    uStack_144 = 0;
    uStack_148 = 0;
    uVar6 = 0;
    if (arg1 == 0) {
        iVar12 = 0;
    }
    else {
        iVar12 = -1;
        do {
            iVar12 = iVar12 + 1;
        } while (*(arg1 + iVar12 * 2) != 0);
    }
    iVar17 = iVar12 * 4;
    uVar16 = 0xffffffffffffff0;
    iVar12 = iVar17;
    uVar11 = iVar12 * 2 + 0x11;
    if (uVar11 <= iVar12 * 2 + 2U) {
        uVar11 = 0xffffffffffffff0;
    }
    uVar11 = uVar11 & 0xfffffffffffffff0;
    auStack_170[0] = 0x180233a9e;
    piStack_130 = arg3;
    uStack_118 = arg1;
    fcn.1802a2b80();
    iVar3 = -uVar11;
    uVar11 = iVar12 * 4 + 0x13;
    puVar9 = auStack_170 + iVar3 + 0x28;
    if (uVar11 <= iVar12 * 4 + 4U) {
        uVar11 = uVar16;
    }
    uVar11 = uVar11 & 0xfffffffffffffff0;
    puStack_140 = puVar9;
    puStack_128 = puVar9;
    *(auStack_170 + iVar3) = 0x180233ace;
    fcn.1802a2b80();
    iVar4 = -uVar11;
    iVar12 = auStack_170 + iVar4 + iVar3 + 0x28;
    iStack_120 = iVar12;
    *(auStack_170 + iVar4 + iVar3) = 0x180233aeb;
    fcn.180235e70(arg1,puVar9,iVar12,iVar17 + 1);
    if (arg2 == 0) {
        uVar18 = 0;
        iVar12 = 0;
        uVar8 = 0;
        do {
            uVar13 = uVar8;
            puVar9 = puStack_140;
            uVar2 = *puStack_140;
            *(auStack_170 + iVar4 + iVar3) = 0x180233c80;
            uVar7 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar2);
            uVar18 = uVar18 | uVar7;
            uStack_138 = uVar18;
            *(auStack_170 + iVar4 + iVar3) = 0x180233c99;
            puStack_140 = fcn.180236150(auStack_108,puVar9,0x20);
            if (auStack_108[0] == 0) break;
            puVar9 = &uStack_c8;
            uStack_144 = uStack_148;
            uStack_148 = uVar6;
            *(auStack_170 + iVar4 + iVar3) = 0x180233cd1;
            sub.VCRUNTIME140.dll_memset(&uStack_c8,0,0x80);
            iVar17 = 0x3f;
            puVar14 = auStack_108;
            while( true ) {
                uVar11 = *puVar14;
                *(auStack_170 + iVar4 + iVar3) = 0x180233ce9;
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar11);
                if ((iVar5 == 0) && (*puVar14 != 0x2b)) break;
                puVar10 = puVar14 + 2;
                if (*puVar14 == 0) {
                    puVar10 = puVar14;
                }
                puVar14 = puVar10;
            }
            *(auStack_170 + iVar4 + iVar3) = 0x180233d1a;
            iVar5 = fcn.180205aa0(puVar14,0x18032f7e4,global.0x18032f7f4);
            if (iVar5 == 0) {
                puVar9 = auStack_c6;
                uStack_c8 = 0x2d;
                iVar17 = 0x3e;
                puVar14 = puVar14 + global.0x18032f7f4 * 2;
            }
            iVar1 = *puVar14;
            while (iVar1 != 0) {
                *(auStack_170 + iVar4 + iVar3) = 0x180233d68;
                iVar5 = fcn.180205aa0(puVar14,&global.0x18032f7f8,global.0x18032f808);
                if (iVar5 == 0) {
                    iVar12 = global.0x18032f808 * 2;
                }
                else {
                    *(auStack_170 + iVar4 + iVar3) = 0x180233d8d;
                    iVar5 = fcn.180205aa0(puVar14,&global.0x18032f80c,global.0x18032f81c);
                    if (iVar5 == 0) {
                        iVar12 = global.0x18032f81c * 2;
                        if (0 < iVar17) {
                            *puVar9 = 0x2e;
                            puVar9 = puVar9 + 1;
                            iVar17 = iVar17 + -1;
                        }
                    }
                    else {
                        uVar11 = *puVar14;
                        *(auStack_170 + iVar4 + iVar3) = 0x180233db3;
                        iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar11);
                        if (iVar5 == 0) break;
                        if (0 < iVar17) {
                            *puVar9 = *puVar14;
                            puVar9 = puVar9 + 1;
                            iVar17 = iVar17 + -1;
                        }
                        iVar12 = 2;
                    }
                }
                puVar14 = puVar14 + iVar12;
                iVar1 = *puVar14;
            }
            uVar18 = uStack_138;
            *(auStack_170 + iVar4 + iVar3) = 0x180233dea;
            uVar8 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(&uStack_c8);
            iVar12 = -1;
            do {
                iVar12 = iVar12 + 1;
            } while (*(auStack_108 + iVar12 * 2) != 0);
            iVar19 = iVar19 + 1;
            uVar6 = uVar13;
        } while (iVar19 < 4);
        if (((uVar18 != 0) || (1 < iVar19)) && (3 < iVar12)) {
            uVar11 = iVar12 - 3;
            do {
                uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
        }
        puVar9 = puStack_140;
    }
    else {
        do {
            *(auStack_170 + iVar4 + iVar3) = 0x180233b12;
            puVar9 = fcn.180236150(auStack_108,puVar9,0x20);
            if (auStack_108[0] == 0) break;
            uStack_144 = uStack_148;
            puVar15 = &uStack_c8;
            uStack_148 = uVar6;
            *(auStack_170 + iVar4 + iVar3) = 0x180233b46;
            sub.VCRUNTIME140.dll_memset(&uStack_c8,0,0x80);
            iVar17 = 0x3f;
            puVar14 = auStack_108;
            while( true ) {
                uVar11 = *puVar14;
                *(auStack_170 + iVar4 + iVar3) = 0x180233b5b;
                iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(uVar11);
                if ((iVar5 == 0) && (*puVar14 != 0x2b)) break;
                puVar10 = puVar14 + 2;
                if (*puVar14 == 0) {
                    puVar10 = puVar14;
                }
                puVar14 = puVar10;
            }
            *(auStack_170 + iVar4 + iVar3) = 0x180233b8c;
            iVar5 = fcn.180205aa0(puVar14,0x18032f7e4,global.0x18032f7f4);
            if (iVar5 == 0) {
                puVar15 = auStack_c6;
                uStack_c8 = 0x2d;
                iVar17 = 0x3e;
                puVar14 = puVar14 + global.0x18032f7f4 * 2;
            }
            iVar1 = *puVar14;
            while (iVar1 != 0) {
                *(auStack_170 + iVar4 + iVar3) = 0x180233bd6;
                iVar5 = fcn.180205aa0(puVar14,&global.0x18032f7f8,global.0x18032f808);
                if (iVar5 == 0) {
                    iVar12 = global.0x18032f808 * 2;
                }
                else {
                    *(auStack_170 + iVar4 + iVar3) = 0x180233bfb;
                    iVar5 = fcn.180205aa0(puVar14,&global.0x18032f80c,global.0x18032f81c);
                    if (iVar5 == 0) {
                        iVar12 = global.0x18032f81c * 2;
                        if (0 < iVar17) {
                            *puVar15 = 0x2e;
                            puVar15 = puVar15 + 1;
                            iVar17 = iVar17 + -1;
                        }
                    }
                    else {
                        uVar11 = *puVar14;
                        *(auStack_170 + iVar4 + iVar3) = 0x180233c21;
                        iVar5 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar11);
                        if (iVar5 == 0) break;
                        if (0 < iVar17) {
                            *puVar15 = *puVar14;
                            puVar15 = puVar15 + 1;
                            iVar17 = iVar17 + -1;
                        }
                        iVar12 = 2;
                    }
                }
                puVar14 = puVar14 + iVar12;
                iVar1 = *puVar14;
            }
            *(auStack_170 + iVar4 + iVar3) = 0x180233c54;
            uVar6 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(&uStack_c8);
            iVar19 = iVar19 + 1;
        } while (iVar19 < 3);
    }
    if (piStack_130 != NULL) {
        *piStack_130 = uStack_118 + *(iStack_120 + (puVar9 - puStack_128 >> 1) * 4) * 2;
    }
    uVar18 = uStack_48;
    *(auStack_170 + iVar4 + iVar3) = 0x180233ec9;
    fcn.1802a2a80(uVar18 ^ &uStack_148);
    return;
}

