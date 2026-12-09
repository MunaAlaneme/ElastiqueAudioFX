
void fcn.180019d50(void)

{
    ulong uVar1;
    int iVar2;
    int16_t in_XMM1_Wa;
    int16_t in_XMM1_Wb;
    int16_t in_XMM1_Wc;
    int16_t in_XMM1_Wd;
    int16_t in_XMM1_We;
    int16_t in_XMM1_Wf;
    int16_t in_XMM1_Wg;
    int16_t in_XMM1_Wh;
    uint64_t in_XMM3_Qa;
    uchar auVar3 [16];
    float8 fVar4;
    uchar auVar5 [16];
    uchar auVar6 [16];
    float8 unaff_XMM6_Qa;
    uint64_t unaff_XMM8_Qa;
    uint64_t unaff_XMM8_Qb;
    float8 unaff_XMM9_Qa;
    float8 unaff_XMM9_Qb;
    
    auVar3._0_2_ = -(in_XMM1_Wa < 0);
    auVar3._2_2_ = -(in_XMM1_Wb < 0);
    auVar3._4_2_ = -(in_XMM1_Wc < 0);
    auVar3._6_2_ = -(in_XMM1_Wd < 0);
    auVar3._8_2_ = -(in_XMM1_We < 0);
    auVar3._10_2_ = -(in_XMM1_Wf < SUB162(0x0,10));
    auVar3._12_2_ = -(in_XMM1_Wg < SUB162(0x0,0xc));
    auVar3._14_2_ = -(in_XMM1_Wh < SUB162(0x0,0xe));
    fVar4 = SQRT(unaff_XMM6_Qa / (in_XMM3_Qa & unaff_XMM8_Qa));
    iVar2 = CONCAT22(auVar3._0_2_,in_XMM1_Wa);
    uVar1 = CONCAT26(auVar3._2_2_,CONCAT24(in_XMM1_Wb,iVar2));
    auVar5._0_4_ = (iVar2 & unaff_XMM8_Qa) * fVar4 + unaff_XMM9_Qa;
    auVar5._4_4_ = (uVar1 >> 0x20 & unaff_XMM8_Qb) * fVar4 + unaff_XMM9_Qb;
    auVar5._8_8_ = 0;
    auVar5 = packssdw(auVar5,auVar5);
    auVar6 = psubsw(auVar5,auVar3 & auVar5);
    psubsw(auVar6,auVar3 & auVar5);
    return;
}

