
void fcn.1800dd9a5(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar (*pauVar1) [16];
    ulong uVar2;
    uchar auVar3 [16];
    uint uVar4;
    uint uVar5;
    uint uVar6;
    uint uVar7;
    uchar auVar8 [16];
    uchar auVar9 [16];
    int iStackX_10;
    
    iStackX_10 = arg2;
    uVar2 = *arg1;
    auVar9._8_8_ = uVar2;
    auVar9._0_8_ = uVar2;
    auVar8._8_4_ = uVar2;
    auVar8._0_8_ = uVar2;
    auVar8._12_4_ = uVar2 >> 0x20;
    if (3 < iStackX_10) {
        if ((arg1 & 0xfU) == 0) {
            do {
                auVar9 = maxpd(auVar9,*arg1);
                auVar8 = minpd(auVar8,*arg1);
                iStackX_10 = iStackX_10 + -4;
                auVar9 = maxpd(auVar9,*(arg1 + 0x10));
                auVar8 = minpd(auVar8,*(arg1 + 0x10));
                arg1 = arg1 + 0x20;
            } while (3 < iStackX_10);
        }
        else {
            do {
                auVar3 = *arg1;
                iStackX_10 = iStackX_10 + -4;
                pauVar1 = arg1 + 0x10;
                arg1 = arg1 + 0x20;
                auVar9 = maxpd(auVar9,auVar3);
                auVar8 = minpd(auVar8,auVar3);
                auVar9 = maxpd(auVar9,*pauVar1);
                auVar8 = minpd(auVar8,*pauVar1);
            } while (3 < iStackX_10);
        }
    }
    while( true ) {
        if (iStackX_10 == 0) break;
        if (auVar9._0_8_ <= **arg1) {
            auVar9._0_8_ = **arg1;
        }
        if (**arg1 <= auVar8._0_8_) {
            auVar8._0_8_ = **arg1;
        }
        arg1 = *arg1 + 8;
        iStackX_10 = iStackX_10 + -1;
    }
    uVar4 = auVar9._8_4_;
    uVar5 = auVar9._12_4_;
    uVar6 = auVar8._8_4_;
    uVar7 = auVar8._12_4_;
    if (auVar9._8_8_ <= auVar9._0_8_) {
        uVar4 = auVar9._0_4_;
        uVar5 = auVar9._4_4_;
    }
    if (auVar8._0_8_ <= auVar8._8_8_) {
        uVar6 = auVar8._0_4_;
        uVar7 = auVar8._4_4_;
    }
    *arg4 = CONCAT44(uVar5,uVar4);
    *arg3 = CONCAT44(uVar7,uVar6);
    return;
}

