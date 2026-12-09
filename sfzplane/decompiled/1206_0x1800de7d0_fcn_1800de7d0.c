
void fcn.1800de7d0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar (*pauVar1) [16];
    uint uVar2;
    uchar auVar3 [16];
    uint uVar4;
    uchar auVar5 [16];
    uchar auVar6 [16];
    uchar auVar7 [16];
    uchar auVar8 [16];
    uchar auVar9 [16];
    int iStackX_10;
    
    iStackX_10 = arg2;
    uVar2 = *arg1;
    auVar8._0_8_ = CONCAT44(uVar2,uVar2);
    auVar8._8_4_ = uVar2;
    auVar8._12_4_ = uVar2;
    auVar6._8_4_ = uVar2;
    auVar6._0_8_ = auVar8._0_8_;
    auVar6._12_4_ = uVar2;
    if (7 < iStackX_10) {
        if ((arg1 & 0xfU) == 0) {
            do {
                auVar8 = maxps(auVar8,*arg1);
                auVar6 = minps(auVar6,*arg1);
                iStackX_10 = iStackX_10 + -8;
                auVar8 = maxps(auVar8,*(arg1 + 0x10));
                auVar6 = minps(auVar6,*(arg1 + 0x10));
                arg1 = arg1 + 0x20;
            } while (7 < iStackX_10);
        }
        else {
            do {
                auVar3 = *arg1;
                iStackX_10 = iStackX_10 + -8;
                pauVar1 = arg1 + 0x10;
                arg1 = arg1 + 0x20;
                auVar8 = maxps(auVar8,auVar3);
                auVar6 = minps(auVar6,auVar3);
                auVar8 = maxps(auVar8,*pauVar1);
                auVar6 = minps(auVar6,*pauVar1);
            } while (7 < iStackX_10);
        }
    }
    while( true ) {
        if (iStackX_10 == 0) break;
        if (auVar8._0_4_ <= **arg1) {
            auVar8._0_4_ = **arg1;
        }
        if (**arg1 <= auVar6._0_4_) {
            auVar6._0_4_ = **arg1;
        }
        arg1 = *arg1 + 4;
        iStackX_10 = iStackX_10 + -1;
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = auVar8._8_8_;
    auVar5._8_8_ = 0;
    auVar5._0_8_ = auVar6._8_8_;
    auVar8 = maxps(auVar3,auVar8);
    auVar6 = minps(auVar5,auVar6);
    uVar2 = auVar8._0_4_;
    uVar4 = auVar6._0_4_;
    auVar9._4_4_ = uVar2;
    auVar9._0_4_ = auVar8._4_4_;
    auVar9._8_4_ = uVar2;
    auVar9._12_4_ = uVar2;
    auVar7._4_4_ = uVar4;
    auVar7._0_4_ = auVar6._4_4_;
    auVar7._8_4_ = uVar4;
    auVar7._12_4_ = uVar4;
    auVar8 = maxps(auVar9,auVar8);
    auVar6 = minps(auVar7,auVar6);
    *arg4 = auVar8._0_4_;
    *arg3 = auVar6._0_4_;
    return;
}

