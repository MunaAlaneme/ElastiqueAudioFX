
void fcn.18001d210(void)

{
    int in_EAX;
    uchar in_XMM0 [16];
    uchar auVar1 [16];
    uint32_t uVar2;
    uint32_t uVar3;
    uchar in_XMM4 [16];
    uint32_t uVar4;
    uint32_t unaff_XMM7_Da;
    uint32_t unaff_XMM7_Db;
    uint32_t unaff_XMM7_Dc;
    uint32_t unaff_XMM7_Dd;
    
    if (in_EAX != 0xf) {
        auVar1._0_4_ = in_XMM0._0_4_ & in_XMM4._0_4_;
        uVar2 = in_XMM4._4_4_;
        auVar1._4_4_ = in_XMM0._4_4_ & uVar2;
        uVar3 = in_XMM4._8_4_;
        auVar1._8_4_ = in_XMM0._8_4_ & uVar3;
        uVar4 = in_XMM4._12_4_;
        auVar1._12_4_ = in_XMM0._12_4_ & uVar4;
        in_XMM4._0_4_ = ~in_XMM4._0_4_ & unaff_XMM7_Da;
        in_XMM4._4_4_ = ~uVar2 & unaff_XMM7_Db;
        in_XMM4._8_4_ = ~uVar3 & unaff_XMM7_Dc;
        in_XMM4._12_4_ = ~uVar4 & unaff_XMM7_Dd;
        in_XMM0 = auVar1 | in_XMM4;
    }
    rsqrtps(in_XMM4,in_XMM0);
    return;
}

