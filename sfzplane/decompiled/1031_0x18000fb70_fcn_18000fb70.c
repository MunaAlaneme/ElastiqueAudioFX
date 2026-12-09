
ulong fcn.18000fb70(void)

{
    bool bVar1;
    bool bVar2;
    uchar auVar3 [16];
    uchar auVar4 [14];
    uchar auVar5 [14];
    uchar auVar6 [14];
    uchar auVar7 [14];
    int iVar8;
    int iVar11;
    int iVar12;
    uchar in_XMM0 [16];
    uchar auVar9 [16];
    int iVar13;
    uchar auVar10 [16];
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    uchar auVar20 [16];
    uchar auVar21 [16];
    uchar auVar22 [16];
    uchar auVar23 [16];
    float unaff_XMM8_Da;
    float unaff_XMM8_Db;
    float unaff_XMM8_Dc;
    float unaff_XMM8_Dd;
    float unaff_XMM9_Da;
    float unaff_XMM9_Db;
    float unaff_XMM9_Dc;
    float unaff_XMM9_Dd;
    
    auVar9 = pmaddwd(in_XMM0,in_XMM0);
    iVar8 = auVar9._0_4_;
    auVar21._0_4_ = -(iVar8 < 1);
    iVar11 = auVar9._4_4_;
    auVar21._4_4_ = -(iVar11 < 1);
    iVar12 = auVar9._8_4_;
    auVar21._8_4_ = -(iVar12 < 1);
    iVar13 = auVar9._12_4_;
    auVar21._12_4_ = -(iVar13 < 1);
    fVar14 = iVar8;
    fVar16 = iVar11;
    fVar18 = iVar12;
    fVar19 = iVar13;
    if ((((((((((((((((SUB161(auVar21 >> 7,0) & 1) == 0 && (SUB161(auVar21 >> 0xf,0) & 1) == 0) &&
                    (SUB161(auVar21 >> 0x17,0) & 1) == 0) && (SUB161(auVar21 >> 0x1f,0) & 1) == 0) &&
                  (SUB161(auVar21 >> 0x27,0) & 1) == 0) && (SUB161(auVar21 >> 0x2f,0) & 1) == 0) &&
                (SUB161(auVar21 >> 0x37,0) & 1) == 0) && (SUB161(auVar21 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar21 >> 0x47,0) & 1) == 0) && (SUB161(auVar21 >> 0x4f,0) & 1) == 0) &&
            (SUB161(auVar21 >> 0x57,0) & 1) == 0) && (SUB161(auVar21 >> 0x5f,0) & 1) == 0) &&
          (auVar21._12_4_ >> 7 & 1) == 0) && (auVar21._12_4_ >> 0xf & 1) == 0) && (auVar21._12_4_ >> 0x17 & 1) == 0) &&
        -1 < auVar21._12_4_) {
        auVar3._4_4_ = fVar16;
        auVar3._0_4_ = fVar14;
        auVar3._8_4_ = fVar18;
        auVar3._12_4_ = fVar19;
        auVar9 = rsqrtps(auVar21,auVar3);
        fVar15 = fVar14;
        fVar17 = fVar16;
    }
    else {
        bVar1 = fVar18 == 0.0;
        bVar2 = fVar19 == 0.0;
        fVar15 = ABS(fVar14);
        fVar17 = ABS(fVar16);
        fVar18 = ABS(fVar18);
        fVar19 = ABS(fVar19);
        auVar23._0_4_ = -(fVar14 == 0.0) & unaff_XMM8_Da;
        auVar23._4_4_ = -(fVar16 == 0.0) & unaff_XMM8_Db;
        auVar23._8_4_ = -bVar1 & unaff_XMM8_Dc;
        auVar23._12_4_ = -bVar2 & unaff_XMM8_Dd;
        auVar9._8_4_ = fVar18;
        auVar9._0_8_ = CONCAT44(fVar16,fVar14) & 0x7fffffff7fffffff;
        auVar9._12_4_ = fVar19;
        auVar9 = rsqrtps(auVar23 | auVar9,auVar23 | auVar9);
    }
    fVar15 = fVar15 * auVar9._0_4_;
    fVar17 = fVar17 * auVar9._4_4_;
    fVar18 = fVar18 * auVar9._8_4_;
    fVar19 = fVar19 * auVar9._12_4_;
    auVar20._0_4_ = fVar15 * (unaff_XMM8_Da - auVar9._0_4_ * fVar15) * unaff_XMM9_Da;
    auVar20._4_4_ = fVar17 * (unaff_XMM8_Db - auVar9._4_4_ * fVar17) * unaff_XMM9_Db;
    auVar20._8_4_ = fVar18 * (unaff_XMM8_Dc - auVar9._8_4_ * fVar18) * unaff_XMM9_Dc;
    auVar20._12_4_ = fVar19 * (unaff_XMM8_Dd - auVar9._12_4_ * fVar19) * unaff_XMM9_Dd;
    auVar21 = packssdw(auVar20,auVar20);
    auVar4._10_2_ = 0;
    auVar4._0_10_ = auVar21._0_10_;
    auVar4._12_2_ = auVar21._6_2_;
    auVar5._8_2_ = auVar21._4_2_;
    auVar5._0_8_ = auVar21._0_8_;
    auVar5._10_4_ = auVar4._10_4_;
    auVar7._6_8_ = 0;
    auVar7._0_6_ = auVar5._8_6_;
    auVar6._4_2_ = auVar21._2_2_;
    auVar6._0_4_ = auVar21._0_4_;
    auVar6._6_8_ = SUB148(auVar7 << 0x40,6);
    auVar22._0_4_ = auVar21._0_4_ & 0xffff;
    auVar22._4_10_ = auVar6._4_10_;
    auVar22._14_2_ = 0;
    auVar9 = pmaddwd(auVar22,auVar22);
    auVar10._0_4_ = -(auVar9._0_4_ < iVar8 - auVar22._0_4_);
    auVar10._4_4_ = -(auVar9._4_4_ < iVar11 - auVar6._4_4_);
    auVar10._8_4_ = -(auVar9._8_4_ < iVar12 - auVar5._8_4_);
    auVar10._12_4_ = -(auVar9._12_4_ < iVar13 - (auVar4._10_4_ >> 0x10));
    auVar9 = packssdw(auVar10,auVar10);
    psubsw(auVar21,auVar9);
    return auVar9._0_8_;
}

