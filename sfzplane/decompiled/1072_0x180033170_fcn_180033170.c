
ulong fcn.180033170(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
    uchar auVar1 [16];
    uchar auVar2 [16];
    uchar auVar3 [16];
    uchar auVar4 [16];
    uint in_EAX;
    int iVar5;
    uint unaff_EBX;
    int iVar6;
    float fVar7;
    float fVar8;
    float in_XMM0_Dc;
    float fVar9;
    float in_XMM0_Dd;
    float fVar10;
    ulong uVar11;
    float in_XMM1_Dc;
    float in_XMM1_Dd;
    uchar auVar12 [16];
    float fVar13;
    float fVar14;
    float in_XMM2_Dc;
    float fVar15;
    float in_XMM2_Dd;
    float fVar16;
    float in_XMM3_Dc;
    float in_XMM3_Dd;
    uchar auVar17 [16];
    uchar auVar18 [16];
    uchar auVar19 [16];
    uchar auVar20 [16];
    uchar auVar21 [16];
    uint32_t unaff_XMM6_Da;
    uint32_t unaff_XMM6_Db;
    uint32_t unaff_XMM6_Dc;
    uint32_t unaff_XMM6_Dd;
    
    fVar9 = param_4 >> 0x20;
    fVar14 = param_3 >> 0x20;
    fVar7 = param_2 >> 0x20;
    fVar8 = param_1 >> 0x20;
    auVar12._0_4_ = param_2 * param_2;
    auVar12._4_4_ = fVar7 * fVar7;
    auVar12._8_4_ = in_XMM1_Dc * in_XMM1_Dc;
    auVar12._12_4_ = in_XMM1_Dd * in_XMM1_Dd;
    auVar17._0_4_ = param_4 * param_4;
    auVar17._4_4_ = fVar9 * fVar9;
    auVar17._8_4_ = in_XMM3_Dc * in_XMM3_Dc;
    auVar17._12_4_ = in_XMM3_Dd * in_XMM3_Dd;
    fVar7 = param_1 * param_1 + auVar12._0_4_;
    fVar8 = fVar8 * fVar8 + auVar12._4_4_;
    fVar9 = in_XMM0_Dc * in_XMM0_Dc + auVar12._8_4_;
    fVar10 = in_XMM0_Dd * in_XMM0_Dd + auVar12._12_4_;
    fVar13 = param_3 * param_3 + auVar17._0_4_;
    fVar14 = fVar14 * fVar14 + auVar17._4_4_;
    fVar15 = in_XMM2_Dc * in_XMM2_Dc + auVar17._8_4_;
    fVar16 = in_XMM2_Dd * in_XMM2_Dd + auVar17._12_4_;
    auVar18._4_4_ = -(fVar8 == 0.0);
    auVar18._0_4_ = -(fVar7 == 0.0);
    auVar18._8_4_ = -(fVar9 == 0.0);
    auVar18._12_4_ = -(fVar10 == 0.0);
    iVar5 = movmskps(in_EAX,auVar18);
    auVar20._4_4_ = -(fVar14 == 0.0);
    auVar20._0_4_ = -(fVar13 == 0.0);
    auVar20._8_4_ = -(fVar15 == 0.0);
    auVar20._12_4_ = -(fVar16 == 0.0);
    iVar6 = movmskps(unaff_EBX,auVar20);
    if (iVar5 == 0 && iVar6 == 0) {
        auVar1._4_4_ = fVar8;
        auVar1._0_4_ = fVar7;
        auVar1._8_4_ = fVar9;
        auVar1._12_4_ = fVar10;
        auVar12 = rsqrtps(auVar12,auVar1);
        uVar11 = auVar12._0_8_;
        auVar3._4_4_ = fVar14;
        auVar3._0_4_ = fVar13;
        auVar3._8_4_ = fVar15;
        auVar3._12_4_ = fVar16;
        rsqrtps(auVar17,auVar3);
    }
    else {
        auVar19._0_4_ = -(fVar7 == 0.0) & unaff_XMM6_Da;
        auVar19._4_4_ = -(fVar8 == 0.0) & unaff_XMM6_Db;
        auVar19._8_4_ = -(fVar9 == 0.0) & unaff_XMM6_Dc;
        auVar19._12_4_ = -(fVar10 == 0.0) & unaff_XMM6_Dd;
        auVar21._0_4_ = -(fVar13 == 0.0) & unaff_XMM6_Da;
        auVar21._4_4_ = -(fVar14 == 0.0) & unaff_XMM6_Db;
        auVar21._8_4_ = -(fVar15 == 0.0) & unaff_XMM6_Dc;
        auVar21._12_4_ = -(fVar16 == 0.0) & unaff_XMM6_Dd;
        auVar2._4_4_ = fVar8;
        auVar2._0_4_ = fVar7;
        auVar2._8_4_ = fVar9;
        auVar2._12_4_ = fVar10;
        auVar4._4_4_ = fVar14;
        auVar4._0_4_ = fVar13;
        auVar4._8_4_ = fVar15;
        auVar4._12_4_ = fVar16;
        auVar12 = rsqrtps(auVar12,auVar19 | auVar2);
        uVar11 = auVar12._0_8_;
        rsqrtps(auVar17,auVar21 | auVar4);
    }
    return CONCAT44(fVar8 * (uVar11 >> 0x20),fVar7 * uVar11);
}

