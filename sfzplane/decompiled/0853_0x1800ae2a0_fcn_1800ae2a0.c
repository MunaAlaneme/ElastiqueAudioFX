
ulong fcn.1800ae2a0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    bool bVar1;
    uchar *puVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    ulong uVar8;
    float *pfVar9;
    float *pfVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar19;
    float fVar20;
    uchar auVar16 [16];
    uchar auVar17 [16];
    float fVar21;
    uchar auVar18 [16];
    float fVar22;
    float fVar23;
    float fVar24;
    float fVar25;
    float fVar26;
    float fVar30;
    float fVar31;
    uchar auVar27 [16];
    uchar auVar28 [16];
    float fVar32;
    uchar auVar29 [16];
    uint uVar33;
    uint uVar34;
    int iStackX_20;
    
    iStackX_20 = arg4;
    iVar5 = iStackX_20;
    iVar3 = 0x3f800000;
    uVar8 = 0;
    pfVar9 = arg3;
    if (((arg1 | arg2 | arg3) & 3U) == 0) {
        iVar6 = iVar5;
        if ((arg3 & 4U) != 0) {
            uVar33 = *arg1;
            uVar34 = *arg2;
            pfVar9 = arg3 + 4;
            arg1 = arg1 + 4;
            arg2 = arg2 + 4;
            iVar3 = fcn.1800ae210(uVar33);
            *arg3 = uVar34;
            iVar6 = iVar5 + -1;
            if (iVar5 < 2) {
                return 0;
            }
        }
        iVar7 = iVar6;
        pfVar10 = pfVar9;
        if ((pfVar9 & 8) != 0) {
            if (iVar6 < 2) goto code_r0x0001800ae6a7;
            puVar2 = *arg1;
            uVar33 = *arg2;
            uVar34 = *arg2 >> 0x20;
            pfVar10 = pfVar9 + 2;
            arg1 = *arg1 + 8;
            arg2 = arg2 + 8;
            iVar3 = fcn.1800ae210(*puVar2);
            *pfVar9 = CONCAT44(uVar34,uVar33);
            iVar7 = iVar6 + -2;
            if (iVar6 < 3) {
                return 0;
            }
        }
        if (((arg1 | arg2) & 0xfU) == 0) {
            for (; 7 < iVar7; iVar7 = iVar7 + -8) {
                auVar17 = *arg1;
                fVar11 = auVar17._0_4_;
                fVar12 = auVar17._4_4_;
                fVar13 = auVar17._8_4_;
                fVar14 = auVar17._12_4_;
                auVar28 = *(arg1 + 0x10);
                fVar22 = auVar28._0_4_;
                fVar23 = auVar28._4_4_;
                fVar24 = auVar28._8_4_;
                fVar25 = auVar28._12_4_;
                auVar16._4_4_ = -(fVar12 == 0.0);
                auVar16._0_4_ = -(fVar11 == 0.0);
                auVar16._8_4_ = -(fVar13 == 0.0);
                auVar16._12_4_ = -(fVar14 == 0.0);
                auVar27._4_4_ = -(fVar23 == 0.0);
                auVar27._0_4_ = -(fVar22 == 0.0);
                auVar27._8_4_ = -(fVar24 == 0.0);
                auVar27._12_4_ = -(fVar25 == 0.0);
                arg1 = arg1 + 0x20;
                iVar3 = movmskps(iVar3,auVar16 | auVar27);
                if (iVar3 == 0) {
                    auVar17 = rcpps(auVar16 | auVar27,auVar17);
                    auVar28 = rcpps(auVar27,auVar28);
                    fVar15 = auVar17._0_4_ * *arg2;
                    fVar19 = auVar17._4_4_ * *(arg2 + 4);
                    fVar20 = auVar17._8_4_ * *(arg2 + 8);
                    fVar21 = auVar17._12_4_ * *(arg2 + 0xc);
                    fVar26 = auVar28._0_4_ * *(arg2 + 0x10);
                    fVar30 = auVar28._4_4_ * *(arg2 + 0x14);
                    fVar31 = auVar28._8_4_ * *(arg2 + 0x18);
                    fVar32 = auVar28._12_4_ * *(arg2 + 0x1c);
                    fVar11 = 1.0 - fVar11 * auVar17._0_4_;
                    fVar12 = 1.0 - fVar12 * auVar17._4_4_;
                    fVar13 = 1.0 - fVar13 * auVar17._8_4_;
                    fVar14 = 1.0 - fVar14 * auVar17._12_4_;
                    fVar22 = 1.0 - fVar22 * auVar28._0_4_;
                    fVar23 = 1.0 - fVar23 * auVar28._4_4_;
                    fVar24 = 1.0 - fVar24 * auVar28._8_4_;
                    fVar25 = 1.0 - fVar25 * auVar28._12_4_;
                    fVar15 = fVar15 + (fVar11 * fVar15 + fVar15) * fVar11;
                    fVar19 = fVar19 + (fVar12 * fVar19 + fVar19) * fVar12;
                    fVar20 = fVar20 + (fVar13 * fVar20 + fVar20) * fVar13;
                    fVar21 = fVar21 + (fVar14 * fVar21 + fVar21) * fVar14;
                    fVar26 = fVar26 + (fVar22 * fVar26 + fVar26) * fVar22;
                    fVar30 = fVar30 + (fVar23 * fVar30 + fVar30) * fVar23;
                    fVar31 = fVar31 + (fVar24 * fVar31 + fVar31) * fVar24;
                    fVar32 = fVar32 + (fVar25 * fVar32 + fVar32) * fVar25;
                    iVar3 = 0;
                }
                else {
                    fVar32 = *arg2;
                    fVar26 = *(arg2 + 4);
                    fVar30 = *(arg2 + 8);
                    fVar21 = *(arg2 + 0xc);
                    iVar3 = 4;
                    do {
                        fVar20 = fVar21;
                        fVar19 = fVar30;
                        fVar15 = fVar26;
                        fVar26 = fVar11;
                        if (fVar26 == 0.0) {
                            uVar8 = 1;
                            if (fVar32 == 0.0) {
                                fVar21 = NAN;
                            }
                            else {
                                fVar21 = INFINITY;
                                if (fVar32 <= 0.0) {
                                    fVar21 = -INFINITY;
                                }
                            }
                        }
                        else {
                            fVar21 = fVar32 / fVar26;
                        }
                        bVar1 = 1 < iVar3;
                        fVar11 = fVar12;
                        fVar12 = fVar13;
                        fVar13 = fVar14;
                        fVar14 = fVar26;
                        fVar32 = fVar15;
                        fVar26 = fVar19;
                        fVar30 = fVar20;
                        iVar3 = iVar3 + -1;
                    } while (bVar1);
                    fVar11 = *(arg2 + 0x10);
                    fVar12 = *(arg2 + 0x14);
                    fVar13 = *(arg2 + 0x18);
                    fVar32 = *(arg2 + 0x1c);
                    iVar4 = 4;
                    do {
                        fVar31 = fVar32;
                        fVar30 = fVar13;
                        fVar26 = fVar12;
                        fVar12 = fVar22;
                        if (fVar12 == 0.0) {
                            uVar8 = 1;
                            if (fVar11 == 0.0) {
                                fVar32 = NAN;
                            }
                            else {
                                fVar32 = INFINITY;
                                if (fVar11 <= 0.0) {
                                    fVar32 = -INFINITY;
                                }
                            }
                        }
                        else {
                            fVar32 = fVar11 / fVar12;
                        }
                        iVar3 = iVar4 + -1;
                        bVar1 = 1 < iVar4;
                        fVar22 = fVar23;
                        fVar23 = fVar24;
                        fVar24 = fVar25;
                        fVar25 = fVar12;
                        fVar11 = fVar26;
                        fVar12 = fVar30;
                        fVar13 = fVar31;
                        iVar4 = iVar3;
                    } while (bVar1);
                }
                arg2 = arg2 + 0x20;
                *pfVar10 = fVar15;
                pfVar10[1] = fVar19;
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar21;
                pfVar10[4] = fVar26;
                pfVar10[5] = fVar30;
                pfVar10[6] = fVar31;
                pfVar10[7] = fVar32;
                pfVar10 = pfVar10 + 8;
            }
            if (iVar7 + -8 < -7) {
                return uVar8;
            }
            iVar5 = iVar7 + -4;
            pfVar9 = pfVar10;
            if (3 < iVar7) {
                puVar2 = *arg1;
                fVar22 = *arg2;
                fVar11 = *(arg2 + 4);
                fVar23 = *(arg2 + 8);
                fVar12 = *(arg2 + 0xc);
                arg1 = arg1 + 0x10;
                arg2 = arg2 + 0x10;
                fcn.1800ae210(*puVar2);
                *pfVar10 = fVar22;
                pfVar10[1] = fVar11;
                pfVar10[2] = fVar23;
                pfVar10[3] = fVar12;
                iVar5 = iVar5 + -4;
                pfVar9 = pfVar10 + 4;
            }
        }
        else {
            for (; 7 < iVar7; iVar7 = iVar7 + -8) {
                auVar17 = *arg1;
                fVar11 = auVar17._0_4_;
                fVar12 = auVar17._4_4_;
                fVar13 = auVar17._8_4_;
                fVar14 = auVar17._12_4_;
                auVar28 = *(arg1 + 0x10);
                fVar22 = auVar28._0_4_;
                fVar23 = auVar28._4_4_;
                fVar24 = auVar28._8_4_;
                fVar25 = auVar28._12_4_;
                auVar18._4_4_ = -(fVar12 == 0.0);
                auVar18._0_4_ = -(fVar11 == 0.0);
                auVar18._8_4_ = -(fVar13 == 0.0);
                auVar18._12_4_ = -(fVar14 == 0.0);
                auVar29._4_4_ = -(fVar23 == 0.0);
                auVar29._0_4_ = -(fVar22 == 0.0);
                auVar29._8_4_ = -(fVar24 == 0.0);
                auVar29._12_4_ = -(fVar25 == 0.0);
                arg1 = arg1 + 0x20;
                iVar3 = movmskps(iVar3,auVar18 | auVar29);
                if (iVar3 == 0) {
                    auVar17 = rcpps(auVar18 | auVar29,auVar17);
                    auVar28 = rcpps(auVar29,auVar28);
                    fVar31 = 1.0 - fVar11 * auVar17._0_4_;
                    fVar12 = 1.0 - fVar12 * auVar17._4_4_;
                    fVar13 = 1.0 - fVar13 * auVar17._8_4_;
                    fVar14 = 1.0 - fVar14 * auVar17._12_4_;
                    fVar22 = 1.0 - fVar22 * auVar28._0_4_;
                    fVar23 = 1.0 - fVar23 * auVar28._4_4_;
                    fVar24 = 1.0 - fVar24 * auVar28._8_4_;
                    fVar25 = 1.0 - fVar25 * auVar28._12_4_;
                    fVar15 = auVar17._0_4_ * *arg2;
                    fVar19 = auVar17._4_4_ * *(arg2 + 4);
                    fVar20 = auVar17._8_4_ * *(arg2 + 8);
                    fVar21 = auVar17._12_4_ * *(arg2 + 0xc);
                    fVar32 = auVar28._0_4_ * *(arg2 + 0x10);
                    fVar26 = auVar28._4_4_ * *(arg2 + 0x14);
                    fVar30 = auVar28._8_4_ * *(arg2 + 0x18);
                    fVar11 = auVar28._12_4_ * *(arg2 + 0x1c);
                    fVar15 = fVar15 + (fVar31 * fVar15 + fVar15) * fVar31;
                    fVar19 = fVar19 + (fVar12 * fVar19 + fVar19) * fVar12;
                    fVar20 = fVar20 + (fVar13 * fVar20 + fVar20) * fVar13;
                    fVar21 = fVar21 + (fVar14 * fVar21 + fVar21) * fVar14;
                    fVar32 = fVar32 + (fVar22 * fVar32 + fVar32) * fVar22;
                    fVar26 = fVar26 + (fVar23 * fVar26 + fVar26) * fVar23;
                    fVar30 = fVar30 + (fVar24 * fVar30 + fVar30) * fVar24;
                    fVar11 = fVar11 + (fVar25 * fVar11 + fVar11) * fVar25;
                    iVar3 = 0;
                }
                else {
                    fVar32 = *arg2;
                    fVar26 = *(arg2 + 4);
                    fVar30 = *(arg2 + 8);
                    fVar21 = *(arg2 + 0xc);
                    iVar3 = 4;
                    do {
                        fVar20 = fVar21;
                        fVar19 = fVar30;
                        fVar15 = fVar26;
                        fVar26 = fVar11;
                        if (fVar26 == 0.0) {
                            uVar8 = 1;
                            if (fVar32 == 0.0) {
                                fVar21 = NAN;
                            }
                            else {
                                fVar21 = INFINITY;
                                if (fVar32 <= 0.0) {
                                    fVar21 = -INFINITY;
                                }
                            }
                        }
                        else {
                            fVar21 = fVar32 / fVar26;
                        }
                        bVar1 = 1 < iVar3;
                        fVar11 = fVar12;
                        fVar12 = fVar13;
                        fVar13 = fVar14;
                        fVar14 = fVar26;
                        fVar32 = fVar15;
                        fVar26 = fVar19;
                        fVar30 = fVar20;
                        iVar3 = iVar3 + -1;
                    } while (bVar1);
                    fVar12 = *(arg2 + 0x10);
                    fVar13 = *(arg2 + 0x14);
                    fVar14 = *(arg2 + 0x18);
                    fVar11 = *(arg2 + 0x1c);
                    iVar4 = 4;
                    do {
                        fVar30 = fVar11;
                        fVar26 = fVar14;
                        fVar32 = fVar13;
                        fVar13 = fVar22;
                        if (fVar13 == 0.0) {
                            uVar8 = 1;
                            if (fVar12 == 0.0) {
                                fVar11 = NAN;
                            }
                            else {
                                fVar11 = INFINITY;
                                if (fVar12 <= 0.0) {
                                    fVar11 = -INFINITY;
                                }
                            }
                        }
                        else {
                            fVar11 = fVar12 / fVar13;
                        }
                        iVar3 = iVar4 + -1;
                        bVar1 = 1 < iVar4;
                        fVar22 = fVar23;
                        fVar23 = fVar24;
                        fVar24 = fVar25;
                        fVar25 = fVar13;
                        fVar12 = fVar32;
                        fVar13 = fVar26;
                        fVar14 = fVar30;
                        iVar4 = iVar3;
                    } while (bVar1);
                }
                arg2 = arg2 + 0x20;
                *pfVar10 = fVar15;
                pfVar10[1] = fVar19;
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar21;
                pfVar10[4] = fVar32;
                pfVar10[5] = fVar26;
                pfVar10[6] = fVar30;
                pfVar10[7] = fVar11;
                pfVar10 = pfVar10 + 8;
            }
            if (iVar7 + -8 < -7) {
                return uVar8;
            }
            iVar5 = iVar7 + -4;
            pfVar9 = pfVar10;
            if (3 < iVar7) {
                puVar2 = *arg1;
                fVar22 = *arg2;
                fVar11 = *(arg2 + 4);
                fVar23 = *(arg2 + 8);
                fVar12 = *(arg2 + 0xc);
                pfVar9 = pfVar10 + 4;
                arg1 = arg1 + 0x10;
                arg2 = arg2 + 0x10;
                fcn.1800ae210(*puVar2);
                *pfVar10 = fVar22;
                pfVar10[1] = fVar11;
                pfVar10[2] = fVar23;
                pfVar10[3] = fVar12;
                iVar5 = iVar5 + -4;
            }
        }
    }
    else {
        while (bVar1 = 3 < iVar5, iVar5 = iVar5 + -4, bVar1) {
            puVar2 = *arg1;
            fVar22 = *arg2;
            fVar11 = *(arg2 + 4);
            fVar23 = *(arg2 + 8);
            fVar12 = *(arg2 + 0xc);
            arg1 = arg1 + 0x10;
            arg2 = arg2 + 0x10;
            fcn.1800ae210(*puVar2);
            *pfVar9 = fVar22;
            pfVar9[1] = fVar11;
            pfVar9[2] = fVar23;
            pfVar9[3] = fVar12;
            pfVar9 = pfVar9 + 4;
        }
    }
    iVar6 = iVar5 + 4;
    if (iVar5 < -3) {
        return uVar8;
    }
code_r0x0001800ae6a7:
    iVar5 = iVar6 + -2;
    pfVar10 = pfVar9;
    if (1 < iVar6) {
        puVar2 = *arg1;
        uVar33 = *arg2;
        uVar34 = *arg2 >> 0x20;
        pfVar10 = pfVar9 + 2;
        arg1 = *arg1 + 8;
        arg2 = arg2 + 8;
        fcn.1800ae210(*puVar2);
        *pfVar9 = CONCAT44(uVar34,uVar33);
        iVar5 = iVar5 + -2;
    }
    if (-2 < iVar5) {
        fVar22 = *arg2;
        fcn.1800ae210(**arg1);
        *pfVar10 = fVar22;
    }
    return uVar8;
}

