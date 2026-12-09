
void fcn.1800b649c(void)

{
    uint32_t uVar1;
    uint32_t uVar2;
    uint uVar3;
    uint32_t *unaff_RBX;
    uint32_t *unaff_RSI;
    uint *unaff_RDI;
    int iVar4;
    float8 fVar5;
    uchar auVar6 [16];
    uchar auVar7 [16];
    uchar auVar8 [16];
    float8 fVar9;
    uchar auVar10 [16];
    uchar auVar11 [16];
    int in_XMM4_Da;
    float8 in_XMM5_Qa;
    float8 fVar12;
    
    uVar1 = *unaff_RSI;
    if (uVar1 == 0) {
        uVar3 = 0;
    }
    else {
        auVar6 = ZEXT416(uVar1);
        auVar7 = pmaddwd(auVar6,auVar6);
        uVar2 = *unaff_RBX;
        auVar10 = pmaddwd(ZEXT416(uVar2),auVar6);
        auVar8 = pmaddwd(ZEXT416(uVar1 << 0x10),ZEXT416(uVar2));
        auVar11 = pmaddwd(ZEXT416(uVar2 << 0x10),auVar6);
        fVar12 = in_XMM5_Qa / ABS(auVar7._0_4_);
        iVar4 = -(auVar10._0_4_ == in_XMM4_Da);
        fVar9 = auVar10._0_4_;
        fVar5 = CONCAT44(iVar4,iVar4) & fVar9;
        auVar6._0_4_ = ((fVar9 - fVar5) - fVar5) * fVar12;
        auVar6._4_4_ = (auVar8._0_4_ - auVar11._0_4_) * fVar12;
        auVar6._8_8_ = 0;
        auVar6 = packssdw(auVar6,auVar6);
        uVar3 = auVar6._0_4_;
    }
    *unaff_RDI = uVar3;
    return;
}

