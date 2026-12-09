
void fcn.1800b9fc0(void)

{
    uchar in_XMM0 [16];
    uchar auVar1 [16];
    uchar auVar2 [16];
    uchar auVar3 [16];
    uchar auVar4 [16];
    uchar auVar5 [16];
    uchar auVar6 [16];
    uchar auVar7 [16];
    uchar auVar8 [16];
    uchar auVar9 [16];
    uchar auVar11 [16];
    uchar auVar10 [16];
    uint64_t unaff_XMM6_Qa;
    uint64_t unaff_XMM6_Qb;
    float8 unaff_XMM7_Qa;
    float8 unaff_XMM7_Qb;
    
    auVar1 = pmaddwd(in_XMM0,in_XMM0);
    auVar7._0_8_ = auVar1._0_4_ & unaff_XMM6_Qa;
    auVar7._8_8_ = auVar1._4_4_ & unaff_XMM6_Qb;
    auVar3._0_8_ = auVar1._8_4_ & unaff_XMM6_Qa;
    auVar3._8_8_ = auVar1._12_4_ & unaff_XMM6_Qb;
    auVar5 = sqrtpd(auVar7,auVar7);
    auVar1 = sqrtpd(auVar3,auVar3);
    auVar8._0_8_ = (in_XMM0._0_2_ + auVar5._0_8_) * unaff_XMM7_Qa;
    auVar8._8_8_ = (in_XMM0._4_2_ + auVar5._8_8_) * unaff_XMM7_Qb;
    auVar6._0_8_ = (auVar5._0_8_ - in_XMM0._0_2_) * unaff_XMM7_Qa;
    auVar6._8_8_ = (auVar5._8_8_ - in_XMM0._4_2_) * unaff_XMM7_Qb;
    auVar2._0_8_ = (in_XMM0._8_2_ + auVar1._0_8_) * unaff_XMM7_Qa;
    auVar2._8_8_ = (in_XMM0._12_2_ + auVar1._8_8_) * unaff_XMM7_Qb;
    auVar5._0_8_ = (auVar1._0_8_ - in_XMM0._8_2_) * unaff_XMM7_Qa;
    auVar5._8_8_ = (auVar1._8_8_ - in_XMM0._12_2_) * unaff_XMM7_Qb;
    auVar9 = sqrtpd(auVar8,auVar8);
    auVar7 = sqrtpd(auVar6,auVar6);
    auVar3 = sqrtpd(auVar2,auVar2);
    auVar1 = sqrtpd(auVar5,auVar5);
    auVar10._0_4_ = auVar9._0_8_;
    auVar11._4_4_ = auVar9._8_8_;
    auVar11._0_4_ = auVar10._0_4_;
    auVar9._0_4_ = auVar3._0_8_;
    auVar4._4_4_ = auVar3._8_8_;
    auVar4._0_4_ = auVar9._0_4_;
    auVar11._8_4_ = auVar11._4_4_;
    auVar11._12_4_ = auVar7._8_8_ + (in_XMM0._4_4_ >> 0x1f & auVar7._8_8_) * -2;
    auVar10._8_8_ = auVar11._8_8_;
    auVar10._4_4_ = auVar7._0_8_ + (in_XMM0._0_4_ >> 0x1f & auVar7._0_8_) * -2;
    auVar4._8_4_ = auVar4._4_4_;
    auVar4._12_4_ = auVar1._8_8_ + (in_XMM0._12_4_ >> 0x1f & auVar1._8_8_) * -2;
    auVar9._8_8_ = auVar4._8_8_;
    auVar9._4_4_ = auVar1._0_8_ + (in_XMM0._8_4_ >> 0x1f & auVar1._0_8_) * -2;
    packssdw(auVar10,auVar9);
    return;
}

