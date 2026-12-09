
void fcn.180020710(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    float *pfVar2;
    float *pfVar3;
    bool bVar4;
    uchar auVar5 [16];
    uchar auVar6 [16];
    uchar auVar7 [16];
    uchar auVar8 [16];
    uchar auVar9 [16];
    uchar auVar10 [16];
    uchar auVar11 [16];
    uchar auVar12 [16];
    float *pfVar13;
    float *pfVar14;
    float *pfVar15;
    float *pfVar16;
    float *pfVar17;
    float *pfVar18;
    float *pfVar19;
    float *pfVar20;
    float *pfVar21;
    float *pfVar22;
    float *pfVar23;
    float *pfVar24;
    int iVar25;
    int64_t iVar26;
    int64_t iVar27;
    int64_t iVar28;
    uchar (*pauVar29) [16];
    float fVar30;
    float fVar31;
    float fVar32;
    float fVar33;
    uchar auVar34 [16];
    uchar auVar35 [16];
    uchar auVar36 [16];
    uchar auVar37 [16];
    uchar auVar38 [16];
    uchar auVar39 [16];
    uchar auVar40 [16];
    uchar auVar41 [16];
    float fVar42;
    float fVar43;
    float fVar47;
    float fVar49;
    uchar in_XMM2 [16];
    uchar auVar44 [16];
    float fVar51;
    uchar auVar45 [16];
    float fVar48;
    float fVar50;
    float fVar52;
    uchar auVar46 [16];
    uchar auVar53 [12];
    uchar auVar54 [16];
    uchar auVar55 [16];
    uchar auVar56 [16];
    uchar auVar57 [16];
    uchar auVar58 [16];
    uchar auVar59 [16];
    uchar auVar60 [16];
    uchar auVar61 [16];
    float fVar62;
    float fVar63;
    float fVar64;
    float fVar65;
    
    iVar25 = 0x800000;
    iVar28 = arg3;
    while ((arg2 & 0xcU) != 0) {
        fVar30 = *arg1;
        pfVar1 = arg1 + 4;
        arg1 = arg1 + 8;
        fVar30 = fVar30 * fVar30 + *pfVar1 * *pfVar1;
        if (fVar30 < 1.1754944e-38) {
            fVar30 = SQRT(fVar30);
        }
        else {
            auVar35 = rsqrtss(in_XMM2,ZEXT416(fVar30));
            fVar30 = fVar30 * auVar35._0_4_;
            in_XMM2._4_12_ = auVar35._4_12_;
            in_XMM2._0_4_ = auVar35._0_4_ * fVar30 - 3.0;
            fVar30 = fVar30 * -0.5 * in_XMM2._0_4_;
        }
        **arg2 = fVar30;
        bVar4 = iVar28 < 2;
        iVar28 = iVar28 + -1;
        arg2 = *arg2 + 4;
        if (bVar4) {
            return;
        }
    }
    iVar26 = iVar28 + -8;
    iVar27 = iVar26;
    if (7 < iVar28) {
        pauVar29 = arg2;
        if ((arg2 & 0xfU) == 0) {
            if ((arg1 & 0xfU) == 0) {
                do {
                    fVar30 = *arg1;
                    pfVar13 = arg1 + 4;
                    pfVar14 = arg1 + 8;
                    pfVar15 = arg1 + 0xc;
                    pfVar1 = arg1 + 0x10;
                    pfVar16 = arg1 + 0x14;
                    pfVar17 = arg1 + 0x18;
                    pfVar18 = arg1 + 0x1c;
                    pfVar2 = arg1 + 0x20;
                    pfVar19 = arg1 + 0x24;
                    pfVar20 = arg1 + 0x28;
                    pfVar21 = arg1 + 0x2c;
                    pfVar3 = arg1 + 0x30;
                    pfVar22 = arg1 + 0x34;
                    pfVar23 = arg1 + 0x38;
                    pfVar24 = arg1 + 0x3c;
                    arg2 = pauVar29 + 2;
                    arg1 = arg1 + 0x40;
                    fVar30 = fVar30 * fVar30 + *pfVar13 * *pfVar13;
                    fVar31 = *pfVar14 * *pfVar14 + *pfVar15 * *pfVar15;
                    fVar32 = *pfVar1 * *pfVar1 + *pfVar16 * *pfVar16;
                    fVar33 = *pfVar17 * *pfVar17 + *pfVar18 * *pfVar18;
                    auVar44._0_4_ = *pfVar2 * *pfVar2 + *pfVar19 * *pfVar19;
                    auVar44._4_4_ = *pfVar20 * *pfVar20 + *pfVar21 * *pfVar21;
                    auVar44._8_4_ = *pfVar3 * *pfVar3 + *pfVar22 * *pfVar22;
                    auVar44._12_4_ = *pfVar23 * *pfVar23 + *pfVar24 * *pfVar24;
                    auVar34._4_4_ = -(fVar31 <= 1.1754944e-38);
                    auVar34._0_4_ = -(fVar30 <= 1.1754944e-38);
                    auVar34._8_4_ = -(fVar32 <= 1.1754944e-38);
                    auVar34._12_4_ = -(fVar33 <= 1.1754944e-38);
                    auVar54._4_4_ = -(auVar44._4_4_ <= 1.1754944e-38);
                    auVar54._0_4_ = -(auVar44._0_4_ <= 1.1754944e-38);
                    auVar54._8_4_ = -(auVar44._8_4_ <= 1.1754944e-38);
                    auVar54._12_4_ = -(auVar44._12_4_ <= 1.1754944e-38);
                    auVar34 = auVar34 | auVar54;
                    iVar25 = movmskps(iVar25,auVar34);
                    if (iVar25 == 0) {
                        auVar5._4_4_ = fVar31;
                        auVar5._0_4_ = fVar30;
                        auVar5._8_4_ = fVar32;
                        auVar5._12_4_ = fVar33;
                        auVar35 = rsqrtps(auVar34,auVar5);
                        auVar55 = rsqrtps(auVar54,auVar44);
                        fVar30 = fVar30 * auVar35._0_4_;
                        fVar31 = fVar31 * auVar35._4_4_;
                        fVar32 = fVar32 * auVar35._8_4_;
                        fVar33 = fVar33 * auVar35._12_4_;
                        fVar42 = auVar44._0_4_ * auVar55._0_4_;
                        fVar47 = auVar44._4_4_ * auVar55._4_4_;
                        fVar49 = auVar44._8_4_ * auVar55._8_4_;
                        fVar51 = auVar44._12_4_ * auVar55._12_4_;
                        auVar36._0_4_ = (auVar35._0_4_ * fVar30 - 3.0) * fVar30 * -0.5;
                        auVar36._4_4_ = (auVar35._4_4_ * fVar31 - 3.0) * fVar31 * -0.5;
                        auVar36._8_4_ = (auVar35._8_4_ * fVar32 - 3.0) * fVar32 * -0.5;
                        auVar36._12_4_ = (auVar35._12_4_ * fVar33 - 3.0) * fVar33 * -0.5;
                        auVar56._0_4_ = (auVar55._0_4_ * fVar42 - 3.0) * fVar42 * -0.5;
                        auVar56._4_4_ = (auVar55._4_4_ * fVar47 - 3.0) * fVar47 * -0.5;
                        auVar56._8_4_ = (auVar55._8_4_ * fVar49 - 3.0) * fVar49 * -0.5;
                        auVar56._12_4_ = (auVar55._12_4_ * fVar51 - 3.0) * fVar51 * -0.5;
                    }
                    else {
                        auVar8._4_4_ = fVar31;
                        auVar8._0_4_ = fVar30;
                        auVar8._8_4_ = fVar32;
                        auVar8._12_4_ = fVar33;
                        auVar36 = sqrtps(auVar34,auVar8);
                        auVar56 = sqrtps(auVar54,auVar44);
                    }
                    *pauVar29 = auVar36;
                    iVar27 = iVar26 + -8;
                    pauVar29[1] = auVar56;
                    bVar4 = 7 < iVar26;
                    iVar26 = iVar27;
                    pauVar29 = arg2;
                } while (bVar4);
            }
            else {
                do {
                    fVar30 = *arg1;
                    pfVar13 = arg1 + 4;
                    pfVar14 = arg1 + 8;
                    pfVar15 = arg1 + 0xc;
                    pfVar1 = arg1 + 0x10;
                    pfVar16 = arg1 + 0x14;
                    pfVar17 = arg1 + 0x18;
                    pfVar18 = arg1 + 0x1c;
                    pfVar2 = arg1 + 0x20;
                    pfVar19 = arg1 + 0x24;
                    pfVar20 = arg1 + 0x28;
                    pfVar21 = arg1 + 0x2c;
                    pfVar3 = arg1 + 0x30;
                    pfVar22 = arg1 + 0x34;
                    pfVar23 = arg1 + 0x38;
                    pfVar24 = arg1 + 0x3c;
                    arg2 = pauVar29 + 2;
                    arg1 = arg1 + 0x40;
                    fVar30 = fVar30 * fVar30 + *pfVar13 * *pfVar13;
                    fVar31 = *pfVar14 * *pfVar14 + *pfVar15 * *pfVar15;
                    fVar32 = *pfVar1 * *pfVar1 + *pfVar16 * *pfVar16;
                    fVar33 = *pfVar17 * *pfVar17 + *pfVar18 * *pfVar18;
                    auVar45._0_4_ = *pfVar2 * *pfVar2 + *pfVar19 * *pfVar19;
                    auVar45._4_4_ = *pfVar20 * *pfVar20 + *pfVar21 * *pfVar21;
                    auVar45._8_4_ = *pfVar3 * *pfVar3 + *pfVar22 * *pfVar22;
                    auVar45._12_4_ = *pfVar23 * *pfVar23 + *pfVar24 * *pfVar24;
                    auVar37._4_4_ = -(fVar31 <= 1.1754944e-38);
                    auVar37._0_4_ = -(fVar30 <= 1.1754944e-38);
                    auVar37._8_4_ = -(fVar32 <= 1.1754944e-38);
                    auVar37._12_4_ = -(fVar33 <= 1.1754944e-38);
                    auVar57._4_4_ = -(auVar45._4_4_ <= 1.1754944e-38);
                    auVar57._0_4_ = -(auVar45._0_4_ <= 1.1754944e-38);
                    auVar57._8_4_ = -(auVar45._8_4_ <= 1.1754944e-38);
                    auVar57._12_4_ = -(auVar45._12_4_ <= 1.1754944e-38);
                    auVar37 = auVar37 | auVar57;
                    iVar25 = movmskps(iVar25,auVar37);
                    if (iVar25 == 0) {
                        auVar9._4_4_ = fVar31;
                        auVar9._0_4_ = fVar30;
                        auVar9._8_4_ = fVar32;
                        auVar9._12_4_ = fVar33;
                        auVar35 = rsqrtps(auVar37,auVar9);
                        auVar55 = rsqrtps(auVar57,auVar45);
                        fVar30 = fVar30 * auVar35._0_4_;
                        fVar31 = fVar31 * auVar35._4_4_;
                        fVar32 = fVar32 * auVar35._8_4_;
                        fVar33 = fVar33 * auVar35._12_4_;
                        fVar42 = auVar45._0_4_ * auVar55._0_4_;
                        fVar47 = auVar45._4_4_ * auVar55._4_4_;
                        fVar49 = auVar45._8_4_ * auVar55._8_4_;
                        fVar51 = auVar45._12_4_ * auVar55._12_4_;
                        auVar38._0_4_ = (auVar35._0_4_ * fVar30 - 3.0) * fVar30 * -0.5;
                        auVar38._4_4_ = (auVar35._4_4_ * fVar31 - 3.0) * fVar31 * -0.5;
                        auVar38._8_4_ = (auVar35._8_4_ * fVar32 - 3.0) * fVar32 * -0.5;
                        auVar38._12_4_ = (auVar35._12_4_ * fVar33 - 3.0) * fVar33 * -0.5;
                        auVar58._0_4_ = (auVar55._0_4_ * fVar42 - 3.0) * fVar42 * -0.5;
                        auVar58._4_4_ = (auVar55._4_4_ * fVar47 - 3.0) * fVar47 * -0.5;
                        auVar58._8_4_ = (auVar55._8_4_ * fVar49 - 3.0) * fVar49 * -0.5;
                        auVar58._12_4_ = (auVar55._12_4_ * fVar51 - 3.0) * fVar51 * -0.5;
                    }
                    else {
                        auVar10._4_4_ = fVar31;
                        auVar10._0_4_ = fVar30;
                        auVar10._8_4_ = fVar32;
                        auVar10._12_4_ = fVar33;
                        auVar38 = sqrtps(auVar37,auVar10);
                        auVar58 = sqrtps(auVar57,auVar45);
                    }
                    *pauVar29 = auVar38;
                    iVar27 = iVar26 + -8;
                    pauVar29[1] = auVar58;
                    bVar4 = 7 < iVar26;
                    iVar26 = iVar27;
                    pauVar29 = arg2;
                } while (bVar4);
            }
        }
        else {
            do {
                fVar30 = *arg1;
                pfVar13 = arg1 + 4;
                pfVar14 = arg1 + 8;
                pfVar15 = arg1 + 0xc;
                pfVar1 = arg1 + 0x10;
                pfVar16 = arg1 + 0x14;
                pfVar17 = arg1 + 0x18;
                pfVar18 = arg1 + 0x1c;
                pfVar2 = arg1 + 0x20;
                pfVar19 = arg1 + 0x24;
                pfVar20 = arg1 + 0x28;
                pfVar21 = arg1 + 0x2c;
                pfVar3 = arg1 + 0x30;
                pfVar22 = arg1 + 0x34;
                pfVar23 = arg1 + 0x38;
                pfVar24 = arg1 + 0x3c;
                arg2 = pauVar29 + 2;
                arg1 = arg1 + 0x40;
                fVar30 = fVar30 * fVar30 + *pfVar13 * *pfVar13;
                fVar31 = *pfVar14 * *pfVar14 + *pfVar15 * *pfVar15;
                fVar32 = *pfVar1 * *pfVar1 + *pfVar16 * *pfVar16;
                fVar33 = *pfVar17 * *pfVar17 + *pfVar18 * *pfVar18;
                auVar55._0_4_ = *pfVar2 * *pfVar2 + *pfVar19 * *pfVar19;
                auVar55._4_4_ = *pfVar20 * *pfVar20 + *pfVar21 * *pfVar21;
                auVar55._8_4_ = *pfVar3 * *pfVar3 + *pfVar22 * *pfVar22;
                auVar55._12_4_ = *pfVar23 * *pfVar23 + *pfVar24 * *pfVar24;
                auVar35._4_4_ = -(fVar31 <= 1.1754944e-38);
                auVar35._0_4_ = -(fVar30 <= 1.1754944e-38);
                auVar35._8_4_ = -(fVar32 <= 1.1754944e-38);
                auVar35._12_4_ = -(fVar33 <= 1.1754944e-38);
                auVar59._4_4_ = -(auVar55._4_4_ <= 1.1754944e-38);
                auVar59._0_4_ = -(auVar55._0_4_ <= 1.1754944e-38);
                auVar59._8_4_ = -(auVar55._8_4_ <= 1.1754944e-38);
                auVar59._12_4_ = -(auVar55._12_4_ <= 1.1754944e-38);
                auVar35 = auVar35 | auVar59;
                iVar25 = movmskps(iVar25,auVar35);
                if (iVar25 == 0) {
                    auVar11._4_4_ = fVar31;
                    auVar11._0_4_ = fVar30;
                    auVar11._8_4_ = fVar32;
                    auVar11._12_4_ = fVar33;
                    auVar35 = rsqrtps(auVar35,auVar11);
                    auVar59 = rsqrtps(auVar59,auVar55);
                    fVar30 = fVar30 * auVar35._0_4_;
                    fVar31 = fVar31 * auVar35._4_4_;
                    fVar32 = fVar32 * auVar35._8_4_;
                    fVar33 = fVar33 * auVar35._12_4_;
                    fVar42 = auVar55._0_4_ * auVar59._0_4_;
                    fVar47 = auVar55._4_4_ * auVar59._4_4_;
                    fVar49 = auVar55._8_4_ * auVar59._8_4_;
                    fVar51 = auVar55._12_4_ * auVar59._12_4_;
                    auVar39._0_4_ = (auVar35._0_4_ * fVar30 - 3.0) * fVar30 * -0.5;
                    auVar39._4_4_ = (auVar35._4_4_ * fVar31 - 3.0) * fVar31 * -0.5;
                    auVar39._8_4_ = (auVar35._8_4_ * fVar32 - 3.0) * fVar32 * -0.5;
                    auVar39._12_4_ = (auVar35._12_4_ * fVar33 - 3.0) * fVar33 * -0.5;
                    auVar60._0_4_ = (auVar59._0_4_ * fVar42 - 3.0) * fVar42 * -0.5;
                    auVar60._4_4_ = (auVar59._4_4_ * fVar47 - 3.0) * fVar47 * -0.5;
                    auVar60._8_4_ = (auVar59._8_4_ * fVar49 - 3.0) * fVar49 * -0.5;
                    auVar60._12_4_ = (auVar59._12_4_ * fVar51 - 3.0) * fVar51 * -0.5;
                }
                else {
                    auVar12._4_4_ = fVar31;
                    auVar12._0_4_ = fVar30;
                    auVar12._8_4_ = fVar32;
                    auVar12._12_4_ = fVar33;
                    auVar39 = sqrtps(auVar35,auVar12);
                    auVar60 = sqrtps(auVar59,auVar55);
                }
                *pauVar29 = auVar39;
                iVar27 = iVar26 + -8;
                pauVar29[1] = auVar60;
                bVar4 = 7 < iVar26;
                iVar26 = iVar27;
                pauVar29 = arg2;
            } while (bVar4);
        }
    }
    iVar28 = iVar27 + 8;
    if (iVar27 < -7) {
        return;
    }
    if (iVar28 < 4) {
        if (iVar28 < 2) {
            fVar30 = *arg1;
            fVar31 = *arg1 >> 0x20;
            fVar32 = fVar30;
            fVar33 = fVar31;
        }
        else {
            fVar30 = *arg1;
            fVar31 = *(arg1 + 4);
            fVar32 = *(arg1 + 8);
            fVar33 = *(arg1 + 0xc);
            if (2 < iVar28) {
                fVar42 = *(arg1 + 0x10);
                fVar47 = *(arg1 + 0x14);
                fVar62 = fVar42;
                fVar64 = fVar47;
                goto code_r0x0001800209e8;
            }
        }
        fVar42 = fVar30;
        fVar47 = fVar31;
        fVar62 = fVar32;
        fVar64 = fVar33;
    }
    else {
        fVar30 = *arg1;
        fVar31 = *(arg1 + 4);
        fVar32 = *(arg1 + 8);
        fVar33 = *(arg1 + 0xc);
        fVar42 = *(arg1 + 0x10);
        fVar47 = *(arg1 + 0x14);
        fVar49 = *(arg1 + 0x18);
        fVar51 = *(arg1 + 0x1c);
        fVar62 = fVar49;
        fVar64 = fVar51;
        if (iVar28 != 4) {
            if (iVar28 < 6) {
                fVar43 = *(arg1 + 0x20);
                fVar48 = *(arg1 + 0x24);
                fVar62 = fVar43;
                fVar64 = fVar48;
            }
            else {
                fVar43 = *(arg1 + 0x20);
                fVar48 = *(arg1 + 0x24);
                fVar50 = *(arg1 + 0x28);
                fVar52 = *(arg1 + 0x2c);
                fVar62 = fVar50;
                fVar64 = fVar52;
                if (6 < iVar28) {
                    fVar62 = *(arg1 + 0x30);
                    fVar64 = *(arg1 + 0x30) >> 0x20;
                    fVar63 = fVar62;
                    fVar65 = fVar64;
                    goto code_r0x000180020a1c;
                }
            }
            fVar63 = fVar43;
            fVar65 = fVar48;
            fVar50 = fVar62;
            fVar52 = fVar64;
            goto code_r0x000180020a1c;
        }
    }
code_r0x0001800209e8:
    fVar63 = fVar42;
    fVar65 = fVar47;
    fVar43 = fVar30;
    fVar48 = fVar31;
    fVar50 = fVar32;
    fVar52 = fVar33;
    fVar49 = fVar62;
    fVar51 = fVar64;
code_r0x000180020a1c:
    fVar30 = fVar30 * fVar30 + fVar31 * fVar31;
    fVar31 = fVar32 * fVar32 + fVar33 * fVar33;
    fVar32 = fVar42 * fVar42 + fVar47 * fVar47;
    fVar33 = fVar49 * fVar49 + fVar51 * fVar51;
    auVar46._0_4_ = fVar43 * fVar43 + fVar48 * fVar48;
    auVar46._4_4_ = fVar50 * fVar50 + fVar52 * fVar52;
    auVar46._8_4_ = fVar63 * fVar63 + fVar65 * fVar65;
    auVar46._12_4_ = fVar62 * fVar62 + fVar64 * fVar64;
    auVar40._4_4_ = -(fVar31 <= 1.1754944e-38);
    auVar40._0_4_ = -(fVar30 <= 1.1754944e-38);
    auVar40._8_4_ = -(fVar32 <= 1.1754944e-38);
    auVar40._12_4_ = -(fVar33 <= 1.1754944e-38);
    auVar61._4_4_ = -(auVar46._4_4_ <= 1.1754944e-38);
    auVar61._0_4_ = -(auVar46._0_4_ <= 1.1754944e-38);
    auVar61._8_4_ = -(auVar46._8_4_ <= 1.1754944e-38);
    auVar61._12_4_ = -(auVar46._12_4_ <= 1.1754944e-38);
    auVar40 = auVar40 | auVar61;
    iVar25 = movmskps(iVar25,auVar40);
    if (iVar25 == 0) {
        auVar6._4_4_ = fVar31;
        auVar6._0_4_ = fVar30;
        auVar6._8_4_ = fVar32;
        auVar6._12_4_ = fVar33;
        auVar35 = rsqrtps(auVar40,auVar6);
        auVar55 = rsqrtps(auVar61,auVar46);
        fVar30 = fVar30 * auVar35._0_4_;
        fVar31 = fVar31 * auVar35._4_4_;
        fVar32 = fVar32 * auVar35._8_4_;
        fVar33 = fVar33 * auVar35._12_4_;
        fVar42 = auVar46._0_4_ * auVar55._0_4_;
        fVar47 = auVar46._4_4_ * auVar55._4_4_;
        fVar49 = auVar46._8_4_ * auVar55._8_4_;
        auVar41._0_4_ = (auVar35._0_4_ * fVar30 - 3.0) * fVar30 * -0.5;
        auVar41._4_4_ = (auVar35._4_4_ * fVar31 - 3.0) * fVar31 * -0.5;
        auVar41._8_4_ = (auVar35._8_4_ * fVar32 - 3.0) * fVar32 * -0.5;
        auVar41._12_4_ = (auVar35._12_4_ * fVar33 - 3.0) * fVar33 * -0.5;
        auVar53._0_4_ = (auVar55._0_4_ * fVar42 - 3.0) * fVar42 * -0.5;
        auVar53._4_4_ = (auVar55._4_4_ * fVar47 - 3.0) * fVar47 * -0.5;
        auVar53._8_4_ = (auVar55._8_4_ * fVar49 - 3.0) * fVar49 * -0.5;
    }
    else {
        auVar7._4_4_ = fVar31;
        auVar7._0_4_ = fVar30;
        auVar7._8_4_ = fVar32;
        auVar7._12_4_ = fVar33;
        auVar41 = sqrtps(auVar40,auVar7);
        auVar35 = sqrtps(auVar61,auVar46);
        auVar53 = auVar35._0_12_;
    }
    if (iVar28 < 4) {
        if (iVar28 < 2) {
            **arg2 = auVar41._0_4_;
        }
        else {
            **arg2 = auVar41._0_8_;
            if (iVar28 != 2) {
                *(*arg2 + 8) = auVar41._8_4_;
            }
        }
    }
    else {
        *arg2 = auVar41;
        if (iVar28 != 4) {
            if (iVar28 < 6) {
                **(arg2 + 0x10) = auVar53._0_4_;
            }
            else {
                **(arg2 + 0x10) = auVar53._0_8_;
                if (iVar28 != 6) {
                    *(*(arg2 + 0x10) + 8) = auVar53._8_4_;
                }
            }
        }
    }
    return;
}

