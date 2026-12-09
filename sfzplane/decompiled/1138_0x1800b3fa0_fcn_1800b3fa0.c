
ulong fcn.1800b3fa0(ulong param_1)

{
    bool bVar1;
    uchar auVar2 [16];
    uint in_EAX;
    int iVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float in_XMM0_Dc;
    float fVar8;
    float in_XMM0_Dd;
    uchar auVar9 [16];
    float fVar10;
    float in_XMM4_Da;
    float fVar11;
    float in_XMM4_Db;
    float in_XMM4_Dc;
    float in_XMM4_Dd;
    float unaff_XMM7_Da;
    float unaff_XMM7_Db;
    
    fVar6 = param_1 >> 0x20;
    fVar4 = param_1;
    auVar9._4_4_ = -(fVar6 == 0.0);
    auVar9._0_4_ = -(fVar4 == 0.0);
    auVar9._8_4_ = -(in_XMM0_Dc == 0.0);
    auVar9._12_4_ = -(in_XMM0_Dd == 0.0);
    iVar3 = movmskps(in_EAX,auVar9);
    if (iVar3 == 0) {
        auVar2._8_4_ = in_XMM0_Dc;
        auVar2._0_8_ = param_1;
        auVar2._12_4_ = in_XMM0_Dd;
        auVar9 = rcpps(auVar9,auVar2);
        return CONCAT44(unaff_XMM7_Db - fVar6 * auVar9._4_4_,unaff_XMM7_Da - fVar4 * auVar9._0_4_);
    }
    fVar10 = unaff_XMM7_Da + unaff_XMM7_Da;
    iVar3 = 4;
    do {
        fVar8 = in_XMM0_Dc;
        fVar7 = fVar6;
        fVar5 = fVar4;
        if (fVar5 == 0.0) {
            if (in_XMM4_Da == 0.0) {
                fVar11 = unaff_XMM7_Da + fVar10 | fVar10 | unaff_XMM7_Da;
            }
            else {
                fVar11 = fVar10 | unaff_XMM7_Da;
                if (in_XMM4_Da <= 0.0) {
                    fVar11 = 0.0 - fVar10 | unaff_XMM7_Da;
                }
            }
        }
        else {
            fVar11 = in_XMM4_Da / fVar5;
        }
        bVar1 = 1 < iVar3;
        fVar4 = fVar7;
        fVar6 = fVar8;
        in_XMM0_Dc = in_XMM0_Dd;
        in_XMM0_Dd = fVar5;
        in_XMM4_Da = in_XMM4_Db;
        in_XMM4_Db = in_XMM4_Dc;
        in_XMM4_Dc = in_XMM4_Dd;
        in_XMM4_Dd = fVar11;
        iVar3 = iVar3 + -1;
    } while (bVar1);
    return CONCAT44(fVar8,fVar7);
}

