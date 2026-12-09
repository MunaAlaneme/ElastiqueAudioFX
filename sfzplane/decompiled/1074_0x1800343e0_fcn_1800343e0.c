
ulong fcn.1800343e0(void)

{
    bool bVar1;
    bool bVar2;
    bool bVar3;
    bool bVar4;
    uint64_t uVar5;
    int iVar6;
    int iVar9;
    int iVar10;
    uchar in_XMM0 [16];
    uchar auVar7 [16];
    int iVar11;
    uchar auVar8 [16];
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    uchar auVar16 [16];
    uchar auVar17 [16];
    uchar auVar18 [16];
    float unaff_XMM8_Da;
    float unaff_XMM8_Db;
    float unaff_XMM8_Dc;
    float unaff_XMM8_Dd;
    float unaff_XMM9_Da;
    float unaff_XMM9_Db;
    float unaff_XMM9_Dc;
    float unaff_XMM9_Dd;
    int unaff_XMM10_Da;
    int unaff_XMM10_Db;
    int unaff_XMM10_Dc;
    int unaff_XMM10_Dd;
    uchar unaff_XMM11 [16];
    int unaff_XMM12_Da;
    int unaff_XMM12_Db;
    int unaff_XMM12_Dc;
    int unaff_XMM12_Dd;
    
    auVar7 = pmaddwd(in_XMM0,in_XMM0);
    iVar6 = auVar7._0_4_;
    auVar16._0_4_ = -(iVar6 < 1);
    iVar9 = auVar7._4_4_;
    auVar16._4_4_ = -(iVar9 < 1);
    iVar10 = auVar7._8_4_;
    auVar16._8_4_ = -(iVar10 < 1);
    iVar11 = auVar7._12_4_;
    auVar16._12_4_ = -(iVar11 < 1);
    auVar7._0_4_ = iVar6;
    auVar7._4_4_ = iVar9;
    auVar7._8_4_ = iVar10;
    auVar7._12_4_ = iVar11;
    if ((((((((((((((((SUB161(auVar16 >> 7,0) & 1) == 0 && (SUB161(auVar16 >> 0xf,0) & 1) == 0) &&
                    (SUB161(auVar16 >> 0x17,0) & 1) == 0) && (SUB161(auVar16 >> 0x1f,0) & 1) == 0) &&
                  (SUB161(auVar16 >> 0x27,0) & 1) == 0) && (SUB161(auVar16 >> 0x2f,0) & 1) == 0) &&
                (SUB161(auVar16 >> 0x37,0) & 1) == 0) && (SUB161(auVar16 >> 0x3f,0) & 1) == 0) &&
              (SUB161(auVar16 >> 0x47,0) & 1) == 0) && (SUB161(auVar16 >> 0x4f,0) & 1) == 0) &&
            (SUB161(auVar16 >> 0x57,0) & 1) == 0) && (SUB161(auVar16 >> 0x5f,0) & 1) == 0) &&
          (auVar16._12_4_ >> 7 & 1) == 0) && (auVar16._12_4_ >> 0xf & 1) == 0) && (auVar16._12_4_ >> 0x17 & 1) == 0) &&
        -1 < auVar16._12_4_) {
        auVar16 = rsqrtps(auVar16,auVar7);
    }
    else {
        bVar1 = auVar7._0_4_ == 0.0;
        bVar2 = auVar7._4_4_ == 0.0;
        bVar3 = auVar7._8_4_ == 0.0;
        bVar4 = auVar7._12_4_ == 0.0;
        uVar5 = CONCAT44(auVar7._4_4_,auVar7._0_4_);
        auVar7._0_8_ = uVar5 & 0x7fffffff7fffffff;
        auVar7._8_4_ = ABS(auVar7._8_4_);
        auVar7._12_4_ = ABS(auVar7._12_4_);
        auVar18._0_4_ = -bVar1 & unaff_XMM8_Da;
        auVar18._4_4_ = -bVar2 & unaff_XMM8_Db;
        auVar18._8_4_ = -bVar3 & unaff_XMM8_Dc;
        auVar18._12_4_ = -bVar4 & unaff_XMM8_Dd;
        auVar16 = rsqrtps(auVar18 | auVar7,auVar18 | auVar7);
    }
    fVar12 = auVar7._0_4_ * auVar16._0_4_;
    fVar13 = auVar7._4_4_ * auVar16._4_4_;
    fVar14 = auVar7._8_4_ * auVar16._8_4_;
    fVar15 = auVar7._12_4_ * auVar16._12_4_;
    auVar17._0_4_ = fVar12 * (unaff_XMM8_Da - auVar16._0_4_ * fVar12) * unaff_XMM9_Da;
    auVar17._4_4_ = fVar13 * (unaff_XMM8_Db - auVar16._4_4_ * fVar13) * unaff_XMM9_Db;
    auVar17._8_4_ = fVar14 * (unaff_XMM8_Dc - auVar16._8_4_ * fVar14) * unaff_XMM9_Dc;
    auVar17._12_4_ = fVar15 * (unaff_XMM8_Dd - auVar16._12_4_ * fVar15) * unaff_XMM9_Dd;
    auVar7 = pmaddwd(auVar17,auVar17);
    auVar18 = unaff_XMM11 & auVar17;
    auVar16 = packssdw(auVar17,auVar17);
    auVar8._0_4_ = -(auVar7._0_4_ << unaff_XMM12_Da <
                    ((iVar6 - unaff_XMM10_Da) - (auVar17._0_4_ << unaff_XMM12_Da)) + auVar18._0_4_);
    auVar8._4_4_ = -(auVar7._4_4_ << unaff_XMM12_Db <
                    ((iVar9 - unaff_XMM10_Db) - (auVar17._4_4_ << unaff_XMM12_Db)) + auVar18._4_4_);
    auVar8._8_4_ = -(auVar7._8_4_ << unaff_XMM12_Dc <
                    ((iVar10 - unaff_XMM10_Dc) - (auVar17._8_4_ << unaff_XMM12_Dc)) + auVar18._8_4_);
    auVar8._12_4_ =
         -(auVar7._12_4_ << unaff_XMM12_Dd <
          ((iVar11 - unaff_XMM10_Dd) - (auVar17._12_4_ << unaff_XMM12_Dd)) + auVar18._12_4_);
    auVar7 = packssdw(auVar8,auVar8);
    psubsw(auVar16,auVar7);
    return auVar7._0_8_;
}

