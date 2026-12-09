
void fcn.18000b3e0(int64_t arg1)

{
    uchar auVar1 [16];
    int in_EAX;
    int iVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uchar auVar7 [16];
    uchar in_XMM0 [16];
    uchar in_XMM4 [16];
    uchar auVar8 [16];
    uint32_t unaff_XMM7_Da;
    uint32_t unaff_XMM7_Db;
    uint32_t unaff_XMM7_Dc;
    uint32_t unaff_XMM7_Dd;
    
    uVar3 = -(in_XMM0._0_4_ == 0.0);
    uVar4 = -(in_XMM0._4_4_ == 0.0);
    uVar5 = -(in_XMM0._8_4_ == 0.0);
    uVar6 = -(in_XMM0._12_4_ == 0.0);
    auVar1._4_4_ = uVar4;
    auVar1._0_4_ = uVar3;
    auVar1._8_4_ = uVar5;
    auVar1._12_4_ = uVar6;
    iVar2 = movmskps(arg1,auVar1);
    if (iVar2 == 0) {
        if (in_EAX == 0xf) goto code_r0x00018000b37e;
    }
    else {
        auVar8._0_4_ = in_XMM4._0_4_ ^ uVar3;
        auVar8._4_4_ = in_XMM4._4_4_ ^ uVar4;
        auVar8._8_4_ = in_XMM4._8_4_ ^ uVar5;
        auVar8._12_4_ = in_XMM4._12_4_ ^ uVar6;
        in_XMM4 = auVar8;
    }
    auVar7._0_4_ = in_XMM0._0_4_ & in_XMM4._0_4_;
    uVar3 = in_XMM4._4_4_;
    auVar7._4_4_ = in_XMM0._4_4_ & uVar3;
    uVar4 = in_XMM4._8_4_;
    auVar7._8_4_ = in_XMM0._8_4_ & uVar4;
    uVar5 = in_XMM4._12_4_;
    auVar7._12_4_ = in_XMM0._12_4_ & uVar5;
    in_XMM4._0_4_ = ~in_XMM4._0_4_ & unaff_XMM7_Da;
    in_XMM4._4_4_ = ~uVar3 & unaff_XMM7_Db;
    in_XMM4._8_4_ = ~uVar4 & unaff_XMM7_Dc;
    in_XMM4._12_4_ = ~uVar5 & unaff_XMM7_Dd;
    in_XMM0 = auVar7 | in_XMM4;
code_r0x00018000b37e:
    rsqrtps(in_XMM4,in_XMM0);
    return;
}

