
void fcn.1800c7a69(uint64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    uint64_t in_R10;
    uint64_t in_R11;
    uint64_t unaff_R12;
    uint64_t unaff_R13;
    uint64_t unaff_R14;
    uint64_t unaff_R15;
    float fVar1;
    float fVar4;
    float fVar5;
    uchar auVar2 [16];
    float fVar6;
    uchar auVar3 [16];
    float fVar7;
    float fVar12;
    float fVar13;
    uchar auVar8 [16];
    uchar auVar9 [16];
    float fVar14;
    uchar auVar10 [16];
    uchar auVar11 [16];
    uchar auVar16 [16];
    uchar auVar15 [16];
    uchar auVar17 [16];
    uchar auVar19 [16];
    uchar auVar18 [16];
    uchar auVar20 [16];
    int iVar21;
    int iVar22;
    float unaff_XMM8_Da;
    float unaff_XMM8_Db;
    float unaff_XMM8_Dc;
    float unaff_XMM8_Dd;
    float unaff_XMM9_Da;
    float unaff_XMM9_Db;
    float unaff_XMM9_Dc;
    float unaff_XMM9_Dd;
    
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
    auVar16._8_4_ = in_R10 >> 0x20;
    auVar16._0_8_ = in_R10;
    auVar16._12_4_ = in_R11 >> 0x20;
    auVar15._8_8_ = auVar16._8_8_;
    auVar15._0_4_ = in_R10;
    iVar21 = in_R11;
    auVar15._4_4_ = iVar21;
    auVar19._8_4_ = unaff_R14 >> 0x20;
    auVar19._0_8_ = unaff_R14;
    auVar19._12_4_ = unaff_R15 >> 0x20;
    auVar18._8_8_ = auVar19._8_8_;
    auVar18._0_4_ = unaff_R14;
    iVar22 = unaff_R15;
    auVar18._4_4_ = iVar22;
    auVar17._0_4_ = arg2;
    auVar17._4_4_ = arg3;
    auVar17._8_4_ = auVar15._0_4_;
    auVar17._12_4_ = iVar21;
    auVar8._0_4_ = unaff_R12;
    auVar8._4_4_ = unaff_R13;
    auVar8._8_4_ = auVar18._0_4_;
    auVar8._12_4_ = iVar22;
    auVar2._4_4_ = unaff_XMM8_Db;
    auVar2._0_4_ = unaff_XMM8_Da;
    auVar2._8_4_ = unaff_XMM8_Dc;
    auVar2._12_4_ = unaff_XMM8_Dd;
    auVar2 = maxps(auVar17,auVar2);
    auVar9._4_4_ = unaff_XMM8_Db;
    auVar9._0_4_ = unaff_XMM8_Da;
    auVar9._8_4_ = unaff_XMM8_Dc;
    auVar9._12_4_ = unaff_XMM8_Dd;
    auVar9 = maxps(auVar8,auVar9);
    auVar17 = rsqrtps(auVar15,auVar2);
    auVar20 = rsqrtps(auVar18,auVar9);
    fVar1 = auVar2._0_4_ * auVar17._0_4_;
    fVar4 = auVar2._4_4_ * auVar17._4_4_;
    fVar5 = auVar2._8_4_ * auVar17._8_4_;
    fVar6 = auVar2._12_4_ * auVar17._12_4_;
    fVar7 = auVar9._0_4_ * auVar20._0_4_;
    fVar12 = auVar9._4_4_ * auVar20._4_4_;
    fVar13 = auVar9._8_4_ * auVar20._8_4_;
    fVar14 = auVar9._12_4_ * auVar20._12_4_;
    auVar3._0_4_ = fVar1 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar17._0_4_ * fVar1);
    auVar3._4_4_ = fVar4 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar17._4_4_ * fVar4);
    auVar3._8_4_ = fVar5 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar17._8_4_ * fVar5);
    auVar3._12_4_ = fVar6 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar17._12_4_ * fVar6);
    auVar10._0_4_ = fVar7 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar20._0_4_ * fVar7);
    auVar10._4_4_ = fVar12 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar20._4_4_ * fVar12);
    auVar10._8_4_ = fVar13 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar20._8_4_ * fVar13);
    auVar10._12_4_ = fVar14 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar20._12_4_ * fVar14);
    auVar2 = pmaddwd(auVar3,auVar3);
    auVar9 = pmaddwd(auVar10,auVar10);
    auVar20._0_4_ = auVar3._0_4_ + (auVar2._0_4_ < arg2 - auVar3._0_4_);
    auVar20._4_4_ = auVar3._4_4_ + (auVar2._4_4_ < arg3 - auVar3._4_4_);
    auVar20._8_4_ = auVar3._8_4_ + (auVar2._8_4_ < auVar15._0_4_ - auVar3._8_4_);
    auVar20._12_4_ = auVar3._12_4_ + (auVar2._12_4_ < iVar21 - auVar3._12_4_);
    auVar11._0_4_ = auVar10._0_4_ + (auVar9._0_4_ < unaff_R12 - auVar10._0_4_);
    auVar11._4_4_ = auVar10._4_4_ + (auVar9._4_4_ < unaff_R13 - auVar10._4_4_);
    auVar11._8_4_ = auVar10._8_4_ + (auVar9._8_4_ < auVar18._0_4_ - auVar10._8_4_);
    auVar11._12_4_ = auVar10._12_4_ + (auVar9._12_4_ < iVar22 - auVar10._12_4_);
    packssdw(auVar20,auVar11);
    return;
}

