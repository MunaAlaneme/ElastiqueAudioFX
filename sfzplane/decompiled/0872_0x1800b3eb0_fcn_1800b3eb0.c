
void fcn.1800b3eb0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int64_t iVar2;
    int64_t iVar3;
    bool bVar4;
    uchar auVar5 [16];
    float fVar6;
    uchar auVar7 [16];
    uchar auVar8 [16];
    uchar auVar9 [16];
    
    uVar1 = *arg1;
    auVar5._4_4_ = uVar1;
    auVar5._0_4_ = uVar1;
    auVar5._8_4_ = uVar1;
    auVar5._12_4_ = uVar1;
    if ((arg1 & 3U) != 0) {
        while (bVar4 = 3 < arg2, arg2 = arg2 + -4, bVar4) {
            auVar7 = *arg1;
            arg1 = arg1 + 0x10;
            auVar5 = minps(auVar5,auVar7);
        }
code_r0x0001800b3f55:
        bVar4 = SCARRY8(arg2,4);
        iVar2 = arg2 + 4;
code_r0x0001800b3f59:
        auVar7._8_4_ = auVar5._8_4_;
        auVar7._12_4_ = auVar5._12_4_;
        auVar7._0_8_ = auVar5._8_8_;
        auVar8 = minps(auVar5,auVar7);
        auVar5._4_12_ = auVar7._4_12_;
        fVar6 = auVar8._0_4_;
        if (auVar8._4_4_ <= auVar8._0_4_) {
            fVar6 = auVar8._4_4_;
        }
        auVar5._0_4_ = fVar6;
        arg2 = iVar2;
        if (iVar2 != 0 && bVar4 == iVar2 < 0) {
code_r0x0001800b3f71:
            do {
                if (**arg1 <= auVar5._0_4_) {
                    auVar5._0_4_ = **arg1;
                }
                arg1 = *arg1 + 4;
                bVar4 = 1 < arg2;
                arg2 = arg2 + -1;
            } while (bVar4);
        }
code_r0x0001800b3f7e:
        *arg3 = auVar5._0_4_;
        return;
    }
joined_r0x0001800b3ed7:
    if ((arg1 & 0xcU) != 0) goto code_r0x0001800b3ed9;
    iVar2 = arg2;
    if ((arg1 & 0x10U) != 0) {
        if (arg2 < 4) goto code_r0x0001800b3f71;
        auVar5 = minps(auVar5,*arg1);
        arg1 = arg1 + 0x10;
        bVar4 = SBORROW8(arg2,4);
        iVar2 = arg2 + -4;
        if (arg2 < 5) goto code_r0x0001800b3f59;
    }
    iVar3 = iVar2 + -0x10;
    if (0xf < iVar2) {
        iVar2 = iVar3;
        auVar7 = auVar5;
        auVar8 = auVar5;
        auVar9 = auVar5;
        do {
            auVar5 = minps(auVar5,*arg1);
            auVar7 = minps(auVar7,*(arg1 + 0x10));
            auVar8 = minps(auVar8,*(arg1 + 0x20));
            auVar9 = minps(auVar9,*(arg1 + 0x30));
            arg1 = arg1 + 0x40;
            iVar3 = iVar2 + -0x10;
            bVar4 = 0xf < iVar2;
            iVar2 = iVar3;
        } while (bVar4);
        auVar5 = minps(auVar5,auVar8);
        auVar7 = minps(auVar7,auVar9);
        auVar5 = minps(auVar5,auVar7);
    }
    arg2 = iVar3 + 0xc;
    iVar2 = arg2;
    if (-0xd < iVar3) {
        do {
            auVar5 = minps(auVar5,*arg1);
            arg1 = arg1 + 0x10;
            arg2 = iVar2 + -4;
            bVar4 = 3 < iVar2;
            iVar2 = arg2;
        } while (bVar4);
    }
    goto code_r0x0001800b3f55;
code_r0x0001800b3ed9:
    if (**arg1 <= auVar5._0_4_) {
        auVar5._0_4_ = **arg1;
    }
    arg1 = *arg1 + 4;
    bVar4 = arg2 < 2;
    arg2 = arg2 + -1;
    if (bVar4) goto code_r0x0001800b3f7e;
    goto joined_r0x0001800b3ed7;
}

