
void fcn.1800394a0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint64_t uVar1;
    uint uVar2;
    uchar auVar3 [16];
    uchar auVar4 [16];
    uchar auVar5 [16];
    
    uVar1 = arg2 & 0xffffffff;
    auVar3 = *arg1;
    auVar4 = *(arg1 + 0x10);
    while (uVar1 = uVar1 - 8, uVar1 != 0) {
        auVar3 = maxps(auVar3,*(arg1 + 0x20));
        auVar4 = maxps(auVar4,*(arg1 + 0x30));
        arg1 = arg1 + 0x20;
    }
    auVar3 = maxps(auVar3,auVar4);
    auVar4._0_8_ = auVar3._8_8_;
    auVar3 = maxps(auVar3,auVar4);
    uVar2 = auVar3._0_4_;
    auVar5._4_4_ = uVar2;
    auVar5._0_4_ = auVar3._4_4_;
    auVar5._8_4_ = uVar2;
    auVar5._12_4_ = uVar2;
    auVar3 = maxps(auVar3,auVar5);
    *arg3 = auVar3._0_4_;
    return;
}

