
void fcn.180019ce0(ulong param_1,int64_t param_2,ulong param_3,uint64_t param_4)

{
    int iVar1;
    int iVar2;
    int16_t iVar4;
    int iVar3;
    int16_t iVar5;
    ulong in_XMM1_Qb;
    uint64_t in_XMM3_Qb;
    uchar auVar6 [16];
    uchar auVar7 [16];
    uchar auVar9 [16];
    uchar auVar8 [16];
    uchar auVar10 [16];
    ulong unaff_XMM6_Qa;
    ulong unaff_XMM6_Qb;
    uint64_t unaff_XMM8_Qa;
    uint64_t unaff_XMM8_Qb;
    float8 unaff_XMM9_Qa;
    float8 unaff_XMM9_Qb;
    
    auVar10._8_8_ = unaff_XMM6_Qb;
    auVar10._0_8_ = unaff_XMM6_Qa;
    auVar7._0_8_ = param_4 & unaff_XMM8_Qa;
    auVar7._8_8_ = in_XMM3_Qb & unaff_XMM8_Qb;
    auVar7 = divpd(auVar10,auVar7);
    auVar6._0_2_ = -(param_2 < 0);
    iVar4 = param_2 >> 0x10;
    auVar6._2_2_ = -(iVar4 < 0);
    iVar5 = param_2 >> 0x20;
    auVar6._4_2_ = -(iVar5 < 0);
    auVar6._6_2_ = -(param_2 < 0);
    auVar6._8_2_ = -(in_XMM1_Qb < 0);
    auVar6._10_2_ = -(in_XMM1_Qb >> 0x10 < SUB162(0x0,10));
    auVar6._12_2_ = -(in_XMM1_Qb >> 0x20 < SUB162(0x0,0xc));
    auVar6._14_2_ = -(in_XMM1_Qb >> 0x30 < SUB162(0x0,0xe));
    iVar1 = CONCAT22(auVar6._6_2_,param_2 >> 0x30);
    iVar2 = CONCAT22(auVar6._2_2_,iVar4);
    iVar3 = CONCAT22(auVar6._0_2_,param_2);
    auVar7 = sqrtpd(auVar7,auVar7);
    auVar8._0_4_ = (iVar3 & unaff_XMM8_Qa) * auVar7._0_8_ + unaff_XMM9_Qa;
    auVar9._4_4_ = (CONCAT62(CONCAT42(iVar1,auVar6._4_2_),iVar5) & unaff_XMM8_Qb) * auVar7._8_8_ + unaff_XMM9_Qb;
    auVar9._0_4_ = auVar8._0_4_;
    auVar9._8_4_ = auVar9._4_4_;
    auVar9._12_4_ = (iVar1 & unaff_XMM8_Qb) * auVar7._8_8_ + unaff_XMM9_Qb;
    auVar8._8_8_ = auVar9._8_8_;
    auVar8._4_4_ = (iVar2 & unaff_XMM8_Qa) * auVar7._0_8_ + unaff_XMM9_Qa;
    auVar7 = packssdw(auVar8,auVar8);
    auVar10 = psubsw(auVar7,auVar6 & auVar7);
    psubsw(auVar10,auVar6 & auVar7);
    return;
}

