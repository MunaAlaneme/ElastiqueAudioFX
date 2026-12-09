
void fcn.180010550(void)

{
    bool bVar1;
    bool bVar2;
    uchar auVar3 [16];
    uchar auVar4 [14];
    uchar auVar5 [14];
    uchar auVar6 [14];
    uchar auVar7 [14];
    int iVar8;
    int iVar12;
    int iVar13;
    uchar in_XMM0 [16];
    uchar auVar9 [16];
    int iVar14;
    uchar auVar10 [16];
    uchar auVar11 [16];
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    uchar auVar21 [16];
    uchar auVar22 [16];
    uchar auVar23 [16];
    uchar auVar24 [16];
    float unaff_XMM8_Da;
    float unaff_XMM8_Db;
    float unaff_XMM8_Dc;
    float unaff_XMM8_Dd;
    float unaff_XMM9_Da;
    float unaff_XMM9_Db;
    float unaff_XMM9_Dc;
    float unaff_XMM9_Dd;
    int unaff_XMM12_Da;
    int unaff_XMM12_Db;
    int unaff_XMM12_Dc;
    int unaff_XMM12_Dd;
    
    auVar9 = pmaddwd(in_XMM0,in_XMM0);
    iVar8 = auVar9._0_4_;
    auVar22._0_4_ = -(iVar8 < 1);
    iVar12 = auVar9._4_4_;
    auVar22._4_4_ = -(iVar12 < 1);
    iVar13 = auVar9._8_4_;
    auVar22._8_4_ = -(iVar13 < 1);
    iVar14 = auVar9._12_4_;
    auVar22._12_4_ = -(iVar14 < 1);
    fVar15 = iVar8;
    fVar17 = iVar12;
    fVar19 = iVar13;
    fVar20 = iVar14;
    if ((((((((((((((((SUB161(auVar22 >> 7,0) & 1) == 0 && (SUB161(auVar22 >> 0xf,0) & 1) == 0) &&
                    (SUB161(auVar22 >> 0x17,0) & 1) == 0) && (SUB161(auVar22 >> 0x1f,0) & 1) == 0) &&
                  (SUB161(auVar22 >> 0x27,0) & 1) == 0) && (SUB161(auVar22 >> 0x2f,0) & 1) == 0) &&
                (SUB161(auVar22 >> 0x37,0) & 1) == 0) && (SUB161(auVar22 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar22 >> 0x47,0) & 1) == 0) && (SUB161(auVar22 >> 0x4f,0) & 1) == 0) &&
            (SUB161(auVar22 >> 0x57,0) & 1) == 0) && (SUB161(auVar22 >> 0x5f,0) & 1) == 0) &&
          (auVar22._12_4_ >> 7 & 1) == 0) && (auVar22._12_4_ >> 0xf & 1) == 0) && (auVar22._12_4_ >> 0x17 & 1) == 0) &&
        -1 < auVar22._12_4_) {
        auVar3._4_4_ = fVar17;
        auVar3._0_4_ = fVar15;
        auVar3._8_4_ = fVar19;
        auVar3._12_4_ = fVar20;
        auVar9 = rsqrtps(auVar22,auVar3);
        fVar16 = fVar15;
        fVar18 = fVar17;
    }
    else {
        bVar1 = fVar19 == 0.0;
        bVar2 = fVar20 == 0.0;
        fVar16 = ABS(fVar15);
        fVar18 = ABS(fVar17);
        fVar19 = ABS(fVar19);
        fVar20 = ABS(fVar20);
        auVar24._0_4_ = -(fVar15 == 0.0) & unaff_XMM8_Da;
        auVar24._4_4_ = -(fVar17 == 0.0) & unaff_XMM8_Db;
        auVar24._8_4_ = -bVar1 & unaff_XMM8_Dc;
        auVar24._12_4_ = -bVar2 & unaff_XMM8_Dd;
        auVar9._8_4_ = fVar19;
        auVar9._0_8_ = CONCAT44(fVar17,fVar15) & 0x7fffffff7fffffff;
        auVar9._12_4_ = fVar20;
        auVar9 = rsqrtps(auVar24 | auVar9,auVar24 | auVar9);
    }
    fVar16 = fVar16 * auVar9._0_4_;
    fVar18 = fVar18 * auVar9._4_4_;
    fVar19 = fVar19 * auVar9._8_4_;
    fVar20 = fVar20 * auVar9._12_4_;
    auVar21._0_4_ = fVar16 * (unaff_XMM8_Da - auVar9._0_4_ * fVar16) * unaff_XMM9_Da;
    auVar21._4_4_ = fVar18 * (unaff_XMM8_Db - auVar9._4_4_ * fVar18) * unaff_XMM9_Db;
    auVar21._8_4_ = fVar19 * (unaff_XMM8_Dc - auVar9._8_4_ * fVar19) * unaff_XMM9_Dc;
    auVar21._12_4_ = fVar20 * (unaff_XMM8_Dd - auVar9._12_4_ * fVar20) * unaff_XMM9_Dd;
    auVar22 = packssdw(auVar21,auVar21);
    auVar4._10_2_ = 0;
    auVar4._0_10_ = auVar22._0_10_;
    auVar4._12_2_ = auVar22._6_2_;
    auVar5._8_2_ = auVar22._4_2_;
    auVar5._0_8_ = auVar22._0_8_;
    auVar5._10_4_ = auVar4._10_4_;
    auVar7._6_8_ = 0;
    auVar7._0_6_ = auVar5._8_6_;
    auVar6._4_2_ = auVar22._2_2_;
    auVar6._0_4_ = auVar22._0_4_;
    auVar6._6_8_ = SUB148(auVar7 << 0x40,6);
    auVar23._0_4_ = auVar22._0_4_ & 0xffff;
    auVar23._4_10_ = auVar6._4_10_;
    auVar23._14_2_ = 0;
    auVar9 = pmaddwd(auVar23,auVar23);
    auVar10._0_4_ = (iVar8 << unaff_XMM12_Da) - auVar9._0_4_;
    auVar10._4_4_ = (iVar12 << unaff_XMM12_Db) - auVar9._4_4_;
    auVar10._8_4_ = (iVar13 << unaff_XMM12_Dc) - auVar9._8_4_;
    auVar10._12_4_ = (iVar14 << unaff_XMM12_Dd) - auVar9._12_4_;
    auVar9 = packssdw(auVar10,auVar10);
    auVar11._0_2_ = -(auVar22._0_2_ < auVar9._0_2_);
    auVar11._2_2_ = -(auVar22._2_2_ < auVar9._2_2_);
    auVar11._4_2_ = -(auVar22._4_2_ < auVar9._4_2_);
    auVar11._6_2_ = -(auVar22._6_2_ < auVar9._6_2_);
    auVar11._8_2_ = -(auVar22._8_2_ < auVar9._8_2_);
    auVar11._10_2_ = -(auVar22._10_2_ < auVar9._10_2_);
    auVar11._12_2_ = -(auVar22._12_2_ < auVar9._12_2_);
    auVar11._14_2_ = -(auVar22._14_2_ < auVar9._14_2_);
    psubsw(auVar22,auVar11);
    return;
}

