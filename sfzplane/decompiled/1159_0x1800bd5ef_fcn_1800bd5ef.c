
void fcn.1800bd5ef(uint64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    uint64_t in_R10;
    uint64_t in_R11;
    uint64_t unaff_R12;
    uint64_t unaff_R13;
    uint64_t unaff_R14;
    uint64_t unaff_R15;
    uchar auVar1 [16];
    uchar auVar2 [16];
    float fVar3;
    float fVar7;
    float fVar8;
    uchar auVar4 [16];
    float fVar9;
    uchar auVar5 [16];
    uchar auVar6 [16];
    float fVar10;
    float fVar16;
    float fVar17;
    uchar auVar11 [16];
    uchar auVar12 [16];
    uchar auVar13 [16];
    float fVar18;
    uchar auVar14 [16];
    uchar auVar15 [16];
    uchar auVar20 [16];
    uchar auVar19 [16];
    uchar auVar21 [16];
    uchar auVar23 [16];
    uchar auVar22 [16];
    uchar auVar24 [16];
    int iVar25;
    int iVar26;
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
    int unaff_XMM11_Da;
    int unaff_XMM11_Db;
    int unaff_XMM11_Dc;
    int unaff_XMM11_Dd;
    uchar unaff_XMM12 [16];
    
    if (arg1 < arg2) {
        arg2 = arg1;
    }
    if (arg1 < arg3) {
        arg3 = arg1;
    }
    if (arg1 < in_R10) {
        in_R10 = arg1;
    }
    if (arg1 < in_R11) {
        in_R11 = arg1;
    }
    if (arg1 < unaff_R12) {
        unaff_R12 = arg1;
    }
    if (arg1 < unaff_R13) {
        unaff_R13 = arg1;
    }
    if (arg1 < unaff_R14) {
        unaff_R14 = arg1;
    }
    if (arg1 < unaff_R15) {
        unaff_R15 = arg1;
    }
    if ((arg2 | arg3 | in_R10 | in_R11 | unaff_R12 | unaff_R13 | unaff_R14 | unaff_R15) < 0) {
        if (arg2 < 0) {
            arg2 = 0;
        }
        if (arg3 < 0) {
            arg3 = 0;
        }
        if (in_R10 < 0) {
            in_R10 = 0;
        }
        if (in_R11 < 0) {
            in_R11 = 0;
        }
        if (unaff_R12 < 0) {
            unaff_R12 = 0;
        }
        if (unaff_R13 < 0) {
            unaff_R13 = 0;
        }
        if (unaff_R14 < 0) {
            unaff_R14 = 0;
        }
        if (unaff_R15 < 0) {
            unaff_R15 = 0;
        }
    }
    auVar20._8_4_ = in_R10 >> 0x20;
    auVar20._0_8_ = in_R10;
    auVar20._12_4_ = in_R11 >> 0x20;
    auVar19._8_8_ = auVar20._8_8_;
    auVar19._0_4_ = in_R10;
    iVar25 = in_R11;
    auVar19._4_4_ = iVar25;
    auVar23._8_4_ = unaff_R14 >> 0x20;
    auVar23._0_8_ = unaff_R14;
    auVar23._12_4_ = unaff_R15 >> 0x20;
    auVar22._8_8_ = auVar23._8_8_;
    auVar22._0_4_ = unaff_R14;
    iVar26 = unaff_R15;
    auVar22._4_4_ = iVar26;
    auVar1._0_4_ = arg2 << unaff_XMM10_Da;
    auVar1._4_4_ = arg3 << unaff_XMM10_Db;
    auVar1._8_4_ = auVar19._0_4_ << unaff_XMM10_Dc;
    auVar1._12_4_ = iVar25 << unaff_XMM10_Dd;
    auVar2._0_4_ = unaff_R12 << unaff_XMM10_Da;
    auVar2._4_4_ = unaff_R13 << unaff_XMM10_Db;
    auVar2._8_4_ = auVar22._0_4_ << unaff_XMM10_Dc;
    auVar2._12_4_ = iVar26 << unaff_XMM10_Dd;
    auVar21._0_4_ = -(unaff_XMM11_Da < arg2);
    auVar21._4_4_ = -(unaff_XMM11_Db < arg3);
    auVar21._8_4_ = -(unaff_XMM11_Dc < auVar19._0_4_);
    auVar21._12_4_ = -(unaff_XMM11_Dd < iVar25);
    auVar11._0_4_ = -(unaff_XMM11_Da < unaff_R12);
    auVar11._4_4_ = -(unaff_XMM11_Db < unaff_R13);
    auVar11._8_4_ = -(unaff_XMM11_Dc < auVar22._0_4_);
    auVar11._12_4_ = -(unaff_XMM11_Dd < iVar26);
    auVar1 = psubusw(auVar1,auVar21);
    auVar2 = psubusw(auVar2,auVar11);
    auVar1 = auVar1 | auVar21 & unaff_XMM12;
    auVar2 = auVar2 | auVar11 & unaff_XMM12;
    auVar24._0_4_ = auVar1._0_4_;
    auVar24._4_4_ = auVar1._4_4_;
    auVar24._8_4_ = auVar1._8_4_;
    auVar24._12_4_ = auVar1._12_4_;
    auVar12._0_4_ = auVar2._0_4_;
    auVar12._4_4_ = auVar2._4_4_;
    auVar12._8_4_ = auVar2._8_4_;
    auVar12._12_4_ = auVar2._12_4_;
    auVar4._4_4_ = unaff_XMM8_Db;
    auVar4._0_4_ = unaff_XMM8_Da;
    auVar4._8_4_ = unaff_XMM8_Dc;
    auVar4._12_4_ = unaff_XMM8_Dd;
    auVar4 = maxps(auVar24,auVar4);
    auVar13._4_4_ = unaff_XMM8_Db;
    auVar13._0_4_ = unaff_XMM8_Da;
    auVar13._8_4_ = unaff_XMM8_Dc;
    auVar13._12_4_ = unaff_XMM8_Dd;
    auVar13 = maxps(auVar12,auVar13);
    auVar21 = rsqrtps(auVar19,auVar4);
    auVar24 = rsqrtps(auVar22,auVar13);
    fVar3 = auVar4._0_4_ * auVar21._0_4_;
    fVar7 = auVar4._4_4_ * auVar21._4_4_;
    fVar8 = auVar4._8_4_ * auVar21._8_4_;
    fVar9 = auVar4._12_4_ * auVar21._12_4_;
    fVar10 = auVar13._0_4_ * auVar24._0_4_;
    fVar16 = auVar13._4_4_ * auVar24._4_4_;
    fVar17 = auVar13._8_4_ * auVar24._8_4_;
    fVar18 = auVar13._12_4_ * auVar24._12_4_;
    auVar5._0_4_ = fVar3 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar21._0_4_ * fVar3);
    auVar5._4_4_ = fVar7 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar21._4_4_ * fVar7);
    auVar5._8_4_ = fVar8 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar21._8_4_ * fVar8);
    auVar5._12_4_ = fVar9 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar21._12_4_ * fVar9);
    auVar14._0_4_ = fVar10 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar24._0_4_ * fVar10);
    auVar14._4_4_ = fVar16 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar24._4_4_ * fVar16);
    auVar14._8_4_ = fVar17 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar24._8_4_ * fVar17);
    auVar14._12_4_ = fVar18 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar24._12_4_ * fVar18);
    auVar4 = pmaddwd(auVar5,auVar5);
    auVar13 = pmaddwd(auVar14,auVar14);
    auVar6._0_4_ = auVar5._0_4_ + (auVar4._0_4_ < auVar1._0_4_ - auVar5._0_4_);
    auVar6._4_4_ = auVar5._4_4_ + (auVar4._4_4_ < auVar1._4_4_ - auVar5._4_4_);
    auVar6._8_4_ = auVar5._8_4_ + (auVar4._8_4_ < auVar1._8_4_ - auVar5._8_4_);
    auVar6._12_4_ = auVar5._12_4_ + (auVar4._12_4_ < auVar1._12_4_ - auVar5._12_4_);
    auVar15._0_4_ = auVar14._0_4_ + (auVar13._0_4_ < auVar2._0_4_ - auVar14._0_4_);
    auVar15._4_4_ = auVar14._4_4_ + (auVar13._4_4_ < auVar2._4_4_ - auVar14._4_4_);
    auVar15._8_4_ = auVar14._8_4_ + (auVar13._8_4_ < auVar2._8_4_ - auVar14._8_4_);
    auVar15._12_4_ = auVar14._12_4_ + (auVar13._12_4_ < auVar2._12_4_ - auVar14._12_4_);
    packssdw(auVar6,auVar15);
    return;
}

