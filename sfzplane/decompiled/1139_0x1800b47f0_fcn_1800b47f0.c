
ulong fcn.1800b47f0(ulong param_1,ulong param_2)

{
    uchar auVar1 [16];
    uchar auVar2 [16];
    uint unaff_EBX;
    int iVar3;
    float fVar4;
    float fVar5;
    float in_XMM0_Dc;
    float fVar6;
    float in_XMM0_Dd;
    float fVar7;
    float in_XMM1_Dc;
    float in_XMM1_Dd;
    uint in_XMM4_Da;
    uint in_XMM4_Dc;
    uchar auVar8 [16];
    uchar auVar9 [16];
    uint in_XMM5_Da;
    uint in_XMM5_Dc;
    uint32_t unaff_XMM7_Da;
    uint32_t unaff_XMM7_Db;
    uint32_t unaff_XMM7_Dc;
    uint32_t unaff_XMM7_Dd;
    
    fVar6 = param_2 >> 0x20;
    fVar4 = param_1 >> 0x20;
    fVar4 = param_1 * param_1 + fVar4 * fVar4;
    fVar5 = in_XMM0_Dc * in_XMM0_Dc + in_XMM0_Dd * in_XMM0_Dd;
    fVar6 = param_2 * param_2 + fVar6 * fVar6;
    fVar7 = in_XMM1_Dc * in_XMM1_Dc + in_XMM1_Dd * in_XMM1_Dd;
    auVar8._4_4_ = in_XMM4_Dc;
    auVar8._0_4_ = in_XMM4_Da;
    auVar8._8_4_ = in_XMM5_Da;
    auVar8._12_4_ = in_XMM5_Dc;
    auVar9._4_4_ = -(fVar5 == 0.0);
    auVar9._0_4_ = -(fVar4 == 0.0);
    auVar9._8_4_ = -(fVar6 == 0.0);
    auVar9._12_4_ = -(fVar7 == 0.0);
    iVar3 = movmskps(unaff_EBX,auVar9);
    if (iVar3 == 0) {
        auVar1._4_4_ = fVar5;
        auVar1._0_4_ = fVar4;
        auVar1._8_4_ = fVar6;
        auVar1._12_4_ = fVar7;
        auVar9 = rcpps(auVar8,auVar1);
        fVar4 = fVar4 * auVar9._0_4_;
        fVar5 = fVar5 * auVar9._4_4_;
    }
    else {
        fVar4 = fVar4 + (-(fVar4 == 0.0) & unaff_XMM7_Da);
        fVar5 = fVar5 + (-(fVar5 == 0.0) & unaff_XMM7_Db);
        auVar2._4_4_ = fVar5;
        auVar2._0_4_ = fVar4;
        auVar2._8_4_ = fVar6 + (-(fVar6 == 0.0) & unaff_XMM7_Dc);
        auVar2._12_4_ = fVar7 + (-(fVar7 == 0.0) & unaff_XMM7_Dd);
        auVar9 = rcpps(auVar8,auVar2);
        fVar4 = fVar4 * auVar9._0_4_;
        fVar5 = fVar5 * auVar9._4_4_;
    }
    return CONCAT44(fVar5,fVar4);
}

