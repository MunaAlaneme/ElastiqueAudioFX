
int64_t fcn.180116944(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int64_t iVar12;
    uint32_t uVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int64_t iVar26;
    int iVar27;
    int64_t iVar28;
    int64_t iVar29;
    int64_t iVar30;
    int iVar31;
    float fVar32;
    int iStack_258;
    int iStack_250;
    int iStack_228;
    uint *puStack_1d8;
    int iStack_170;
    int iStack_168;
    int iStack_160;
    int iStack_158;
    int iStack_150;
    int iStack_148;
    int iStack_138;
    int iStack_128;
    int iStack_120;
    int iStack_118;
    int iStack_110;
    int iStack_108;
    int iStack_100;
    int iStack_f8;
    int iStack_f0;
    int iStack_e8;
    int iStack_e0;
    int iStack_d8;
    int iStack_d0;
    int iStack_c8;
    int iStack_c0;
    int iStack_b8;
    int iStack_b0;
    int iStack_a8;
    int iStack_a0;
    int iStack_98;
    int iStack_90;
    int iStack_88;
    int iStack_78;
    int iStack_70;
    int iStack_58;
    int iStack_40;
    int64_t iStack_18;
    
    iVar19 = arg1;
    iVar21 = 1 << (arg1 & 0x1f);
    if (iVar21 < 9) {
        return arg4;
    }
    uVar1 = arg4 + iVar21 * 8;
    iVar22 = 2;
    iVar18 = -2;
    if (2 < iVar19) {
        puStack_1d8 = arg4;
        do {
            if ((iVar19 + iVar18) % 3 == 0) {
                iVar18 = iVar18 + -3;
                iVar22 = iVar22 + 3;
                iVar27 = 1 << (iVar22 & 0x1f);
                iVar16 = 1 << (arg3 + iVar18 & 0x1fU);
                iVar21 = ((iVar27 >> 2) >> 0x1d) + iVar27 >> 3;
                if (0 < iVar21) {
                    iVar23 = iVar16 * 8;
                    iVar24 = iVar16 * 0x18;
                    iVar20 = iVar16 * 0x14;
                    iStack_138 = 0;
                    iVar8 = ((iVar27 >> 1) >> 0x1e) + iVar27 >> 2;
                    iVar9 = iVar27 / 2;
                    iVar15 = iVar27 * 3;
                    iVar12 = iVar16;
                    iVar10 = iVar16 * 4;
                    iStack_120 = 0;
                    iStack_128 = iVar16 * 6;
                    iStack_110 = iVar16 * 4;
                    iStack_118 = iVar16 * 2;
                    iStack_108 = 0;
                    iStack_100 = iVar16 * 2;
                    iVar7 = iVar16 * 0x1c;
                    iStack_e0 = iVar16 * 0x15;
                    iStack_e8 = iVar16 * 7;
                    iStack_d0 = 0;
                    iStack_d8 = iVar16 * 0x12;
                    iStack_f0 = iVar16 * 6;
                    iStack_c0 = 0;
                    iStack_b8 = iVar16 * 0xf;
                    iStack_c8 = iVar16 * 5;
                    iVar5 = iVar16 * 0x10;
                    iStack_b0 = 0;
                    iStack_150 = iVar16 * 8;
                    iStack_148 = iVar16 * 0xc;
                    iStack_158 = iVar16 * 4;
                    iVar14 = iVar16 * 0xc;
                    iStack_a8 = 0;
                    iStack_98 = iVar16 * 9;
                    iStack_a0 = iVar16 * 3;
                    iStack_90 = 0;
                    iStack_160 = iVar16 * 0xe;
                    iStack_88 = iVar16 * 0xc;
                    iStack_168 = iVar16 * 10;
                    iStack_170 = iVar16 * 6;
                    iStack_40 = 0;
                    iStack_78 = 0;
                    iStack_228 = 0;
                    iVar17 = 0;
                    iStack_f8 = iVar16;
                    do {
                        iVar4 = iVar8 - iVar17;
                        *puStack_1d8 = *(arg2 + iVar12 * iVar4 * 4);
                        puStack_1d8[4] = 0.0 - *(arg2 + iStack_120 * 4);
                        iVar28 = iVar8 - iStack_40;
                        puStack_1d8[8] = *(arg2 + iVar12 * iVar28 * 4);
                        puStack_1d8[0xc] = 0.0 - *(arg2 + iStack_108 * 4);
                        if (iVar8 < iStack_228) {
                            fVar32 = 0.0 - *(arg2 + (iStack_228 - iVar8) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar8 - iStack_228) * iVar12 * 4);
                        }
                        puStack_1d8[0x10] = fVar32;
                        if (iVar8 < iStack_228) {
                            fVar32 = *(arg2 + (iVar9 - iStack_228) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_90 * 4);
                        }
                        puStack_1d8[0x14] = 0.0 - fVar32;
                        iVar11 = iVar17 * 4;
                        if (iVar8 < iVar11) {
                            fVar32 = 0.0 - *(arg2 + (iVar11 - iVar8) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar8 + iVar17 * -4) * iVar12 * 4);
                        }
                        puStack_1d8[0x18] = fVar32;
                        if (iVar8 < iVar11) {
                            fVar32 = *(arg2 + (iVar9 + iVar17 * -4) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_a8 * 4);
                        }
                        puStack_1d8[0x1c] = 0.0 - fVar32;
                        iVar6 = iVar17 * 5;
                        uVar13 = iVar15 >> 1;
                        if (iVar8 < iVar6) {
                            if (iVar9 < iVar6) {
                                puStack_1d8[0x20] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -5) * iVar12 * 4);
                                if (iVar6 <= iVar8) goto code_r0x000180116fb0;
                                fVar32 = *(arg2 + (iVar6 - iVar9) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x20] = 0.0 - *(arg2 + (iVar6 - iVar8) * iVar12 * 4);
                                if (iVar6 <= iVar8) goto code_r0x000180116fb0;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -5) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x20] = *(arg2 + (iVar8 + iVar17 * -5) * iVar12 * 4);
code_r0x000180116fb0:
                            fVar32 = 0.0 - *(arg2 + iStack_b0 * 4);
                        }
                        puStack_1d8[0x24] = fVar32;
                        iVar2 = iVar17 * 6;
                        if (iVar8 < iVar2) {
                            if (iVar9 < iVar2) {
                                puStack_1d8[0x28] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -6) * iVar12 * 4);
                                if (iVar2 <= iVar8) goto code_r0x000180117087;
                                fVar32 = *(arg2 + (iVar2 - iVar9) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x28] = 0.0 - *(arg2 + (iVar2 - iVar8) * iVar12 * 4);
                                if (iVar2 <= iVar8) goto code_r0x000180117087;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -6) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x28] = *(arg2 + (iVar8 + iVar17 * -6) * iVar12 * 4);
code_r0x000180117087:
                            fVar32 = 0.0 - *(arg2 + iStack_c0 * 4);
                        }
                        puStack_1d8[0x2c] = fVar32;
                        iVar3 = iVar17 * 7;
                        if (iVar8 < iVar3) {
                            if (iVar9 < iVar3) {
                                iVar25 = (uVar13 >> 0x1e) + iVar15 >> 2;
                                if (iVar25 < iVar3) {
                                    puStack_1d8[0x30] = *(arg2 + (iVar3 - iVar25) * iVar12 * 4);
                                }
                                else {
                                    puStack_1d8[0x30] = 0.0 - *(arg2 + (iVar25 + iVar17 * -7) * iVar12 * 4);
                                }
                                if (iVar3 <= iVar8) goto code_r0x000180117187;
                                if ((uVar13 >> 0x1e) + iVar15 >> 2 < iVar3) {
                                    fVar32 = *(arg2 + ((iVar27 + 0x1c) * iVar16 +
                                                      iVar16 * -0x1c + iStack_138 * iVar16 * -0x1c) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + (iVar3 - iVar9) * iVar12 * 4);
                                }
                            }
                            else {
                                puStack_1d8[0x30] = 0.0 - *(arg2 + (iVar3 - iVar8) * iVar12 * 4);
                                if (iVar3 <= iVar8) goto code_r0x000180117187;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -7) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x30] = *(arg2 + (iVar8 + iVar17 * -7) * iVar12 * 4);
code_r0x000180117187:
                            fVar32 = 0.0 - *(arg2 + iStack_d0 * 4);
                        }
                        puStack_1d8[0x34] = fVar32;
                        puStack_1d8[1] = *(arg2 + (iVar4 + -1) * iVar12 * 4);
                        puStack_1d8[5] = 0.0 - *(arg2 + iStack_f8 * 4);
                        puStack_1d8[9] = *(arg2 + (iVar28 + -2) * iVar12 * 4);
                        puStack_1d8[0xd] = 0.0 - *(arg2 + iStack_118 * 4);
                        if (iVar8 < iStack_228 + 3) {
                            fVar32 = 0.0 - *(arg2 + ((iStack_228 - iVar8) + 3) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar8 - iStack_228) + -3) * iVar12 * 4);
                        }
                        puStack_1d8[0x11] = fVar32;
                        if (iVar8 < iStack_228 + 3) {
                            fVar32 = *(arg2 + ((iVar9 - iStack_228) + -3) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_a0 * 4);
                        }
                        puStack_1d8[0x15] = 0.0 - fVar32;
                        if (iVar8 < iVar11 + 4) {
                            fVar32 = 0.0 - *(arg2 + ((iVar11 + 4) - iVar8) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar8 + iVar17 * -4 + -4) * iVar12 * 4);
                        }
                        puStack_1d8[0x19] = fVar32;
                        if (iVar8 < iVar11 + 4) {
                            fVar32 = *(arg2 + (iVar9 + iVar17 * -4 + -4) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_158 * 4);
                        }
                        puStack_1d8[0x1d] = 0.0 - fVar32;
                        iVar25 = iVar6 + 5;
                        if (iVar8 < iVar25) {
                            if (iVar9 < iVar25) {
                                puStack_1d8[0x21] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -5 + -5) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117434;
                                fVar32 = *(arg2 + ((iVar6 - iVar9) + 5) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x21] = 0.0 - *(arg2 + ((iVar6 - iVar8) + 5) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117434;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -5 + -5) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x21] = *(arg2 + (iVar8 + iVar17 * -5 + -5) * iVar12 * 4);
code_r0x000180117434:
                            fVar32 = 0.0 - *(arg2 + iStack_c8 * 4);
                        }
                        puStack_1d8[0x25] = fVar32;
                        iVar25 = iVar17 * 6 + 6;
                        if (iVar8 < iVar25) {
                            if (iVar9 < iVar25) {
                                puStack_1d8[0x29] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -6 + -6) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117528;
                                fVar32 = *(arg2 + ((iVar2 - iVar9) + 6) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x29] = 0.0 - *(arg2 + ((iVar2 - iVar8) + 6) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117528;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -6 + -6) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x29] = *(arg2 + (iVar8 + iVar17 * -6 + -6) * iVar12 * 4);
code_r0x000180117528:
                            fVar32 = 0.0 - *(arg2 + iStack_f0 * 4);
                        }
                        puStack_1d8[0x2d] = fVar32;
                        iVar25 = iVar3 + 7;
                        if (iVar8 < iVar25) {
                            if (iVar9 < iVar25) {
                                iVar31 = (uVar13 >> 0x1e) + iVar15 >> 2;
                                if (iVar31 < iVar25) {
                                    puStack_1d8[0x31] = *(arg2 + ((iVar3 - iVar31) + 7) * iVar12 * 4);
                                }
                                else {
                                    puStack_1d8[0x31] = 0.0 - *(arg2 + (iVar31 + iVar17 * -7 + -7) * iVar12 * 4);
                                }
                                if (iVar25 <= iVar8) goto code_r0x000180117643;
                                if ((uVar13 >> 0x1e) + iVar15 >> 2 < iVar25) {
                                    fVar32 = *(arg2 + ((iVar27 + 0x23) * iVar16 +
                                                      iVar16 * -0x2a + iVar16 * -0x1c * iStack_138) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + ((iVar3 - iVar9) + 7) * iVar12 * 4);
                                }
                            }
                            else {
                                puStack_1d8[0x31] = 0.0 - *(arg2 + ((iVar3 - iVar8) + 7) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117643;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -7 + -7) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x31] = *(arg2 + (iVar8 + iVar17 * -7 + -7) * iVar12 * 4);
code_r0x000180117643:
                            fVar32 = 0.0 - *(arg2 + iStack_e8 * 4);
                        }
                        puStack_1d8[0x35] = fVar32;
                        puStack_1d8[2] = *(arg2 + (iVar4 + -2) * iVar12 * 4);
                        puStack_1d8[6] = 0.0 - *(arg2 + iStack_100 * 4);
                        puStack_1d8[10] = *(arg2 + (iVar28 + -4) * iVar12 * 4);
                        puStack_1d8[0xe] = 0.0 - *(arg2 + iStack_110 * 4);
                        if (iVar8 < iStack_228 + 6) {
                            puStack_1d8[0x12] = 0.0 - *(arg2 + ((iStack_228 - iVar8) + 6) * iVar12 * 4);
                            puStack_1d8[0x16] = 0.0 - *(arg2 + ((iVar9 - iStack_228) + -6) * iVar12 * 4);
                        }
                        else {
                            puStack_1d8[0x12] = *(arg2 + ((iVar8 - iStack_228) + -6) * iVar12 * 4);
                            puStack_1d8[0x16] = 0.0 - *(arg2 + iStack_170 * 4);
                        }
                        if (iVar8 < iVar11 + 8) {
                            puStack_1d8[0x1a] = 0.0 - *(arg2 + ((iVar11 + 8) - iVar8) * iVar12 * 4);
                            puStack_1d8[0x1e] = 0.0 - *(arg2 + (iVar9 + iVar17 * -4 + -8) * iVar12 * 4);
                        }
                        else {
                            puStack_1d8[0x1a] = *(arg2 + (iVar8 + iVar17 * -4 + -8) * iVar12 * 4);
                            puStack_1d8[0x1e] = 0.0 - *(arg2 + iStack_150 * 4);
                        }
                        iVar25 = iVar6 + 10;
                        if (iVar8 < iVar25) {
                            if (iVar9 < iVar25) {
                                puStack_1d8[0x22] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -5 + -10) * iVar12 * 4)
                                ;
                                if (iVar25 <= iVar8) goto code_r0x000180117924;
                                fVar32 = *(arg2 + ((iVar6 - iVar9) + 10) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x22] = 0.0 - *(arg2 + ((iVar6 - iVar8) + 10) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117924;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -5 + -10) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x22] = *(arg2 + (iVar8 + iVar17 * -5 + -10) * iVar12 * 4);
code_r0x000180117924:
                            fVar32 = 0.0 - *(arg2 + iStack_168 * 4);
                        }
                        puStack_1d8[0x26] = fVar32;
                        iVar25 = iVar17 * 6 + 0xc;
                        if (iVar8 < iVar25) {
                            if (iVar9 < iVar25) {
                                puStack_1d8[0x2a] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -6 + -0xc) * iVar12 * 4
                                            );
                                if (iVar25 <= iVar8) goto code_r0x000180117a18;
                                fVar32 = *(arg2 + ((iVar2 - iVar9) + 0xc) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x2a] = 0.0 - *(arg2 + ((iVar2 - iVar8) + 0xc) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117a18;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -6 + -0xc) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x2a] = *(arg2 + (iVar8 + iVar17 * -6 + -0xc) * iVar12 * 4);
code_r0x000180117a18:
                            fVar32 = 0.0 - *(arg2 + iStack_88 * 4);
                        }
                        puStack_1d8[0x2e] = fVar32;
                        iVar25 = iVar3 + 0xe;
                        if (iVar8 < iVar25) {
                            if (iVar9 < iVar25) {
                                iVar31 = (uVar13 >> 0x1e) + iVar15 >> 2;
                                if (iVar31 < iVar25) {
                                    puStack_1d8[0x32] = *(arg2 + ((iVar3 - iVar31) + 0xe) * iVar12 * 4);
                                }
                                else {
                                    puStack_1d8[0x32] = 0.0 - *(arg2 + (iVar31 + iVar17 * -7 + -0xe) * iVar12 * 4);
                                }
                                if (iVar25 <= iVar8) goto code_r0x000180117b33;
                                if ((uVar13 >> 0x1e) + iVar15 >> 2 < iVar25) {
                                    fVar32 = *(arg2 + ((iVar27 + 0xe) * iVar16 +
                                                      iVar16 * -0x1c + iStack_138 * iVar16 * -0x1c) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + ((iVar3 - iVar9) + 0xe) * iVar12 * 4);
                                }
                            }
                            else {
                                puStack_1d8[0x32] = 0.0 - *(arg2 + ((iVar3 - iVar8) + 0xe) * iVar12 * 4);
                                if (iVar25 <= iVar8) goto code_r0x000180117b33;
                                fVar32 = 0.0 - *(arg2 + (iVar9 + iVar17 * -7 + -0xe) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x32] = *(arg2 + (iVar8 + iVar17 * -7 + -0xe) * iVar12 * 4);
code_r0x000180117b33:
                            fVar32 = 0.0 - *(arg2 + iStack_160 * 4);
                        }
                        puStack_1d8[0x36] = fVar32;
                        puStack_1d8[3] = *(arg2 + (iVar4 + -3) * iVar12 * 4);
                        puStack_1d8[7] = 0.0 - *(arg2 + (iStack_78 + iVar16 * 3) * 4);
                        puStack_1d8[0xb] = *(arg2 + (iVar28 + -6) * iVar12 * 4);
                        puStack_1d8[0xf] = 0.0 - *(arg2 + iStack_128 * 4);
                        if (iVar8 < iStack_228 + 9) {
                            puStack_1d8[0x13] = 0.0 - *(arg2 + ((iStack_228 - iVar8) + 9) * iVar12 * 4);
                            puStack_1d8[0x17] = 0.0 - *(arg2 + ((iVar9 - iStack_228) + -9) * iVar12 * 4);
                        }
                        else {
                            puStack_1d8[0x13] = *(arg2 + ((iVar8 - iStack_228) + -9) * iVar12 * 4);
                            puStack_1d8[0x17] = 0.0 - *(arg2 + iStack_98 * 4);
                        }
                        if (iVar8 < iVar11 + 0xc) {
                            puStack_1d8[0x1b] = 0.0 - *(arg2 + ((iVar11 + 0xc) - iVar8) * iVar12 * 4);
                            puStack_1d8[0x1f] = 0.0 - *(arg2 + (iVar17 * -4 + iVar9 + -0xc) * iVar12 * 4);
                        }
                        else {
                            puStack_1d8[0x1b] = *(arg2 + (iVar8 + iVar17 * -4 + -0xc) * iVar12 * 4);
                            puStack_1d8[0x1f] = 0.0 - *(arg2 + iStack_148 * 4);
                        }
                        iVar11 = iVar6 + 0xf;
                        if (iVar8 < iVar11) {
                            if (iVar9 < iVar11) {
                                puStack_1d8[0x23] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -5 + -0xf) * iVar12 * 4
                                            );
                                if (iVar11 <= iVar8) goto code_r0x000180117dfc;
                                fVar32 = *(arg2 + ((iVar6 - iVar9) + 0xf) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x23] = 0.0 - *(arg2 + ((iVar6 - iVar8) + 0xf) * iVar12 * 4);
                                if (iVar11 <= iVar8) goto code_r0x000180117dfc;
                                fVar32 = 0.0 - *(arg2 + (iVar17 * -5 + iVar9 + -0xf) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x23] = *(arg2 + (iVar17 * -5 + iVar8 + -0xf) * iVar12 * 4);
code_r0x000180117dfc:
                            fVar32 = 0.0 - *(arg2 + iStack_b8 * 4);
                        }
                        puStack_1d8[0x27] = fVar32;
                        iVar11 = iVar17 * 6 + 0x12;
                        if (iVar8 < iVar11) {
                            if (iVar9 < iVar11) {
                                puStack_1d8[0x2b] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar15 >> 2) + iVar17 * -6 + -0x12) * iVar12 *
                                                    4);
                                if (iVar11 <= iVar8) goto code_r0x000180117ee1;
                                fVar32 = *(arg2 + ((iVar2 - iVar9) + 0x12) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x2b] = 0.0 - *(arg2 + ((iVar2 - iVar8) + 0x12) * iVar12 * 4);
                                if (iVar11 <= iVar8) goto code_r0x000180117ee1;
                                fVar32 = 0.0 - *(arg2 + (iVar17 * -6 + iVar9 + -0x12) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x2b] = *(arg2 + (iVar17 * -6 + iVar8 + -0x12) * iVar12 * 4);
code_r0x000180117ee1:
                            fVar32 = 0.0 - *(arg2 + iStack_d8 * 4);
                        }
                        puStack_1d8[0x2f] = fVar32;
                        iVar11 = iVar3 + 0x15;
                        if (iVar8 < iVar11) {
                            if (iVar9 < iVar11) {
                                iVar6 = (uVar13 >> 0x1e) + iVar15 >> 2;
                                if (iVar6 < iVar11) {
                                    puStack_1d8[0x33] = *(arg2 + ((iVar3 - iVar6) + 0x15) * iVar12 * 4);
                                }
                                else {
                                    puStack_1d8[0x33] = 0.0 - *(arg2 + (iVar6 + iVar17 * -7 + -0x15) * iVar12 * 4);
                                }
                                if (iVar11 <= iVar8) goto code_r0x000180117fe6;
                                if ((uVar13 >> 0x1e) + iVar15 >> 2 < iVar11) {
                                    fVar32 = *(arg2 + ((iVar27 + 0x23) * iVar16 +
                                                      iVar16 * -0x38 + iVar16 * -0x1c * iStack_138) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + ((iVar3 - iVar9) + 0x15) * iVar12 * 4);
                                }
                            }
                            else {
                                puStack_1d8[0x33] = 0.0 - *(arg2 + ((iVar3 - iVar8) + 0x15) * iVar12 * 4);
                                if (iVar11 <= iVar8) goto code_r0x000180117fe6;
                                fVar32 = 0.0 - *(arg2 + (iVar17 * -7 + iVar9 + -0x15) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x33] = *(arg2 + (iVar17 * -7 + iVar8 + -0x15) * iVar12 * 4);
code_r0x000180117fe6:
                            fVar32 = 0.0 - *(arg2 + iStack_e0 * 4);
                        }
                        iStack_100 = iStack_100 + iVar10;
                        iStack_128 = iStack_128 + iVar23;
                        iStack_40 = iStack_40 + 8;
                        iStack_78 = iStack_78 + iVar10;
                        iStack_120 = iStack_120 + iVar10;
                        iStack_f8 = iStack_f8 + iVar10;
                        iStack_108 = iStack_108 + iVar23;
                        iStack_118 = iStack_118 + iVar23;
                        iStack_110 = iStack_110 + iVar23;
                        iStack_90 = iStack_90 + iVar14;
                        iStack_a8 = iStack_a8 + iVar5;
                        iStack_b0 = iStack_b0 + iVar20;
                        iStack_c0 = iStack_c0 + iVar24;
                        iStack_d0 = iStack_d0 + iVar7;
                        iStack_a0 = iStack_a0 + iVar14;
                        iStack_158 = iStack_158 + iVar5;
                        iStack_c8 = iStack_c8 + iVar20;
                        iStack_f0 = iStack_f0 + iVar24;
                        iStack_e8 = iStack_e8 + iVar7;
                        iStack_170 = iStack_170 + iVar14;
                        iStack_150 = iStack_150 + iVar5;
                        iStack_168 = iStack_168 + iVar20;
                        iStack_88 = iStack_88 + iVar24;
                        iStack_160 = iStack_160 + iVar7;
                        iStack_98 = iStack_98 + iVar14;
                        puStack_1d8[0x37] = fVar32;
                        puStack_1d8 = puStack_1d8 + 0x38;
                        iVar17 = iVar17 + 4;
                        iStack_228 = iStack_228 + 0xc;
                        iStack_148 = iStack_148 + iVar5;
                        iStack_b8 = iStack_b8 + iVar20;
                        iStack_d8 = iStack_d8 + iVar24;
                        iStack_e0 = iStack_e0 + iVar7;
                        iStack_138 = iStack_138 + 1;
                    } while (iStack_138 < ((iVar21 + 3 >> 1) >> 0x1e) + 3 + iVar21 >> 2);
                }
            }
            else {
                iVar18 = iVar18 + -2;
                iVar22 = iVar22 + 2;
                iVar27 = 1 << (iVar22 & 0x1f);
                iVar21 = 1 << (arg3 + iVar18 & 0x1fU);
                iVar16 = ((iVar27 >> 1) >> 0x1e) + iVar27 >> 2;
                if (0 < iVar16) {
                    iStack_70 = 0;
                    iStack_90 = 2 - iVar16;
                    iStack_88 = 4 - iVar16;
                    iStack_58 = 6 - iVar16;
                    iVar17 = iVar27 * 3;
                    iVar27 = iVar27 / 2;
                    iVar12 = iVar21;
                    iVar4 = iVar21 * 4;
                    iVar28 = iVar21 * 3;
                    iStack_18 = 0;
                    iVar29 = iVar21;
                    iVar26 = iVar21 * 2;
                    iVar5 = 0;
                    iVar7 = 0;
                    iVar15 = iVar7;
                    iVar14 = iVar7;
                    do {
                        iVar30 = iVar16 - iVar14;
                        *puStack_1d8 = *(arg2 + iVar12 * iVar30 * 4);
                        puStack_1d8[4] = 0.0 - *(arg2 + iStack_18 * 4);
                        if (iVar16 < iVar7) {
                            fVar32 = 0.0 - *(arg2 + (iVar7 - iVar16) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar16 - iVar7) * iVar12 * 4);
                        }
                        puStack_1d8[8] = fVar32;
                        if (iVar16 < iVar7) {
                            fVar32 = *(arg2 + (iVar27 - iVar7) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iVar5 * 4);
                        }
                        puStack_1d8[0xc] = 0.0 - fVar32;
                        iVar8 = iVar14 * 3;
                        uVar13 = iVar17 >> 1;
                        if (iVar16 < iVar8) {
                            if (iVar27 < iVar8) {
                                puStack_1d8[0x10] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar17 >> 2) + iVar14 * -3) * iVar12 * 4);
                                if (iVar8 <= iVar16) goto code_r0x000180118562;
                                fVar32 = *(arg2 + (iVar8 - iVar27) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x10] = 0.0 - *(arg2 + (iVar8 - iVar16) * iVar12 * 4);
                                if (iVar8 <= iVar16) goto code_r0x000180118562;
                                fVar32 = 0.0 - *(arg2 + (iVar27 + iVar14 * -3) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x10] = *(arg2 + (iVar16 + iVar14 * -3) * iVar12 * 4);
code_r0x000180118562:
                            fVar32 = 0.0 - *(arg2 + iVar15 * 4);
                        }
                        puStack_1d8[0x14] = fVar32;
                        puStack_1d8[1] = *(arg2 + (iVar30 + -1) * iVar12 * 4);
                        puStack_1d8[5] = 0.0 - *(arg2 + iVar29 * 4);
                        if (iVar16 < iVar7 + 2) {
                            fVar32 = 0.0 - *(arg2 + iStack_90 * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar16 - iVar7) + -2) * iVar12 * 4);
                        }
                        puStack_1d8[9] = fVar32;
                        if (iVar16 < iVar7 + 2) {
                            fVar32 = *(arg2 + ((iVar27 - iVar7) + -2) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar21 * 2 + iVar5) * 4);
                        }
                        puStack_1d8[0xd] = 0.0 - fVar32;
                        iVar9 = iVar8 + 3;
                        if (iVar16 < iVar9) {
                            if (iVar27 < iVar9) {
                                puStack_1d8[0x11] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar17 >> 2) + iVar14 * -3 + -3) * iVar12 * 4);
                                if (iVar9 <= iVar16) goto code_r0x000180118714;
                                fVar32 = *(arg2 + ((iVar8 - iVar27) + 3) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x11] = 0.0 - *(arg2 + ((iVar8 - iVar16) + 3) * iVar12 * 4);
                                if (iVar9 <= iVar16) goto code_r0x000180118714;
                                fVar32 = 0.0 - *(arg2 + (iVar27 + iVar14 * -3 + -3) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x11] = *(arg2 + (iVar16 + iVar14 * -3 + -3) * iVar12 * 4);
code_r0x000180118714:
                            fVar32 = 0.0 - *(arg2 + (iVar21 * 3 + iVar15) * 4);
                        }
                        puStack_1d8[0x15] = fVar32;
                        puStack_1d8[2] = *(arg2 + (iVar30 + -2) * iVar12 * 4);
                        puStack_1d8[6] = 0.0 - *(arg2 + iVar26 * 4);
                        if (iVar16 < iVar7 + 4) {
                            fVar32 = 0.0 - *(arg2 + iStack_88 * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar16 - iVar7) + -4) * iVar12 * 4);
                        }
                        puStack_1d8[10] = fVar32;
                        if (iVar16 < iVar7 + 4) {
                            fVar32 = *(arg2 + ((iVar27 - iVar7) + -4) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar21 * 4 + iVar5) * 4);
                        }
                        puStack_1d8[0xe] = 0.0 - fVar32;
                        iVar9 = iVar8 + 6;
                        if (iVar16 < iVar9) {
                            if (iVar27 < iVar9) {
                                puStack_1d8[0x12] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar17 >> 2) + iVar14 * -3 + -6) * iVar12 * 4);
                                if (iVar9 <= iVar16) goto code_r0x0001801188ca;
                                fVar32 = *(arg2 + ((iVar8 - iVar27) + 6) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x12] = 0.0 - *(arg2 + ((iVar8 - iVar16) + 6) * iVar12 * 4);
                                if (iVar9 <= iVar16) goto code_r0x0001801188ca;
                                fVar32 = 0.0 - *(arg2 + (iVar27 + iVar14 * -3 + -6) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x12] = *(arg2 + (iVar16 + iVar14 * -3 + -6) * iVar12 * 4);
code_r0x0001801188ca:
                            fVar32 = 0.0 - *(arg2 + (iVar21 * 6 + iVar15) * 4);
                        }
                        puStack_1d8[0x16] = fVar32;
                        puStack_1d8[3] = *(arg2 + (iVar30 + -3) * iVar12 * 4);
                        puStack_1d8[7] = 0.0 - *(arg2 + iVar28 * 4);
                        if (iVar16 < iVar7 + 6) {
                            fVar32 = 0.0 - *(arg2 + iStack_58 * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar16 - iVar7) + -6) * iVar12 * 4);
                        }
                        puStack_1d8[0xb] = fVar32;
                        if (iVar16 < iVar7 + 6) {
                            fVar32 = *(arg2 + ((iVar27 - iVar7) + -6) * iVar12 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar21 * 6 + iVar5) * 4);
                        }
                        puStack_1d8[0xf] = 0.0 - fVar32;
                        iVar9 = iVar8 + 9;
                        if (iVar16 < iVar9) {
                            if (iVar27 < iVar9) {
                                puStack_1d8[0x13] =
                                     0.0 - *(arg2 + (((uVar13 >> 0x1e) + iVar17 >> 2) + iVar14 * -3 + -9) * iVar12 * 4);
                                if (iVar9 <= iVar16) goto code_r0x000180118a64;
                                fVar32 = *(arg2 + ((iVar8 - iVar27) + 9) * iVar12 * 4);
                            }
                            else {
                                puStack_1d8[0x13] = 0.0 - *(arg2 + ((iVar8 - iVar16) + 9) * iVar12 * 4);
                                if (iVar9 <= iVar16) goto code_r0x000180118a64;
                                fVar32 = 0.0 - *(arg2 + (iVar14 * -3 + iVar27 + -9) * iVar12 * 4);
                            }
                        }
                        else {
                            puStack_1d8[0x13] = *(arg2 + (iVar14 * -3 + iVar16 + -9) * iVar12 * 4);
code_r0x000180118a64:
                            fVar32 = 0.0 - *(arg2 + (iVar21 * 9 + iVar15) * 4);
                        }
                        iVar5 = iVar5 + iVar21 * 8;
                        iVar15 = iVar15 + iVar21 * 0xc;
                        iStack_90 = iStack_90 + 8;
                        iStack_88 = iStack_88 + 8;
                        iStack_58 = iStack_58 + 8;
                        puStack_1d8[0x17] = fVar32;
                        puStack_1d8 = puStack_1d8 + 0x18;
                        iVar28 = iVar28 + iVar4;
                        iVar26 = iVar26 + iVar4;
                        iVar29 = iVar29 + iVar4;
                        iStack_18 = iStack_18 + iVar4;
                        iVar14 = iVar14 + 4;
                        iVar7 = iVar7 + 8;
                        iStack_70 = iStack_70 + 1;
                    } while (iStack_70 < ((iVar16 + 3 >> 1) >> 0x1e) + 3 + iVar16 >> 2);
                }
            }
        } while (iVar22 < iVar19);
    }
    return uVar1 + (-(uVar1 & 0x1f) & 0x1f);
}

