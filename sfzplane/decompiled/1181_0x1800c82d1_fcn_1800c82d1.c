
void fcn.1800c82d1(uint64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    uint64_t in_R10;
    uint64_t in_R11;
    uint64_t unaff_R12;
    uint64_t unaff_R13;
    uint64_t unaff_R14;
    uint64_t unaff_R15;
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    float fVar7;
    float fVar10;
    float fVar11;
    uchar auVar8 [16];
    float fVar12;
    uchar auVar9 [16];
    float fVar13;
    float fVar18;
    float fVar19;
    uchar auVar14 [16];
    uchar auVar15 [16];
    float fVar20;
    uchar auVar16 [16];
    uchar auVar17 [16];
    uchar auVar22 [16];
    uchar auVar21 [16];
    uchar auVar23 [16];
    uchar auVar25 [16];
    uchar auVar24 [16];
    uchar auVar26 [16];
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
    auVar22._8_4_ = in_R10 >> 0x20;
    auVar22._0_8_ = in_R10;
    auVar22._12_4_ = in_R11 >> 0x20;
    auVar21._8_8_ = auVar22._8_8_;
    auVar21._0_4_ = in_R10;
    auVar21._4_4_ = in_R11;
    auVar25._8_4_ = unaff_R14 >> 0x20;
    auVar25._0_8_ = unaff_R14;
    auVar25._12_4_ = unaff_R15 >> 0x20;
    auVar24._8_8_ = auVar25._8_8_;
    auVar24._0_4_ = unaff_R14;
    auVar24._4_4_ = unaff_R15;
    iVar1 = arg2 << unaff_XMM10_Da;
    iVar2 = arg3 << unaff_XMM10_Db;
    iVar3 = in_R11 << unaff_XMM10_Dd;
    iVar4 = unaff_R12 << unaff_XMM10_Da;
    iVar5 = unaff_R13 << unaff_XMM10_Db;
    iVar6 = unaff_R15 << unaff_XMM10_Dd;
    auVar23._0_4_ = iVar1;
    auVar23._4_4_ = iVar2;
    auVar23._8_4_ = auVar21._0_4_ << unaff_XMM10_Dc;
    auVar23._12_4_ = iVar3;
    auVar14._0_4_ = iVar4;
    auVar14._4_4_ = iVar5;
    auVar14._8_4_ = auVar24._0_4_ << unaff_XMM10_Dc;
    auVar14._12_4_ = iVar6;
    auVar8._4_4_ = unaff_XMM8_Db;
    auVar8._0_4_ = unaff_XMM8_Da;
    auVar8._8_4_ = unaff_XMM8_Dc;
    auVar8._12_4_ = unaff_XMM8_Dd;
    auVar8 = maxps(auVar23,auVar8);
    auVar15._4_4_ = unaff_XMM8_Db;
    auVar15._0_4_ = unaff_XMM8_Da;
    auVar15._8_4_ = unaff_XMM8_Dc;
    auVar15._12_4_ = unaff_XMM8_Dd;
    auVar15 = maxps(auVar14,auVar15);
    auVar23 = rsqrtps(auVar21,auVar8);
    auVar26 = rsqrtps(auVar24,auVar15);
    fVar7 = auVar8._0_4_ * auVar23._0_4_;
    fVar10 = auVar8._4_4_ * auVar23._4_4_;
    fVar11 = auVar8._8_4_ * auVar23._8_4_;
    fVar12 = auVar8._12_4_ * auVar23._12_4_;
    fVar13 = auVar15._0_4_ * auVar26._0_4_;
    fVar18 = auVar15._4_4_ * auVar26._4_4_;
    fVar19 = auVar15._8_4_ * auVar26._8_4_;
    fVar20 = auVar15._12_4_ * auVar26._12_4_;
    auVar9._0_4_ = fVar7 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar23._0_4_ * fVar7);
    auVar9._4_4_ = fVar10 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar23._4_4_ * fVar10);
    auVar9._8_4_ = fVar11 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar23._8_4_ * fVar11);
    auVar9._12_4_ = fVar12 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar23._12_4_ * fVar12);
    auVar16._0_4_ = fVar13 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar26._0_4_ * fVar13);
    auVar16._4_4_ = fVar18 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar26._4_4_ * fVar18);
    auVar16._8_4_ = fVar19 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar26._8_4_ * fVar19);
    auVar16._12_4_ = fVar20 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar26._12_4_ * fVar20);
    auVar8 = pmaddwd(auVar9,auVar9);
    auVar15 = pmaddwd(auVar16,auVar16);
    auVar26._0_4_ = auVar9._0_4_ + (auVar8._0_4_ < iVar1 - auVar9._0_4_);
    auVar26._4_4_ = auVar9._4_4_ + (auVar8._4_4_ < iVar2 - auVar9._4_4_);
    auVar26._8_4_ = auVar9._8_4_ + (auVar8._8_4_ < (auVar21._0_4_ << unaff_XMM10_Dc) - auVar9._8_4_);
    auVar26._12_4_ = auVar9._12_4_ + (auVar8._12_4_ < iVar3 - auVar9._12_4_);
    auVar17._0_4_ = auVar16._0_4_ + (auVar15._0_4_ < iVar4 - auVar16._0_4_);
    auVar17._4_4_ = auVar16._4_4_ + (auVar15._4_4_ < iVar5 - auVar16._4_4_);
    auVar17._8_4_ = auVar16._8_4_ + (auVar15._8_4_ < (auVar24._0_4_ << unaff_XMM10_Dc) - auVar16._8_4_);
    auVar17._12_4_ = auVar16._12_4_ + (auVar15._12_4_ < iVar6 - auVar16._12_4_);
    packssdw(auVar26,auVar17);
    return;
}

