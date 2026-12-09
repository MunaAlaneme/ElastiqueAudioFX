
uint64_t fcn.1800b8b10(int64_t arg1)

{
    uchar auVar1 [16];
    uint64_t in_RAX;
    int iVar2;
    uint32_t uVar3;
    int64_t iVar4;
    uchar auVar5 [16];
    float8 in_XMM1_Qa;
    float8 in_XMM1_Qb;
    uchar auVar6 [16];
    float8 fVar7;
    uchar in_XMM2 [16];
    float8 fVar9;
    uchar auVar8 [16];
    uint in_XMM3_Da;
    uint in_XMM3_Db;
    uint in_XMM3_Dc;
    uint in_XMM3_Dd;
    float8 fVar10;
    uchar in_XMM4 [16];
    float8 fVar13;
    uchar auVar11 [16];
    uchar auVar12 [16];
    uchar auVar14 [16];
    uchar unaff_XMM6 [16];
    uint64_t unaff_XMM9_Qa;
    uint64_t unaff_XMM9_Qb;
    uint64_t unaff_XMM10_Qa;
    uint64_t unaff_XMM10_Qb;
    
    fVar10 = in_XMM4._0_8_;
    fVar13 = in_XMM4._8_8_;
    auVar6._8_8_ = -(fVar13 <= in_XMM1_Qb);
    auVar6._0_8_ = -(fVar10 <= in_XMM1_Qa);
    fVar7 = in_XMM2._0_8_;
    fVar9 = in_XMM2._8_8_;
    iVar4 = -(fVar9 <= CONCAT44(in_XMM3_Dd,in_XMM3_Dc));
    auVar11._8_8_ = -(NAN(fVar13) || NAN(fVar9));
    auVar11._0_8_ = -(NAN(fVar10) || NAN(fVar7));
    auVar1._8_4_ = iVar4;
    auVar1._0_8_ = -(fVar7 <= CONCAT44(in_XMM3_Db,in_XMM3_Da));
    auVar1._12_4_ = iVar4 >> 0x20;
    auVar11 = auVar11 | auVar6 | auVar1;
    iVar2 = movmskpd(arg1,auVar11);
    if (iVar2 == 0) {
        auVar12._0_4_ = fVar10 & unaff_XMM9_Qa | unaff_XMM10_Qa;
        auVar12._4_4_ = fVar13 & unaff_XMM9_Qb | unaff_XMM10_Qb;
        auVar14._0_4_ = fVar7 & unaff_XMM9_Qa | unaff_XMM10_Qa;
        auVar14._4_4_ = fVar9 & unaff_XMM9_Qb | unaff_XMM10_Qb;
        auVar14._8_8_ = 0;
        auVar12._8_4_ = auVar14._0_4_;
        auVar12._12_4_ = auVar14._4_4_;
        rsqrtps(auVar14,auVar12);
        return in_RAX;
    }
    sqrtpd(auVar11,in_XMM4);
    sqrtpd(unaff_XMM6,in_XMM2);
    auVar5._8_8_ = -(fVar13 < 0.0);
    auVar5._0_8_ = -(fVar10 < 0.0);
    auVar8._8_8_ = -(fVar9 < 0.0);
    auVar8._0_8_ = -(fVar7 < 0.0);
    uVar3 = movmskpd(iVar2,auVar8 | auVar5);
    return in_RAX | uVar3;
}

