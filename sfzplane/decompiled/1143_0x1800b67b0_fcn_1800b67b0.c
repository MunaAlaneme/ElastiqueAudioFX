
ulong fcn.1800b67b0(void)

{
    uint32_t uVar1;
    uint32_t uVar2;
    ulong in_RAX;
    uint32_t *unaff_RBX;
    uint32_t *unaff_RSI;
    uint *unaff_RDI;
    int iVar3;
    float8 fVar4;
    uchar auVar5 [16];
    uchar auVar6 [16];
    uchar auVar7 [16];
    float8 fVar8;
    uchar auVar9 [16];
    uchar auVar10 [16];
    int in_XMM4_Da;
    float8 in_XMM5_Qa;
    float8 fVar11;
    uchar unaff_XMM12 [16];
    uchar unaff_XMM13 [16];
    
    uVar1 = *unaff_RSI;
    if (uVar1 == 0) {
        *unaff_RDI = 0;
        return 1;
    }
    auVar5 = ZEXT416(uVar1);
    auVar6 = pmaddwd(auVar5,auVar5);
    uVar2 = *unaff_RBX;
    auVar9 = pmaddwd(ZEXT416(uVar2),auVar5);
    auVar7 = pmaddwd(ZEXT416(uVar1 << 0x10),ZEXT416(uVar2));
    auVar10 = pmaddwd(ZEXT416(uVar2 << 0x10),auVar5);
    fVar11 = in_XMM5_Qa / ABS(auVar6._0_4_);
    iVar3 = -(auVar9._0_4_ == in_XMM4_Da);
    fVar8 = auVar9._0_4_;
    fVar4 = CONCAT44(iVar3,iVar3) & fVar8;
    auVar5._0_8_ = ((fVar8 - fVar4) - fVar4) * fVar11;
    auVar5._8_8_ = (auVar7._0_4_ - auVar10._0_4_) * fVar11;
    auVar5 = minpd(auVar5,unaff_XMM12);
    auVar5 = maxpd(auVar5,unaff_XMM13);
    auVar6._0_4_ = auVar5._0_8_;
    auVar6._4_4_ = auVar5._8_8_;
    auVar6._8_8_ = 0;
    auVar5 = packssdw(auVar6,auVar6);
    *unaff_RDI = auVar5._0_4_;
    return in_RAX;
}

