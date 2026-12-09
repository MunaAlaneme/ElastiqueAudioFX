
void fcn.180035fb0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    uchar auVar2 [16];
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    uint32_t uVar7;
    int64_t in_RAX;
    int64_t iVar8;
    uint32_t uVar9;
    int64_t unaff_RBX;
    float *pfVar10;
    float *pfVar11;
    uchar (*pauVar13) [16];
    uchar (*pauVar12) [16];
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar25;
    float fVar26;
    uchar in_XMM1 [16];
    uchar auVar23 [16];
    float fVar27;
    uchar auVar24 [16];
    float fVar28;
    float fVar30;
    float fVar31;
    uchar auVar29 [16];
    float fVar32;
    uchar auVar33 [12];
    uchar auVar34 [12];
    uchar auVar35 [12];
    uchar in_XMM4 [16];
    uchar auVar36 [16];
    
    fVar6 = *0x1803299dc;
    fVar5 = *0x1803299d8;
    fVar4 = *0x1803299d4;
    fVar3 = *0x1803299d0;
    iVar8 = arg3;
    pfVar10 = arg2 + -0x10;
    pauVar12 = arg1 + -0x10;
    while( true ) {
        while( true ) {
            pauVar13 = pauVar12 + 1;
            pfVar11 = pfVar10 + 4;
            if (iVar8 < 4) {
                if (iVar8 < 1) goto code_r0x00018003613d;
                if (iVar8 == 1) {
                    uVar1 = **pauVar13;
                    auVar23._4_4_ = uVar1;
                    auVar23._0_4_ = uVar1;
                    auVar23._8_4_ = uVar1;
                    auVar23._12_4_ = uVar1;
                }
                else if (iVar8 == 2) {
                    auVar23._8_8_ = **pauVar13;
                    auVar23._0_8_ = **pauVar13;
                }
                else {
                    auVar23._12_4_ = *(pauVar12[1] + 8);
                    auVar23._0_12_ = **pauVar13;
                }
            }
            else {
                auVar23 = lddqu(in_XMM1,*pauVar13);
            }
            fVar22 = auVar23._0_4_;
            fVar25 = auVar23._4_4_;
            fVar26 = auVar23._8_4_;
            fVar27 = auVar23._12_4_;
            auVar29._4_4_ = -(fVar25 <= *0x180329a84);
            auVar29._0_4_ = -(fVar22 <= *0x180329a80);
            auVar29._8_4_ = -(fVar26 <= *0x180329a88);
            auVar29._12_4_ = -(fVar27 <= *0x180329a8c);
            uVar7 = movmskps(in_RAX,auVar29);
            in_RAX = CONCAT44(in_RAX >> 0x20,uVar7);
            auVar2._4_4_ = -(*0x180329a74 < fVar25);
            auVar2._0_4_ = -(*0x180329a70 < fVar22);
            auVar2._8_4_ = -(*0x180329a78 < fVar26);
            auVar2._12_4_ = -(*0x180329a7c < fVar27);
            uVar9 = movmskps(unaff_RBX,auVar2);
            unaff_RBX = CONCAT44(unaff_RBX >> 0x20,uVar9);
            auVar23 = auVar29 & *0x180329a60 | *0x180329a50;
            fVar28 = auVar23._0_4_;
            fVar14 = fVar22 * *0x180329a20 + fVar28;
            fVar30 = auVar23._4_4_;
            fVar16 = fVar25 * *0x180329a24 + fVar30;
            fVar31 = auVar23._8_4_;
            fVar18 = fVar26 * *0x180329a28 + fVar31;
            fVar32 = auVar23._12_4_;
            fVar20 = fVar27 * *0x180329a2c + fVar32;
            fVar15 = fVar14 - fVar28;
            fVar17 = fVar16 - fVar30;
            fVar19 = fVar18 - fVar31;
            fVar21 = fVar20 - fVar32;
            fVar15 = fVar15 * *0x180329a90 + fVar22 + fVar15 * *0x180329a10;
            fVar17 = fVar17 * *0x180329a94 + fVar25 + fVar17 * *0x180329a14;
            fVar19 = fVar19 * *0x180329a98 + fVar26 + fVar19 * *0x180329a18;
            fVar21 = fVar21 * *0x180329a9c + fVar27 + fVar21 * *0x180329a1c;
            fVar22 = fVar15 * fVar15 + fVar3;
            fVar25 = fVar17 * fVar17 + fVar4;
            fVar26 = fVar19 * fVar19 + fVar5;
            fVar27 = fVar21 * fVar21 + fVar6;
            fVar15 = (fVar22 + *0x1803299e0) * fVar15;
            fVar17 = (fVar25 + *0x1803299e4) * fVar17;
            fVar19 = (fVar26 + *0x1803299e8) * fVar19;
            fVar21 = (fVar27 + *0x1803299ec) * fVar21;
            fVar22 = fVar22 * *0x1803299f0;
            fVar25 = fVar25 * *0x1803299f4;
            fVar26 = fVar26 * *0x1803299f8;
            fVar27 = fVar27 * *0x1803299fc;
            auVar24._0_4_ = fVar22 - fVar15;
            auVar24._4_4_ = fVar25 - fVar17;
            auVar24._8_4_ = fVar26 - fVar19;
            auVar24._12_4_ = fVar27 - fVar21;
            auVar23 = rcpps(in_XMM4,auVar24);
            in_XMM1._0_4_ = auVar24._0_4_ * auVar23._0_4_;
            in_XMM1._4_4_ = auVar24._4_4_ * auVar23._4_4_;
            in_XMM1._8_4_ = auVar24._8_4_ * auVar23._8_4_;
            in_XMM1._12_4_ = auVar24._12_4_ * auVar23._12_4_;
            fVar14 = auVar23._0_4_ * (*0x180329a00 - in_XMM1._0_4_) * (fVar15 + fVar22) *
                     (((fVar14 & *0x180329a40 ^ fVar28 >> 0x1f) - (fVar28 >> 0x1f)) * 0x800000 + *0x180329a30);
            fVar15 = auVar23._4_4_ * (*0x180329a04 - in_XMM1._4_4_) * (fVar17 + fVar25) *
                     (((fVar16 & *0x180329a44 ^ fVar30 >> 0x1f) - (fVar30 >> 0x1f)) * 0x800000 + *0x180329a34);
            auVar33._0_8_ = CONCAT44(fVar15,fVar14);
            auVar33._8_4_ =
                 auVar23._8_4_ * (*0x180329a08 - in_XMM1._8_4_) * (fVar19 + fVar26) *
                 (((fVar18 & *0x180329a48 ^ fVar31 >> 0x1f) - (fVar31 >> 0x1f)) * 0x800000 + *0x180329a38);
            auVar36._12_4_ =
                 auVar23._12_4_ * (*0x180329a0c - in_XMM1._12_4_) * (fVar21 + fVar27) *
                 (((fVar20 & *0x180329a4c ^ fVar32 >> 0x1f) - (fVar32 >> 0x1f)) * 0x800000 + *0x180329a3c);
            auVar36._0_12_ = auVar33;
            in_XMM4._8_8_ = auVar36._8_8_;
            if (in_RAX == 0 && unaff_RBX == 0) break;
            if ((uVar7 & 1) == 0) {
                if ((uVar9 & 1) == 0) {
                    *pfVar11 = fVar14;
                }
                else if ((**pauVar13 & 0x7fc00000) < 0x7fc00000) {
                    *pfVar11 = INFINITY;
                }
                else {
                    *pfVar11 = NAN;
                }
            }
            else if ((**pauVar13 & 0x7fc00000) < 0x7fc00000) {
                *pfVar11 = 0.0;
            }
            else {
                *pfVar11 = -NAN;
            }
            if (iVar8 == 1) goto code_r0x00018003613d;
            auVar34._0_8_ = auVar33._4_8_;
            auVar34._8_4_ = auVar36._12_4_;
            if ((uVar7 & 2) == 0) {
                if ((uVar9 & 2) == 0) {
                    pfVar10[5] = fVar15;
                }
                else if ((*(pauVar12[1] + 4) & 0x7fc00000) < 0x7fc00000) {
                    pfVar10[5] = INFINITY;
                }
                else {
                    pfVar10[5] = NAN;
                }
            }
            else if ((*(pauVar12[1] + 4) & 0x7fc00000) < 0x7fc00000) {
                pfVar10[5] = 0.0;
            }
            else {
                pfVar10[5] = -NAN;
            }
            if (iVar8 == 2) goto code_r0x00018003613d;
            auVar35._0_8_ = auVar34._4_8_;
            auVar35._8_4_ = fVar14;
            if ((uVar7 & 4) == 0) {
                if ((uVar9 & 4) == 0) {
                    pfVar10[6] = auVar33._8_4_;
                }
                else if ((*(pauVar12[1] + 8) & 0x7fc00000) < 0x7fc00000) {
                    pfVar10[6] = INFINITY;
                }
                else {
                    pfVar10[6] = NAN;
                }
            }
            else if ((*(pauVar12[1] + 8) & 0x7fc00000) < 0x7fc00000) {
                pfVar10[6] = 0.0;
            }
            else {
                pfVar10[6] = -NAN;
            }
            if (iVar8 == 3) goto code_r0x00018003613d;
            in_XMM4._0_8_ = auVar35._4_8_;
            in_XMM4._8_4_ = fVar15;
            in_XMM4._12_4_ = auVar33._8_4_;
            if ((uVar7 & 8) == 0) {
                if ((uVar9 & 8) == 0) {
                    pfVar10[7] = auVar36._12_4_;
                }
                else if ((*(pauVar12[1] + 0xc) & 0x7fc00000) < 0x7fc00000) {
                    pfVar10[7] = INFINITY;
                }
                else {
                    pfVar10[7] = NAN;
                }
            }
            else if ((*(pauVar12[1] + 0xc) & 0x7fc00000) < 0x7fc00000) {
                pfVar10[7] = 0.0;
            }
            else {
                pfVar10[7] = -NAN;
            }
            iVar8 = iVar8 + -4;
            pfVar10 = pfVar11;
            pauVar12 = pauVar13;
        }
        if (iVar8 + -4 < 0) break;
        *pfVar11 = auVar33._0_8_;
        in_XMM4._0_8_ = in_XMM4._8_8_;
        *(pfVar10 + 6) = in_XMM4._8_8_;
        iVar8 = iVar8 + -4;
        pfVar10 = pfVar11;
        pauVar12 = pauVar13;
    }
    if (iVar8 == 1) {
        *pfVar11 = fVar14;
    }
    else {
        *pfVar11 = auVar33._0_8_;
        if (iVar8 != 2) {
            pfVar10[6] = auVar33._8_4_;
        }
    }
code_r0x00018003613d:
    if ((*0x1094 & 0x1f) != 0) {
        *0x1094 = *0x1094 & global.0x180329aa0;
    }
    return;
}

