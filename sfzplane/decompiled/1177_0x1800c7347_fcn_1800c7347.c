
ulong fcn.1800c7347(ulong param_1,ulong param_2)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    int in_XMM0_Dc;
    int in_XMM0_Dd;
    int iVar4;
    int in_XMM1_Dc;
    int in_XMM1_Dd;
    float fVar5;
    float fVar8;
    float fVar9;
    uchar auVar6 [16];
    float fVar10;
    uchar auVar7 [16];
    float fVar11;
    float fVar15;
    float fVar16;
    uchar auVar12 [16];
    float fVar17;
    uchar auVar13 [16];
    uchar auVar14 [16];
    uchar in_XMM4 [16];
    uchar auVar18 [16];
    uchar in_XMM5 [16];
    uchar auVar19 [16];
    uchar auVar20 [16];
    float unaff_XMM8_Da;
    float unaff_XMM8_Db;
    float unaff_XMM8_Dc;
    float unaff_XMM8_Dd;
    float unaff_XMM9_Da;
    float unaff_XMM9_Db;
    float unaff_XMM9_Dc;
    float unaff_XMM9_Dd;
    uchar unaff_XMM10 [16];
    int unaff_XMM11_Da;
    int unaff_XMM11_Db;
    int unaff_XMM11_Dc;
    int unaff_XMM11_Dd;
    int unaff_XMM12_Da;
    int unaff_XMM12_Db;
    int unaff_XMM12_Dc;
    int unaff_XMM12_Dd;
    
    iVar4 = param_2 >> 0x20;
    iVar3 = param_1 >> 0x20;
    auVar18._0_4_ = param_1;
    auVar18._4_4_ = iVar3;
    auVar18._8_4_ = in_XMM0_Dc;
    auVar18._12_4_ = in_XMM0_Dd;
    auVar20._0_4_ = param_2;
    auVar20._4_4_ = iVar4;
    auVar20._8_4_ = in_XMM1_Dc;
    auVar20._12_4_ = in_XMM1_Dd;
    auVar6._4_4_ = unaff_XMM8_Db;
    auVar6._0_4_ = unaff_XMM8_Da;
    auVar6._8_4_ = unaff_XMM8_Dc;
    auVar6._12_4_ = unaff_XMM8_Dd;
    auVar6 = maxps(auVar18,auVar6);
    auVar12._4_4_ = unaff_XMM8_Db;
    auVar12._0_4_ = unaff_XMM8_Da;
    auVar12._8_4_ = unaff_XMM8_Dc;
    auVar12._12_4_ = unaff_XMM8_Dd;
    auVar12 = maxps(auVar20,auVar12);
    auVar18 = rsqrtps(in_XMM4,auVar6);
    auVar19 = rsqrtps(in_XMM5,auVar12);
    fVar5 = auVar6._0_4_ * auVar18._0_4_;
    fVar8 = auVar6._4_4_ * auVar18._4_4_;
    fVar9 = auVar6._8_4_ * auVar18._8_4_;
    fVar10 = auVar6._12_4_ * auVar18._12_4_;
    fVar11 = auVar12._0_4_ * auVar19._0_4_;
    fVar15 = auVar12._4_4_ * auVar19._4_4_;
    fVar16 = auVar12._8_4_ * auVar19._8_4_;
    fVar17 = auVar12._12_4_ * auVar19._12_4_;
    auVar7._0_4_ = fVar5 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar18._0_4_ * fVar5);
    auVar7._4_4_ = fVar8 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar18._4_4_ * fVar8);
    auVar7._8_4_ = fVar9 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar18._8_4_ * fVar9);
    auVar7._12_4_ = fVar10 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar18._12_4_ * fVar10);
    auVar13._0_4_ = fVar11 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar19._0_4_ * fVar11);
    auVar13._4_4_ = fVar15 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar19._4_4_ * fVar15);
    auVar13._8_4_ = fVar16 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar19._8_4_ * fVar16);
    auVar13._12_4_ = fVar17 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar19._12_4_ * fVar17);
    auVar6 = unaff_XMM10 & auVar7;
    auVar18 = unaff_XMM10 & auVar13;
    auVar12 = pmaddwd(auVar7,auVar7);
    auVar20 = pmaddwd(auVar13,auVar13);
    uVar1 = auVar12._0_4_ << unaff_XMM12_Da <
            ((param_1 - unaff_XMM11_Da) + auVar6._0_4_) - (auVar7._0_4_ << unaff_XMM12_Da);
    uVar2 = auVar12._4_4_ << unaff_XMM12_Db <
            ((iVar3 - unaff_XMM11_Db) + auVar6._4_4_) - (auVar7._4_4_ << unaff_XMM12_Db);
    auVar19._0_4_ = auVar7._0_4_ + uVar1;
    auVar19._4_4_ = auVar7._4_4_ + uVar2;
    auVar19._8_4_ =
         auVar7._8_4_ +
         (auVar12._8_4_ << unaff_XMM12_Dc <
         ((in_XMM0_Dc - unaff_XMM11_Dc) + auVar6._8_4_) - (auVar7._8_4_ << unaff_XMM12_Dc));
    auVar19._12_4_ =
         auVar7._12_4_ +
         (auVar12._12_4_ << unaff_XMM12_Dd <
         ((in_XMM0_Dd - unaff_XMM11_Dd) + auVar6._12_4_) - (auVar7._12_4_ << unaff_XMM12_Dd));
    auVar14._0_4_ =
         auVar13._0_4_ +
         (auVar20._0_4_ << unaff_XMM12_Da <
         ((param_2 - unaff_XMM11_Da) + auVar18._0_4_) - (auVar13._0_4_ << unaff_XMM12_Da));
    auVar14._4_4_ =
         auVar13._4_4_ +
         (auVar20._4_4_ << unaff_XMM12_Db <
         ((iVar4 - unaff_XMM11_Db) + auVar18._4_4_) - (auVar13._4_4_ << unaff_XMM12_Db));
    auVar14._8_4_ =
         auVar13._8_4_ +
         (auVar20._8_4_ << unaff_XMM12_Dc <
         ((in_XMM1_Dc - unaff_XMM11_Dc) + auVar18._8_4_) - (auVar13._8_4_ << unaff_XMM12_Dc));
    auVar14._12_4_ =
         auVar13._12_4_ +
         (auVar20._12_4_ << unaff_XMM12_Dd <
         ((in_XMM1_Dd - unaff_XMM11_Dd) + auVar18._12_4_) - (auVar13._12_4_ << unaff_XMM12_Dd));
    packssdw(auVar19,auVar14);
    return CONCAT44(-uVar2,-uVar1);
}

