
int64_t fcn.18008bdfc(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint64_t uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    uint32_t uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int64_t iVar15;
    int64_t iVar16;
    int64_t iVar17;
    int iVar18;
    int iVar19;
    uint32_t uVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int iVar26;
    int iVar27;
    int iVar28;
    int iVar29;
    int64_t iVar30;
    int iVar31;
    float fVar32;
    int iStack_258;
    int iStack_250;
    uint *puStack_1f0;
    int iStack_188;
    int iStack_180;
    int iStack_178;
    int iStack_168;
    int iStack_150;
    int iStack_148;
    int iStack_140;
    int iStack_138;
    int iStack_130;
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
    int iStack_b8;
    int iStack_b0;
    int iStack_60;
    int iStack_58;
    int iStack_50;
    int iStack_40;
    int iStack_20;
    int64_t iStack_18;
    
    iVar18 = 1 << (arg1 & 0x1f);
    if (iVar18 < 9) {
        return arg4;
    }
    uVar1 = arg4 + iVar18 * 8;
    iStack_250 = 2;
    iStack_258 = -2;
    uVar8 = arg1;
    if (2 < uVar8) {
        puStack_1f0 = arg4;
        do {
            if (((uVar8 + iStack_258 == 3) || ((4 < uVar8 + iStack_258 && (2 < iStack_250)))) ||
               ((uVar8 < 0x40 && (((1LL << (arg1 & 0x3f) & 0x6c80U) != 0 && (iStack_250 == 2)))))) {
                iStack_258 = iStack_258 + -3;
                iStack_250 = iStack_250 + 3;
                iVar28 = 1 << (iStack_250 & 0x1f);
                iVar24 = 1 << (arg3 + iStack_258 & 0x1fU);
                iVar18 = ((iVar28 >> 2) >> 0x1d) + iVar28 >> 3;
                if (0 < iVar18) {
                    iStack_168 = 0;
                    iVar9 = ((iVar28 >> 1) >> 0x1e) + iVar28 >> 2;
                    iVar12 = iVar28 / 2;
                    iVar21 = iVar28 * 3;
                    iVar6 = iVar24;
                    iVar4 = iVar24 * 4;
                    iVar23 = 0;
                    iVar25 = iVar24 * 8;
                    iStack_150 = iVar24 * 6;
                    iStack_40 = iVar24 * 4;
                    iStack_148 = iVar24 * 2;
                    iStack_140 = 0;
                    iStack_138 = iVar24 * 2;
                    iVar14 = iVar24 * 0x1c;
                    iStack_118 = iVar24 * 0x15;
                    iVar27 = iVar24 * 0x18;
                    iStack_120 = iVar24 * 7;
                    iStack_108 = 0;
                    iStack_110 = iVar24 * 0x12;
                    iStack_128 = iVar24 * 6;
                    iStack_f8 = 0;
                    iVar19 = iVar24 * 0x14;
                    iStack_f0 = iVar24 * 0xf;
                    iStack_100 = iVar24 * 5;
                    iStack_e8 = 0;
                    iVar10 = iVar24 * 0x10;
                    iStack_180 = iVar24 * 8;
                    iStack_178 = iVar24 * 0xc;
                    iStack_58 = iVar24 * 4;
                    iStack_e0 = 0;
                    iVar5 = iVar24 * 0xc;
                    iStack_d0 = iVar24 * 9;
                    iStack_d8 = iVar24 * 3;
                    iStack_c8 = 0;
                    iStack_60 = iVar24 * 0xe;
                    iStack_50 = iVar24 * 0xc;
                    iStack_20 = iVar24 * 10;
                    iStack_188 = iVar24 * 6;
                    iVar26 = 0;
                    iStack_b0 = 0;
                    iStack_b8 = 0;
                    iVar22 = iVar26;
                    iStack_130 = iVar24;
                    do {
                        iVar15 = iVar9 - iVar26;
                        *puStack_1f0 = *(arg2 + iVar6 * iVar15 * 4);
                        iVar7 = iVar9 - iStack_b0;
                        puStack_1f0[4] = 0.0 - *(arg2 + iVar23 * 4);
                        puStack_1f0[8] = *(arg2 + iVar6 * iVar7 * 4);
                        puStack_1f0[0xc] = 0.0 - *(arg2 + iStack_140 * 4);
                        if (iVar9 < iVar22) {
                            fVar32 = 0.0 - *(arg2 + (iVar22 - iVar9) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar9 - iVar22) * iVar6 * 4);
                        }
                        puStack_1f0[0x10] = fVar32;
                        if (iVar9 < iVar22) {
                            fVar32 = *(arg2 + (iVar12 - iVar22) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_c8 * 4);
                        }
                        puStack_1f0[0x14] = 0.0 - fVar32;
                        iVar13 = iVar26 * 4;
                        if (iVar9 < iVar13) {
                            fVar32 = 0.0 - *(arg2 + (iVar13 - iVar9) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar9 + iVar26 * -4) * iVar6 * 4);
                        }
                        puStack_1f0[0x18] = fVar32;
                        if (iVar9 < iVar13) {
                            fVar32 = *(arg2 + (iVar12 + iVar26 * -4) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_e0 * 4);
                        }
                        puStack_1f0[0x1c] = 0.0 - fVar32;
                        iVar11 = iVar26 * 5;
                        uVar20 = iVar21 >> 1;
                        if (iVar9 < iVar11) {
                            if (iVar12 < iVar11) {
                                puStack_1f0[0x20] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -5) * iVar6 * 4);
                                if (iVar11 <= iVar9) goto code_r0x00018008c471;
                                fVar32 = *(arg2 + (iVar11 - iVar12) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x20] = 0.0 - *(arg2 + (iVar11 - iVar9) * iVar6 * 4);
                                if (iVar11 <= iVar9) goto code_r0x00018008c471;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -5) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x20] = *(arg2 + (iVar9 + iVar26 * -5) * iVar6 * 4);
code_r0x00018008c471:
                            fVar32 = 0.0 - *(arg2 + iStack_e8 * 4);
                        }
                        puStack_1f0[0x24] = fVar32;
                        iVar2 = iVar26 * 6;
                        if (iVar9 < iVar2) {
                            if (iVar12 < iVar2) {
                                puStack_1f0[0x28] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -6) * iVar6 * 4);
                                if (iVar2 <= iVar9) goto code_r0x00018008c548;
                                fVar32 = *(arg2 + (iVar2 - iVar12) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x28] = 0.0 - *(arg2 + (iVar2 - iVar9) * iVar6 * 4);
                                if (iVar2 <= iVar9) goto code_r0x00018008c548;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -6) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x28] = *(arg2 + (iVar9 + iVar26 * -6) * iVar6 * 4);
code_r0x00018008c548:
                            fVar32 = 0.0 - *(arg2 + iStack_f8 * 4);
                        }
                        puStack_1f0[0x2c] = fVar32;
                        iVar3 = iVar26 * 7;
                        if (iVar9 < iVar3) {
                            if (iVar12 < iVar3) {
                                iVar29 = (uVar20 >> 0x1e) + iVar21 >> 2;
                                if (iVar29 < iVar3) {
                                    puStack_1f0[0x30] = *(arg2 + (iVar3 - iVar29) * iVar6 * 4);
                                }
                                else {
                                    puStack_1f0[0x30] = 0.0 - *(arg2 + (iVar29 + iVar26 * -7) * iVar6 * 4);
                                }
                                if (iVar3 <= iVar9) goto code_r0x00018008c648;
                                if ((uVar20 >> 0x1e) + iVar21 >> 2 < iVar3) {
                                    fVar32 = *(arg2 + ((iVar28 + 0x1c) * iVar24 +
                                                      iVar24 * -0x1c + iStack_168 * iVar24 * -0x1c) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + (iVar3 - iVar12) * iVar6 * 4);
                                }
                            }
                            else {
                                puStack_1f0[0x30] = 0.0 - *(arg2 + (iVar3 - iVar9) * iVar6 * 4);
                                if (iVar3 <= iVar9) goto code_r0x00018008c648;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -7) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x30] = *(arg2 + (iVar9 + iVar26 * -7) * iVar6 * 4);
code_r0x00018008c648:
                            fVar32 = 0.0 - *(arg2 + iStack_108 * 4);
                        }
                        puStack_1f0[0x34] = fVar32;
                        puStack_1f0[1] = *(arg2 + (iVar15 + -1) * iVar6 * 4);
                        puStack_1f0[5] = 0.0 - *(arg2 + iStack_130 * 4);
                        puStack_1f0[9] = *(arg2 + (iVar7 + -2) * iVar6 * 4);
                        puStack_1f0[0xd] = 0.0 - *(arg2 + iStack_148 * 4);
                        if (iVar9 < iVar22 + 3) {
                            fVar32 = 0.0 - *(arg2 + ((iVar22 - iVar9) + 3) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar9 - iVar22) + -3) * iVar6 * 4);
                        }
                        puStack_1f0[0x11] = fVar32;
                        if (iVar9 < iVar22 + 3) {
                            fVar32 = *(arg2 + ((iVar12 - iVar22) + -3) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_d8 * 4);
                        }
                        puStack_1f0[0x15] = 0.0 - fVar32;
                        if (iVar9 < iVar13 + 4) {
                            fVar32 = 0.0 - *(arg2 + ((iVar13 + 4) - iVar9) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar9 + iVar26 * -4 + -4) * iVar6 * 4);
                        }
                        puStack_1f0[0x19] = fVar32;
                        if (iVar9 < iVar13 + 4) {
                            fVar32 = *(arg2 + (iVar12 + iVar26 * -4 + -4) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iStack_58 * 4);
                        }
                        puStack_1f0[0x1d] = 0.0 - fVar32;
                        iVar29 = iVar11 + 5;
                        if (iVar9 < iVar29) {
                            if (iVar12 < iVar29) {
                                puStack_1f0[0x21] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -5 + -5) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008c8f5;
                                fVar32 = *(arg2 + ((iVar11 - iVar12) + 5) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x21] = 0.0 - *(arg2 + ((iVar11 - iVar9) + 5) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008c8f5;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -5 + -5) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x21] = *(arg2 + (iVar9 + iVar26 * -5 + -5) * iVar6 * 4);
code_r0x00018008c8f5:
                            fVar32 = 0.0 - *(arg2 + iStack_100 * 4);
                        }
                        puStack_1f0[0x25] = fVar32;
                        iVar29 = iVar26 * 6 + 6;
                        if (iVar9 < iVar29) {
                            if (iVar12 < iVar29) {
                                puStack_1f0[0x29] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -6 + -6) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008c9e9;
                                fVar32 = *(arg2 + ((iVar2 - iVar12) + 6) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x29] = 0.0 - *(arg2 + ((iVar2 - iVar9) + 6) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008c9e9;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -6 + -6) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x29] = *(arg2 + (iVar9 + iVar26 * -6 + -6) * iVar6 * 4);
code_r0x00018008c9e9:
                            fVar32 = 0.0 - *(arg2 + iStack_128 * 4);
                        }
                        puStack_1f0[0x2d] = fVar32;
                        iVar29 = iVar3 + 7;
                        if (iVar9 < iVar29) {
                            if (iVar12 < iVar29) {
                                iVar31 = (uVar20 >> 0x1e) + iVar21 >> 2;
                                if (iVar31 < iVar29) {
                                    puStack_1f0[0x31] = *(arg2 + ((iVar3 - iVar31) + 7) * iVar6 * 4);
                                }
                                else {
                                    puStack_1f0[0x31] = 0.0 - *(arg2 + (iVar31 + iVar26 * -7 + -7) * iVar6 * 4);
                                }
                                if (iVar29 <= iVar9) goto code_r0x00018008cb04;
                                if ((uVar20 >> 0x1e) + iVar21 >> 2 < iVar29) {
                                    fVar32 = *(arg2 + ((iVar28 + 0x23) * iVar24 +
                                                      iVar24 * -0x2a + iVar24 * -0x1c * iStack_168) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + ((iVar3 - iVar12) + 7) * iVar6 * 4);
                                }
                            }
                            else {
                                puStack_1f0[0x31] = 0.0 - *(arg2 + ((iVar3 - iVar9) + 7) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008cb04;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -7 + -7) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x31] = *(arg2 + (iVar9 + iVar26 * -7 + -7) * iVar6 * 4);
code_r0x00018008cb04:
                            fVar32 = 0.0 - *(arg2 + iStack_120 * 4);
                        }
                        puStack_1f0[0x35] = fVar32;
                        puStack_1f0[2] = *(arg2 + (iVar15 + -2) * iVar6 * 4);
                        puStack_1f0[6] = 0.0 - *(arg2 + iStack_138 * 4);
                        puStack_1f0[10] = *(arg2 + (iVar7 + -4) * iVar6 * 4);
                        puStack_1f0[0xe] = 0.0 - *(arg2 + iStack_40 * 4);
                        if (iVar9 < iVar22 + 6) {
                            puStack_1f0[0x12] = 0.0 - *(arg2 + ((iVar22 - iVar9) + 6) * iVar6 * 4);
                            puStack_1f0[0x16] = 0.0 - *(arg2 + ((iVar12 - iVar22) + -6) * iVar6 * 4);
                        }
                        else {
                            puStack_1f0[0x12] = *(arg2 + ((iVar9 - iVar22) + -6) * iVar6 * 4);
                            puStack_1f0[0x16] = 0.0 - *(arg2 + iStack_188 * 4);
                        }
                        if (iVar9 < iVar13 + 8) {
                            puStack_1f0[0x1a] = 0.0 - *(arg2 + ((iVar13 + 8) - iVar9) * iVar6 * 4);
                            puStack_1f0[0x1e] = 0.0 - *(arg2 + (iVar12 + iVar26 * -4 + -8) * iVar6 * 4);
                        }
                        else {
                            puStack_1f0[0x1a] = *(arg2 + (iVar9 + iVar26 * -4 + -8) * iVar6 * 4);
                            puStack_1f0[0x1e] = 0.0 - *(arg2 + iStack_180 * 4);
                        }
                        iVar29 = iVar11 + 10;
                        if (iVar9 < iVar29) {
                            if (iVar12 < iVar29) {
                                puStack_1f0[0x22] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -5 + -10) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008cde5;
                                fVar32 = *(arg2 + ((iVar11 - iVar12) + 10) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x22] = 0.0 - *(arg2 + ((iVar11 - iVar9) + 10) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008cde5;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -5 + -10) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x22] = *(arg2 + (iVar9 + iVar26 * -5 + -10) * iVar6 * 4);
code_r0x00018008cde5:
                            fVar32 = 0.0 - *(arg2 + iStack_20 * 4);
                        }
                        puStack_1f0[0x26] = fVar32;
                        iVar29 = iVar26 * 6 + 0xc;
                        if (iVar9 < iVar29) {
                            if (iVar12 < iVar29) {
                                puStack_1f0[0x2a] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -6 + -0xc) * iVar6 * 4)
                                ;
                                if (iVar29 <= iVar9) goto code_r0x00018008ced9;
                                fVar32 = *(arg2 + ((iVar2 - iVar12) + 0xc) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x2a] = 0.0 - *(arg2 + ((iVar2 - iVar9) + 0xc) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008ced9;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -6 + -0xc) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x2a] = *(arg2 + (iVar9 + iVar26 * -6 + -0xc) * iVar6 * 4);
code_r0x00018008ced9:
                            fVar32 = 0.0 - *(arg2 + iStack_50 * 4);
                        }
                        puStack_1f0[0x2e] = fVar32;
                        iVar29 = iVar3 + 0xe;
                        if (iVar9 < iVar29) {
                            if (iVar12 < iVar29) {
                                iVar31 = (uVar20 >> 0x1e) + iVar21 >> 2;
                                if (iVar31 < iVar29) {
                                    puStack_1f0[0x32] = *(arg2 + ((iVar3 - iVar31) + 0xe) * iVar6 * 4);
                                }
                                else {
                                    puStack_1f0[0x32] = 0.0 - *(arg2 + (iVar31 + iVar26 * -7 + -0xe) * iVar6 * 4);
                                }
                                if (iVar29 <= iVar9) goto code_r0x00018008cff4;
                                if ((uVar20 >> 0x1e) + iVar21 >> 2 < iVar29) {
                                    fVar32 = *(arg2 + ((iVar28 + 0xe) * iVar24 +
                                                      iVar24 * -0x1c + iStack_168 * iVar24 * -0x1c) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + ((iVar3 - iVar12) + 0xe) * iVar6 * 4);
                                }
                            }
                            else {
                                puStack_1f0[0x32] = 0.0 - *(arg2 + ((iVar3 - iVar9) + 0xe) * iVar6 * 4);
                                if (iVar29 <= iVar9) goto code_r0x00018008cff4;
                                fVar32 = 0.0 - *(arg2 + (iVar12 + iVar26 * -7 + -0xe) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x32] = *(arg2 + (iVar9 + iVar26 * -7 + -0xe) * iVar6 * 4);
code_r0x00018008cff4:
                            fVar32 = 0.0 - *(arg2 + iStack_60 * 4);
                        }
                        puStack_1f0[0x36] = fVar32;
                        puStack_1f0[3] = *(arg2 + (iVar15 + -3) * iVar6 * 4);
                        puStack_1f0[7] = 0.0 - *(arg2 + (iStack_b8 + iVar24 * 3) * 4);
                        puStack_1f0[0xb] = *(arg2 + (iVar7 + -6) * iVar6 * 4);
                        puStack_1f0[0xf] = 0.0 - *(arg2 + iStack_150 * 4);
                        if (iVar9 < iVar22 + 9) {
                            puStack_1f0[0x13] = 0.0 - *(arg2 + ((iVar22 - iVar9) + 9) * iVar6 * 4);
                            puStack_1f0[0x17] = 0.0 - *(arg2 + ((iVar12 - iVar22) + -9) * iVar6 * 4);
                        }
                        else {
                            puStack_1f0[0x13] = *(arg2 + ((iVar9 - iVar22) + -9) * iVar6 * 4);
                            puStack_1f0[0x17] = 0.0 - *(arg2 + iStack_d0 * 4);
                        }
                        if (iVar9 < iVar13 + 0xc) {
                            puStack_1f0[0x1b] = 0.0 - *(arg2 + ((iVar13 + 0xc) - iVar9) * iVar6 * 4);
                            puStack_1f0[0x1f] = 0.0 - *(arg2 + (iVar26 * -4 + iVar12 + -0xc) * iVar6 * 4);
                        }
                        else {
                            puStack_1f0[0x1b] = *(arg2 + (iVar9 + iVar26 * -4 + -0xc) * iVar6 * 4);
                            puStack_1f0[0x1f] = 0.0 - *(arg2 + iStack_178 * 4);
                        }
                        iVar13 = iVar11 + 0xf;
                        if (iVar9 < iVar13) {
                            if (iVar12 < iVar13) {
                                puStack_1f0[0x23] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -5 + -0xf) * iVar6 * 4)
                                ;
                                if (iVar13 <= iVar9) goto code_r0x00018008d2bd;
                                fVar32 = *(arg2 + ((iVar11 - iVar12) + 0xf) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x23] = 0.0 - *(arg2 + ((iVar11 - iVar9) + 0xf) * iVar6 * 4);
                                if (iVar13 <= iVar9) goto code_r0x00018008d2bd;
                                fVar32 = 0.0 - *(arg2 + (iVar26 * -5 + iVar12 + -0xf) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x23] = *(arg2 + (iVar26 * -5 + iVar9 + -0xf) * iVar6 * 4);
code_r0x00018008d2bd:
                            fVar32 = 0.0 - *(arg2 + iStack_f0 * 4);
                        }
                        puStack_1f0[0x27] = fVar32;
                        iVar13 = iVar26 * 6 + 0x12;
                        if (iVar9 < iVar13) {
                            if (iVar12 < iVar13) {
                                puStack_1f0[0x2b] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar21 >> 2) + iVar26 * -6 + -0x12) * iVar6 * 4
                                            );
                                if (iVar13 <= iVar9) goto code_r0x00018008d3a2;
                                fVar32 = *(arg2 + ((iVar2 - iVar12) + 0x12) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x2b] = 0.0 - *(arg2 + ((iVar2 - iVar9) + 0x12) * iVar6 * 4);
                                if (iVar13 <= iVar9) goto code_r0x00018008d3a2;
                                fVar32 = 0.0 - *(arg2 + (iVar26 * -6 + iVar12 + -0x12) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x2b] = *(arg2 + (iVar26 * -6 + iVar9 + -0x12) * iVar6 * 4);
code_r0x00018008d3a2:
                            fVar32 = 0.0 - *(arg2 + iStack_110 * 4);
                        }
                        puStack_1f0[0x2f] = fVar32;
                        iVar13 = iVar3 + 0x15;
                        if (iVar9 < iVar13) {
                            if (iVar12 < iVar13) {
                                iVar11 = (uVar20 >> 0x1e) + iVar21 >> 2;
                                if (iVar11 < iVar13) {
                                    puStack_1f0[0x33] = *(arg2 + ((iVar3 - iVar11) + 0x15) * iVar6 * 4);
                                }
                                else {
                                    puStack_1f0[0x33] = 0.0 - *(arg2 + (iVar11 + iVar26 * -7 + -0x15) * iVar6 * 4);
                                }
                                if (iVar13 <= iVar9) goto code_r0x00018008d4a7;
                                if ((uVar20 >> 0x1e) + iVar21 >> 2 < iVar13) {
                                    fVar32 = *(arg2 + ((iVar28 + 0x23) * iVar24 +
                                                      iVar24 * -0x38 + iVar24 * -0x1c * iStack_168) * 4);
                                }
                                else {
                                    fVar32 = *(arg2 + ((iVar3 - iVar12) + 0x15) * iVar6 * 4);
                                }
                            }
                            else {
                                puStack_1f0[0x33] = 0.0 - *(arg2 + ((iVar3 - iVar9) + 0x15) * iVar6 * 4);
                                if (iVar13 <= iVar9) goto code_r0x00018008d4a7;
                                fVar32 = 0.0 - *(arg2 + (iVar26 * -7 + iVar12 + -0x15) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x33] = *(arg2 + (iVar26 * -7 + iVar9 + -0x15) * iVar6 * 4);
code_r0x00018008d4a7:
                            fVar32 = 0.0 - *(arg2 + iStack_118 * 4);
                        }
                        iStack_138 = iStack_138 + iVar4;
                        iStack_150 = iStack_150 + iVar25;
                        puStack_1f0[0x37] = fVar32;
                        iStack_b0 = iStack_b0 + 8;
                        iStack_b8 = iStack_b8 + iVar4;
                        puStack_1f0 = puStack_1f0 + 0x38;
                        iVar23 = iVar23 + iVar4;
                        iStack_130 = iStack_130 + iVar4;
                        iStack_140 = iStack_140 + iVar25;
                        iVar26 = iVar26 + 4;
                        iStack_148 = iStack_148 + iVar25;
                        iVar22 = iVar22 + 0xc;
                        iStack_40 = iStack_40 + iVar25;
                        iStack_c8 = iStack_c8 + iVar5;
                        iStack_e0 = iStack_e0 + iVar10;
                        iStack_e8 = iStack_e8 + iVar19;
                        iStack_f8 = iStack_f8 + iVar27;
                        iStack_108 = iStack_108 + iVar14;
                        iStack_d8 = iStack_d8 + iVar5;
                        iStack_58 = iStack_58 + iVar10;
                        iStack_100 = iStack_100 + iVar19;
                        iStack_128 = iStack_128 + iVar27;
                        iStack_120 = iStack_120 + iVar14;
                        iStack_188 = iStack_188 + iVar5;
                        iStack_180 = iStack_180 + iVar10;
                        iStack_20 = iStack_20 + iVar19;
                        iStack_50 = iStack_50 + iVar27;
                        iStack_60 = iStack_60 + iVar14;
                        iStack_d0 = iStack_d0 + iVar5;
                        iStack_178 = iStack_178 + iVar10;
                        iStack_f0 = iStack_f0 + iVar19;
                        iStack_110 = iStack_110 + iVar27;
                        iStack_118 = iStack_118 + iVar14;
                        iStack_168 = iStack_168 + 1;
                    } while (iStack_168 < ((iVar18 + 3 >> 1) >> 0x1e) + 3 + iVar18 >> 2);
                    goto code_r0x00018008dfe6;
                }
            }
            else {
                iStack_258 = iStack_258 + -2;
                iStack_250 = iStack_250 + 2;
                iVar18 = 1 << (iStack_250 & 0x1f);
                iVar24 = 1 << (arg3 + iStack_258 & 0x1fU);
                iVar28 = ((iVar18 >> 1) >> 0x1e) + iVar18 >> 2;
                if (0 < iVar28) {
                    iStack_50 = 4 - iVar28;
                    iStack_40 = 0;
                    iStack_60 = 2 - iVar28;
                    iStack_58 = 6 - iVar28;
                    iVar22 = iVar18 / 2;
                    iVar18 = iVar18 * 3;
                    iVar6 = iVar24;
                    iVar7 = iVar24 * 4;
                    iVar15 = iVar24 * 3;
                    iStack_18 = 0;
                    iVar16 = iVar24;
                    iVar17 = iVar24 * 2;
                    iVar14 = 0;
                    iVar5 = 0;
                    iVar23 = iVar5;
                    iVar21 = iVar5;
                    do {
                        iVar30 = iVar28 - iVar21;
                        *puStack_1f0 = *(arg2 + iVar6 * iVar30 * 4);
                        puStack_1f0[4] = 0.0 - *(arg2 + iStack_18 * 4);
                        if (iVar28 < iVar5) {
                            fVar32 = 0.0 - *(arg2 + (iVar5 - iVar28) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar28 - iVar5) * iVar6 * 4);
                        }
                        puStack_1f0[8] = fVar32;
                        if (iVar28 < iVar5) {
                            fVar32 = *(arg2 + (iVar22 - iVar5) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + iVar14 * 4);
                        }
                        puStack_1f0[0xc] = 0.0 - fVar32;
                        iVar4 = iVar21 * 3;
                        uVar20 = iVar18 >> 1;
                        if (iVar28 < iVar4) {
                            if (iVar22 < iVar4) {
                                puStack_1f0[0x10] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar18 >> 2) + iVar21 * -3) * iVar6 * 4);
                                if (iVar4 <= iVar28) goto code_r0x00018008da33;
                                fVar32 = *(arg2 + (iVar4 - iVar22) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x10] = 0.0 - *(arg2 + (iVar4 - iVar28) * iVar6 * 4);
                                if (iVar4 <= iVar28) goto code_r0x00018008da33;
                                fVar32 = 0.0 - *(arg2 + (iVar22 + iVar21 * -3) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x10] = *(arg2 + (iVar28 + iVar21 * -3) * iVar6 * 4);
code_r0x00018008da33:
                            fVar32 = 0.0 - *(arg2 + iVar23 * 4);
                        }
                        puStack_1f0[0x14] = fVar32;
                        puStack_1f0[1] = *(arg2 + (iVar30 + -1) * iVar6 * 4);
                        puStack_1f0[5] = 0.0 - *(arg2 + iVar16 * 4);
                        if (iVar28 < iVar5 + 2) {
                            fVar32 = 0.0 - *(arg2 + iStack_60 * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar28 - iVar5) + -2) * iVar6 * 4);
                        }
                        puStack_1f0[9] = fVar32;
                        if (iVar28 < iVar5 + 2) {
                            fVar32 = *(arg2 + ((iVar22 - iVar5) + -2) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar24 * 2 + iVar14) * 4);
                        }
                        puStack_1f0[0xd] = 0.0 - fVar32;
                        iVar9 = iVar4 + 3;
                        if (iVar28 < iVar9) {
                            if (iVar22 < iVar9) {
                                puStack_1f0[0x11] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar18 >> 2) + iVar21 * -3 + -3) * iVar6 * 4);
                                if (iVar9 <= iVar28) goto code_r0x00018008dbe5;
                                fVar32 = *(arg2 + ((iVar4 - iVar22) + 3) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x11] = 0.0 - *(arg2 + ((iVar4 - iVar28) + 3) * iVar6 * 4);
                                if (iVar9 <= iVar28) goto code_r0x00018008dbe5;
                                fVar32 = 0.0 - *(arg2 + (iVar22 + iVar21 * -3 + -3) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x11] = *(arg2 + (iVar28 + iVar21 * -3 + -3) * iVar6 * 4);
code_r0x00018008dbe5:
                            fVar32 = 0.0 - *(arg2 + (iVar24 * 3 + iVar23) * 4);
                        }
                        puStack_1f0[0x15] = fVar32;
                        puStack_1f0[2] = *(arg2 + (iVar30 + -2) * iVar6 * 4);
                        puStack_1f0[6] = 0.0 - *(arg2 + iVar17 * 4);
                        if (iVar28 < iVar5 + 4) {
                            fVar32 = 0.0 - *(arg2 + iStack_50 * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar28 - iVar5) + -4) * iVar6 * 4);
                        }
                        puStack_1f0[10] = fVar32;
                        if (iVar28 < iVar5 + 4) {
                            fVar32 = *(arg2 + ((iVar22 - iVar5) + -4) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar24 * 4 + iVar14) * 4);
                        }
                        puStack_1f0[0xe] = 0.0 - fVar32;
                        iVar9 = iVar4 + 6;
                        if (iVar28 < iVar9) {
                            if (iVar22 < iVar9) {
                                puStack_1f0[0x12] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar18 >> 2) + iVar21 * -3 + -6) * iVar6 * 4);
                                if (iVar9 <= iVar28) goto code_r0x00018008dd9b;
                                fVar32 = *(arg2 + ((iVar4 - iVar22) + 6) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x12] = 0.0 - *(arg2 + ((iVar4 - iVar28) + 6) * iVar6 * 4);
                                if (iVar9 <= iVar28) goto code_r0x00018008dd9b;
                                fVar32 = 0.0 - *(arg2 + (iVar22 + iVar21 * -3 + -6) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x12] = *(arg2 + (iVar28 + iVar21 * -3 + -6) * iVar6 * 4);
code_r0x00018008dd9b:
                            fVar32 = 0.0 - *(arg2 + (iVar24 * 6 + iVar23) * 4);
                        }
                        puStack_1f0[0x16] = fVar32;
                        puStack_1f0[3] = *(arg2 + (iVar30 + -3) * iVar6 * 4);
                        puStack_1f0[7] = 0.0 - *(arg2 + iVar15 * 4);
                        if (iVar28 < iVar5 + 6) {
                            fVar32 = 0.0 - *(arg2 + iStack_58 * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + ((iVar28 - iVar5) + -6) * iVar6 * 4);
                        }
                        puStack_1f0[0xb] = fVar32;
                        if (iVar28 < iVar5 + 6) {
                            fVar32 = *(arg2 + ((iVar22 - iVar5) + -6) * iVar6 * 4);
                        }
                        else {
                            fVar32 = *(arg2 + (iVar24 * 6 + iVar14) * 4);
                        }
                        puStack_1f0[0xf] = 0.0 - fVar32;
                        iVar9 = iVar4 + 9;
                        if (iVar28 < iVar9) {
                            if (iVar22 < iVar9) {
                                puStack_1f0[0x13] =
                                     0.0 - *(arg2 + (((uVar20 >> 0x1e) + iVar18 >> 2) + iVar21 * -3 + -9) * iVar6 * 4);
                                if (iVar9 <= iVar28) goto code_r0x00018008df35;
                                fVar32 = *(arg2 + ((iVar4 - iVar22) + 9) * iVar6 * 4);
                            }
                            else {
                                puStack_1f0[0x13] = 0.0 - *(arg2 + ((iVar4 - iVar28) + 9) * iVar6 * 4);
                                if (iVar9 <= iVar28) goto code_r0x00018008df35;
                                fVar32 = 0.0 - *(arg2 + (iVar21 * -3 + iVar22 + -9) * iVar6 * 4);
                            }
                        }
                        else {
                            puStack_1f0[0x13] = *(arg2 + (iVar21 * -3 + iVar28 + -9) * iVar6 * 4);
code_r0x00018008df35:
                            fVar32 = 0.0 - *(arg2 + (iVar24 * 9 + iVar23) * 4);
                        }
                        iVar14 = iVar14 + iVar24 * 8;
                        iVar23 = iVar23 + iVar24 * 0xc;
                        puStack_1f0[0x17] = fVar32;
                        iStack_60 = iStack_60 + 8;
                        puStack_1f0 = puStack_1f0 + 0x18;
                        iStack_50 = iStack_50 + 8;
                        iVar15 = iVar15 + iVar7;
                        iVar17 = iVar17 + iVar7;
                        iVar16 = iVar16 + iVar7;
                        iStack_58 = iStack_58 + 8;
                        iStack_18 = iStack_18 + iVar7;
                        iVar21 = iVar21 + 4;
                        iVar5 = iVar5 + 8;
                        iStack_40 = iStack_40 + 1;
                    } while (iStack_40 < ((iVar28 + 3 >> 1) >> 0x1e) + 3 + iVar28 >> 2);
code_r0x00018008dfe6:
                    arg3 = arg3 & 0xffffffff;
                }
            }
        } while (iStack_250 < uVar8);
    }
    return uVar1 + (-(uVar1 & 0x1f) & 0x1f);
}

