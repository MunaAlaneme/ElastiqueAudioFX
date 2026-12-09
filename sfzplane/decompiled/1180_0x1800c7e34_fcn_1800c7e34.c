
uint32_t fcn.1800c7e34(void)

{
    uchar auVar1 [12];
    uchar auVar2 [12];
    uint32_t in_EAX;
    uint64_t uVar3;
    uint32_t uVar6;
    uchar in_XMM0 [16];
    uchar auVar4 [16];
    uint64_t uVar7;
    uchar auVar5 [16];
    int iVar11;
    uchar in_XMM1 [16];
    uchar auVar8 [16];
    uchar auVar9 [16];
    uchar auVar10 [16];
    uint32_t uVar12;
    float fVar13;
    uint64_t uVar14;
    uint32_t uVar21;
    uchar in_XMM2 [16];
    uchar auVar15 [16];
    uint64_t uVar23;
    uchar auVar16 [16];
    float fVar20;
    float fVar22;
    float fVar24;
    uchar auVar17 [16];
    uchar auVar18 [16];
    uchar auVar19 [16];
    int iVar25;
    float fVar26;
    float fVar32;
    int iVar33;
    uchar in_XMM3 [16];
    uchar auVar27 [16];
    uchar auVar28 [16];
    uchar auVar29 [16];
    float fVar34;
    float fVar35;
    uchar auVar30 [16];
    uchar auVar31 [16];
    uchar auVar36 [16];
    uchar auVar37 [16];
    uchar auVar38 [16];
    uchar auVar39 [16];
    uchar auVar40 [16];
    uchar auVar41 [16];
    uchar auVar42 [16];
    uchar auVar43 [16];
    uchar auVar44 [16];
    uchar auVar45 [16];
    uchar auVar46 [16];
    uchar auVar47 [16];
    float unaff_XMM8_Da;
    float unaff_XMM8_Db;
    float unaff_XMM8_Dc;
    float unaff_XMM8_Dd;
    float unaff_XMM9_Da;
    float unaff_XMM9_Db;
    float unaff_XMM9_Dc;
    float unaff_XMM9_Dd;
    uchar unaff_XMM10 [16];
    int64_t unaff_XMM11_Qa;
    int64_t unaff_XMM11_Qb;
    uchar auStackX_8 [16];
    int64_t iStackX_18;
    int64_t iStackX_20;
    
    auVar8._4_4_ = -(in_XMM0._4_4_ < 0);
    auVar8._12_4_ = -(in_XMM0._12_4_ < SUB164(0x0,0xc));
    auVar44 = in_XMM2 | in_XMM3 | in_XMM0 | in_XMM1;
    auVar15._4_4_ = -(in_XMM2._4_4_ < 0);
    auVar15._12_4_ = -(in_XMM2._12_4_ < SUB164(0x0,0xc));
    auVar27._4_4_ = -(in_XMM1._4_4_ < 0);
    auVar27._12_4_ = -(in_XMM1._12_4_ < SUB164(0x0,0xc));
    auVar45._4_4_ = -(in_XMM3._4_4_ < 0);
    auVar45._12_4_ = -(in_XMM3._12_4_ < SUB164(0x0,0xc));
    auVar8._0_4_ = auVar8._4_4_;
    auVar8._8_4_ = auVar8._12_4_;
    auVar15._0_4_ = auVar15._4_4_;
    auVar15._8_4_ = auVar15._12_4_;
    auVar27._0_4_ = auVar27._4_4_;
    auVar27._8_4_ = auVar27._12_4_;
    auVar45._0_4_ = auVar45._4_4_;
    auVar45._8_4_ = auVar45._12_4_;
    auVar4 = psubusw(in_XMM0,auVar8);
    auVar15 = psubusw(in_XMM2,auVar15);
    auVar8 = psubusw(in_XMM1,auVar27);
    auVar27 = psubusw(in_XMM3,auVar45);
    uVar3 = auVar4._0_8_ >> unaff_XMM11_Qa;
    uVar7 = auVar4._8_8_ >> unaff_XMM11_Qa;
    uVar14 = auVar15._0_8_ >> unaff_XMM11_Qa;
    uVar23 = auVar15._8_8_ >> unaff_XMM11_Qa;
    auVar41._0_8_ = auVar8._0_8_ >> unaff_XMM11_Qa;
    auVar41._8_8_ = auVar8._8_8_ >> unaff_XMM11_Qa;
    auVar28._0_8_ = auVar27._0_8_ >> unaff_XMM11_Qa;
    auVar28._8_8_ = auVar27._8_8_ >> unaff_XMM11_Qa;
    auVar38._0_4_ = uVar3 | -(0 < uVar3 >> 0x20);
    uVar6 = uVar7 | -(0 < uVar7 >> 0x20);
    uVar12 = uVar14 | -(0 < uVar14 >> 0x20);
    uVar21 = uVar23 | -(0 < uVar23 >> 0x20);
    auVar1._4_8_ = auVar41._8_8_;
    auVar1._0_4_ = -(0 < auVar41._0_8_ >> 0x20);
    auVar36._0_8_ = auVar1._0_8_ << 0x20;
    auVar36._8_4_ = -(0 < auVar41._8_8_);
    auVar36._12_4_ = -(0 < auVar41._8_8_ >> 0x20);
    auVar2._4_8_ = auVar28._8_8_;
    auVar2._0_4_ = -(0 < auVar28._0_8_ >> 0x20);
    auVar39._0_8_ = auVar2._0_8_ << 0x20;
    auVar39._8_4_ = -(0 < auVar28._8_8_);
    auVar39._12_4_ = -(0 < auVar28._8_8_ >> 0x20);
    auVar37._0_8_ = auVar1._0_8_ & 0xffffffff;
    auVar37._8_8_ = auVar36._8_8_ >> 0x20;
    auVar40._0_8_ = auVar2._0_8_ & 0xffffffff;
    auVar40._8_8_ = auVar39._8_8_ >> 0x20;
    auVar38._4_4_ = uVar6;
    auVar38._8_4_ = uVar12;
    auVar38._12_4_ = uVar21;
    iVar25 = SUB164(auVar28 | auVar40,0);
    iVar33 = SUB164(auVar28 | auVar40,8);
    auVar9._0_4_ = SUB164(auVar41 | auVar37,0);
    iVar11 = SUB164(auVar41 | auVar37,8);
    auVar9._4_4_ = iVar11;
    auVar9._8_4_ = iVar25;
    auVar9._12_4_ = iVar33;
    auVar42._0_4_ = -(auVar38._0_4_ < 0);
    auVar42._4_4_ = -(uVar6 < 0);
    auVar42._8_4_ = -(uVar12 < 0);
    auVar42._12_4_ = -(uVar21 < SUB164(0x0,0xc));
    auVar46._0_4_ = -(auVar9._0_4_ < 0);
    auVar46._4_4_ = -(iVar11 < 0);
    auVar46._8_4_ = -(iVar25 < 0);
    auVar46._12_4_ = -(iVar33 < SUB164(0x0,0xc));
    auVar5 = psubusw(auVar38,auVar42);
    auVar43._0_4_ = auVar42._0_4_ >> 1;
    auVar43._4_4_ = auVar42._4_4_ >> 1;
    auVar43._8_4_ = auVar42._8_4_ >> 1;
    auVar43._12_4_ = auVar42._12_4_ >> 1;
    auVar10 = psubusw(auVar9,auVar46);
    auVar47._0_4_ = auVar46._0_4_ >> 1;
    auVar47._4_4_ = auVar46._4_4_ >> 1;
    auVar47._8_4_ = auVar46._8_4_ >> 1;
    auVar47._12_4_ = auVar46._12_4_ >> 1;
    auVar5 = auVar5 | auVar43;
    auVar10 = auVar10 | auVar47;
    auVar16._0_4_ = auVar5._0_4_;
    auVar16._4_4_ = auVar5._4_4_;
    auVar16._8_4_ = auVar5._8_4_;
    auVar16._12_4_ = auVar5._12_4_;
    auVar29._0_4_ = auVar10._0_4_;
    auVar29._4_4_ = auVar10._4_4_;
    auVar29._8_4_ = auVar10._8_4_;
    auVar29._12_4_ = auVar10._12_4_;
    auVar5._4_4_ = unaff_XMM8_Db;
    auVar5._0_4_ = unaff_XMM8_Da;
    auVar5._8_4_ = unaff_XMM8_Dc;
    auVar5._12_4_ = unaff_XMM8_Dd;
    auVar5 = maxps(auVar16,auVar5);
    auVar10._4_4_ = unaff_XMM8_Db;
    auVar10._0_4_ = unaff_XMM8_Da;
    auVar10._8_4_ = unaff_XMM8_Dc;
    auVar10._12_4_ = unaff_XMM8_Dd;
    auVar10 = maxps(auVar29,auVar10);
    auVar38 = rsqrtps(auVar37,auVar5);
    auVar41 = rsqrtps(auVar40,auVar10);
    fVar13 = auVar5._0_4_ * auVar38._0_4_;
    fVar20 = auVar5._4_4_ * auVar38._4_4_;
    fVar22 = auVar5._8_4_ * auVar38._8_4_;
    fVar24 = auVar5._12_4_ * auVar38._12_4_;
    fVar26 = auVar10._0_4_ * auVar41._0_4_;
    fVar32 = auVar10._4_4_ * auVar41._4_4_;
    fVar34 = auVar10._8_4_ * auVar41._8_4_;
    fVar35 = auVar10._12_4_ * auVar41._12_4_;
    auVar17._0_4_ = fVar13 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar38._0_4_ * fVar13);
    auVar17._4_4_ = fVar20 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar38._4_4_ * fVar20);
    auVar17._8_4_ = fVar22 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar38._8_4_ * fVar22);
    auVar17._12_4_ = fVar24 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar38._12_4_ * fVar24);
    auVar30._0_4_ = fVar26 * unaff_XMM8_Da * (unaff_XMM9_Da - auVar41._0_4_ * fVar26);
    auVar30._4_4_ = fVar32 * unaff_XMM8_Db * (unaff_XMM9_Db - auVar41._4_4_ * fVar32);
    auVar30._8_4_ = fVar34 * unaff_XMM8_Dc * (unaff_XMM9_Dc - auVar41._8_4_ * fVar34);
    auVar30._12_4_ = fVar35 * unaff_XMM8_Dd * (unaff_XMM9_Dd - auVar41._12_4_ * fVar35);
    auVar5 = minps(auVar17,unaff_XMM10);
    auVar10 = minps(auVar30,unaff_XMM10);
    auVar18._0_4_ = auVar5._0_4_;
    auVar18._4_4_ = auVar5._4_4_;
    auVar18._8_4_ = auVar5._8_4_;
    auVar18._12_4_ = auVar5._12_4_;
    auVar31._0_4_ = auVar10._0_4_;
    auVar31._4_4_ = auVar10._4_4_;
    auVar31._8_4_ = auVar10._8_4_;
    auVar31._12_4_ = auVar10._12_4_;
    auVar5 = pmaddwd(auVar18,auVar18);
    auVar38 = pmaddwd(auVar31,auVar31);
    auVar10 = auVar18 & auStackX_8;
    auVar41 = auVar31 & auStackX_8;
    auVar19._0_4_ =
         auVar18._0_4_ -
         ((iStackX_18 - (auVar10._0_8_ & 0xffffffff)) -
          (auVar4._0_8_ - (auVar5._0_4_ + auVar18._0_4_ << unaff_XMM11_Qa)) >> 0x3f);
    auVar19._4_4_ =
         auVar18._4_4_ -
         ((iStackX_20 - auVar10._4_4_) - (auVar4._8_8_ - (auVar5._4_4_ + auVar18._4_4_ << unaff_XMM11_Qb)) >> 0x3f);
    auVar19._8_4_ =
         auVar18._8_4_ -
         ((iStackX_18 - auVar10._8_4_) - (auVar15._0_8_ - (auVar5._8_4_ + auVar18._8_4_ << unaff_XMM11_Qa)) >> 0x3f);
    auVar19._12_4_ =
         auVar18._12_4_ -
         ((iStackX_20 - auVar10._12_4_) - (auVar15._8_8_ - (auVar5._12_4_ + auVar18._12_4_ << unaff_XMM11_Qb)) >> 0x3f);
    auVar4._0_4_ = auVar31._0_4_ -
                   ((iStackX_18 - (auVar41._0_8_ & 0xffffffff)) -
                    (auVar8._0_8_ - (auVar38._0_4_ + auVar31._0_4_ << unaff_XMM11_Qa)) >> 0x3f);
    auVar4._4_4_ = auVar31._4_4_ -
                   ((iStackX_20 - auVar41._4_4_) - (auVar8._8_8_ - (auVar38._4_4_ + auVar31._4_4_ << unaff_XMM11_Qb)) >>
                   0x3f);
    auVar4._8_4_ = auVar31._8_4_ -
                   ((iStackX_18 - auVar41._8_4_) - (auVar27._0_8_ - (auVar38._8_4_ + auVar31._8_4_ << unaff_XMM11_Qa))
                   >> 0x3f);
    auVar4._12_4_ =
         auVar31._12_4_ -
         ((iStackX_20 - auVar41._12_4_) - (auVar27._8_8_ - (auVar38._12_4_ + auVar31._12_4_ << unaff_XMM11_Qb)) >> 0x3f)
    ;
    packssdw(auVar19,auVar4);
    return in_EAX | (SUB161(auVar44 >> 7,0) & 1 | (SUB161(auVar44 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar44 >> 0x17,0) & 1) << 2 | (SUB161(auVar44 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar44 >> 0x27,0) & 1) << 4 | (SUB161(auVar44 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar44 >> 0x37,0) & 1) << 6 | (SUB161(auVar44 >> 0x3f,0) & 1) << 7 |
                     (SUB161(auVar44 >> 0x47,0) & 1) << 8 | (SUB161(auVar44 >> 0x4f,0) & 1) << 9 |
                     (SUB161(auVar44 >> 0x57,0) & 1) << 10 | (SUB161(auVar44 >> 0x5f,0) & 1) << 0xb |
                     (SUB161(auVar44 >> 0x67,0) & 1) << 0xc | (SUB161(auVar44 >> 0x6f,0) & 1) << 0xd |
                     (SUB161(auVar44 >> 0x77,0) & 1) << 0xe | (auVar44[0xf] >> 7) << 0xf);
}

