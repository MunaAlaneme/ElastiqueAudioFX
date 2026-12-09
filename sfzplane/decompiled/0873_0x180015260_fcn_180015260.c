
void fcn.180015260(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float fVar1;
    bool bVar2;
    uint64_t uVar3;
    uint64_t uVar4;
    uchar auVar5 [16];
    uchar auVar6 [16];
    uchar auVar7 [16];
    uchar auVar8 [16];
    uchar auVar9 [16];
    uchar auVar10 [16];
    uchar auVar11 [16];
    uchar auVar12 [16];
    
    uVar3 = arg3 & 0xffffffff;
    if ((arg2 & 3U) == 0) {
        if (((arg2 & 0xfU) != 0) && (uVar4 = -((arg2 & 0xfU) - 0x10) >> 2, uVar4 <= uVar3)) {
            uVar3 = uVar3 - uVar4;
            do {
                fVar1 = **arg1;
                if (**arg1 <= **arg2) {
                    fVar1 = **arg2;
                }
                **arg2 = fVar1;
                arg1 = *arg1 + 4;
                arg2 = *arg2 + 4;
                bVar2 = 1 < uVar4;
                uVar4 = uVar4 - 1;
            } while (bVar2);
        }
        if ((arg1 & 0xfU) == 0) {
            while (uVar4 = uVar3 - 0x20, 0x1f < uVar3) {
                auVar5 = maxps(*arg1,*arg2);
                auVar6 = maxps(*(arg1 + 0x10),*(arg2 + 0x10));
                auVar7 = maxps(*(arg1 + 0x20),*(arg2 + 0x20));
                auVar8 = maxps(*(arg1 + 0x30),*(arg2 + 0x30));
                auVar9 = maxps(*(arg1 + 0x40),*(arg2 + 0x40));
                auVar10 = maxps(*(arg1 + 0x50),*(arg2 + 0x50));
                auVar11 = maxps(*(arg1 + 0x60),*(arg2 + 0x60));
                auVar12 = maxps(*(arg1 + 0x70),*(arg2 + 0x70));
                *arg2 = auVar5;
                *(arg2 + 0x10) = auVar6;
                *(arg2 + 0x20) = auVar7;
                *(arg2 + 0x30) = auVar8;
                *(arg2 + 0x40) = auVar9;
                *(arg2 + 0x50) = auVar10;
                *(arg2 + 0x60) = auVar11;
                *(arg2 + 0x70) = auVar12;
                arg1 = arg1 + 0x80;
                arg2 = arg2 + 0x80;
                uVar3 = uVar4;
            }
            uVar3 = uVar3 - 0x10;
            if (-0x11 < uVar4) {
                auVar5 = maxps(*arg1,*arg2);
                auVar6 = maxps(*(arg1 + 0x10),*(arg2 + 0x10));
                auVar7 = maxps(*(arg1 + 0x20),*(arg2 + 0x20));
                auVar8 = maxps(*(arg1 + 0x30),*(arg2 + 0x30));
                *arg2 = auVar5;
                *(arg2 + 0x10) = auVar6;
                *(arg2 + 0x20) = auVar7;
                *(arg2 + 0x30) = auVar8;
                arg1 = arg1 + 0x40;
                arg2 = arg2 + 0x40;
                uVar3 = uVar4;
            }
            uVar4 = uVar3 + 8;
            if (-9 < uVar3) {
                auVar5 = maxps(*arg1,*arg2);
                auVar6 = maxps(*(arg1 + 0x10),*(arg2 + 0x10));
                *arg2 = auVar5;
                *(arg2 + 0x10) = auVar6;
                arg1 = arg1 + 0x20;
                arg2 = arg2 + 0x20;
                uVar4 = uVar3;
            }
            uVar3 = uVar4 + 4;
            if (-5 < uVar4) {
                auVar5 = maxps(*arg1,*arg2);
                *arg2 = auVar5;
                arg1 = arg1 + 0x10;
                arg2 = arg2 + 0x10;
                uVar3 = uVar4;
            }
        }
        else {
            while (uVar4 = uVar3 - 0x20, 0x1f < uVar3) {
                auVar5 = maxps(*arg1,*arg2);
                auVar6 = maxps(*(arg1 + 0x10),*(arg2 + 0x10));
                auVar7 = maxps(*(arg1 + 0x20),*(arg2 + 0x20));
                auVar8 = maxps(*(arg1 + 0x30),*(arg2 + 0x30));
                auVar9 = maxps(*(arg1 + 0x40),*(arg2 + 0x40));
                auVar10 = maxps(*(arg1 + 0x50),*(arg2 + 0x50));
                auVar11 = maxps(*(arg1 + 0x60),*(arg2 + 0x60));
                auVar12 = maxps(*(arg1 + 0x70),*(arg2 + 0x70));
                *arg2 = auVar5;
                *(arg2 + 0x10) = auVar6;
                *(arg2 + 0x20) = auVar7;
                *(arg2 + 0x30) = auVar8;
                *(arg2 + 0x40) = auVar9;
                *(arg2 + 0x50) = auVar10;
                *(arg2 + 0x60) = auVar11;
                *(arg2 + 0x70) = auVar12;
                arg1 = arg1 + 0x80;
                arg2 = arg2 + 0x80;
                uVar3 = uVar4;
            }
            uVar3 = uVar3 - 0x10;
            if (-0x11 < uVar4) {
                auVar5 = maxps(*arg1,*arg2);
                auVar6 = maxps(*(arg1 + 0x10),*(arg2 + 0x10));
                auVar7 = maxps(*(arg1 + 0x20),*(arg2 + 0x20));
                auVar8 = maxps(*(arg1 + 0x30),*(arg2 + 0x30));
                *arg2 = auVar5;
                *(arg2 + 0x10) = auVar6;
                *(arg2 + 0x20) = auVar7;
                *(arg2 + 0x30) = auVar8;
                arg1 = arg1 + 0x40;
                arg2 = arg2 + 0x40;
                uVar3 = uVar4;
            }
            uVar4 = uVar3 + 8;
            if (-9 < uVar3) {
                auVar5 = maxps(*arg1,*arg2);
                auVar6 = maxps(*(arg1 + 0x10),*(arg2 + 0x10));
                *arg2 = auVar5;
                *(arg2 + 0x10) = auVar6;
                arg1 = arg1 + 0x20;
                arg2 = arg2 + 0x20;
                uVar4 = uVar3;
            }
            uVar3 = uVar4 + 4;
            if (-5 < uVar4) {
                auVar5 = maxps(*arg1,*arg2);
                *arg2 = auVar5;
                arg1 = arg1 + 0x10;
                arg2 = arg2 + 0x10;
                uVar3 = uVar4;
            }
        }
        uVar4 = uVar3 + 2;
        if (-3 < uVar3) {
            auVar6._8_8_ = 0;
            auVar6._0_8_ = **arg1;
            auVar5._8_8_ = 0;
            auVar5._0_8_ = **arg2;
            auVar5 = maxps(auVar6,auVar5);
            **arg2 = auVar5._0_8_;
            arg1 = *arg1 + 8;
            arg2 = *arg2 + 8;
            uVar4 = uVar3;
        }
        if (-2 < uVar4) {
            fVar1 = **arg1;
            if (**arg1 <= **arg2) {
                fVar1 = **arg2;
            }
            **arg2 = fVar1;
        }
    }
    else {
        do {
            fVar1 = *arg1;
            if (*arg1 <= *arg2) {
                fVar1 = *arg2;
            }
            *arg2 = fVar1;
            arg1 = arg1 + 4;
            arg2 = arg2 + 4;
            bVar2 = 1 < uVar3;
            uVar3 = uVar3 - 1;
        } while (bVar2);
    }
    return;
}

