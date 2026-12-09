
void fcn.18000dbe0(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    uint64_t uVar2;
    uint32_t uVar3;
    uint in_XMM0_Da;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    uchar auVar8 [16];
    
    uVar3 = arg2;
    auVar8._4_12_ = SUB1612(ZEXT816(0),4);
    auVar8._0_4_ = in_XMM0_Da;
    auVar8 = vmovsldup_avx(auVar8);
    auVar8 = vmovlhps_avx(auVar8,auVar8);
    fVar4 = auVar8._0_4_;
    if (10 < uVar3) {
        fVar5 = auVar8._4_4_;
        fVar6 = auVar8._8_4_;
        fVar7 = auVar8._12_4_;
        if ((arg1 & 3U) == 0) {
            if ((arg1 & 0xfU) != 0) {
                uVar1 = -((arg1 & 0xf) >> 2) & 3;
                uVar3 = uVar3 - uVar1;
                do {
                    *arg1 = *arg1 * fVar4;
                    arg1 = arg1 + 4;
                    uVar1 = uVar1 - 1;
                } while (uVar1 != 0);
            }
            uVar1 = uVar3 & 0xfffffff8;
            uVar3 = uVar3 & 7;
            uVar2 = uVar1;
            if (uVar2 < 0x40001) {
                do {
                    *arg1 = fVar4 * *arg1;
                    *(arg1 + 4) = fVar5 * *(arg1 + 4);
                    *(arg1 + 8) = fVar6 * *(arg1 + 8);
                    *(arg1 + 0xc) = fVar7 * *(arg1 + 0xc);
                    *(arg1 + 0x10) = fVar4 * *(arg1 + 0x10);
                    *(arg1 + 0x14) = fVar5 * *(arg1 + 0x14);
                    *(arg1 + 0x18) = fVar6 * *(arg1 + 0x18);
                    *(arg1 + 0x1c) = fVar7 * *(arg1 + 0x1c);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
            else {
                do {
                    *arg1 = fVar4 * *arg1;
                    *(arg1 + 4) = fVar5 * *(arg1 + 4);
                    *(arg1 + 8) = fVar6 * *(arg1 + 8);
                    *(arg1 + 0xc) = fVar7 * *(arg1 + 0xc);
                    *(arg1 + 0x10) = fVar4 * *(arg1 + 0x10);
                    *(arg1 + 0x14) = fVar5 * *(arg1 + 0x14);
                    *(arg1 + 0x18) = fVar6 * *(arg1 + 0x18);
                    *(arg1 + 0x1c) = fVar7 * *(arg1 + 0x1c);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
        }
        else {
            uVar1 = uVar3 & 0xfffffff8;
            uVar3 = uVar3 & 7;
            uVar2 = uVar1;
            if (uVar2 < 0x40001) {
                do {
                    *arg1 = fVar4 * *arg1;
                    *(arg1 + 4) = fVar5 * *(arg1 + 4);
                    *(arg1 + 8) = fVar6 * *(arg1 + 8);
                    *(arg1 + 0xc) = fVar7 * *(arg1 + 0xc);
                    *(arg1 + 0x10) = fVar4 * *(arg1 + 0x10);
                    *(arg1 + 0x14) = fVar5 * *(arg1 + 0x14);
                    *(arg1 + 0x18) = fVar6 * *(arg1 + 0x18);
                    *(arg1 + 0x1c) = fVar7 * *(arg1 + 0x1c);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
            else {
                do {
                    *arg1 = fVar4 * *arg1;
                    *(arg1 + 4) = fVar5 * *(arg1 + 4);
                    *(arg1 + 8) = fVar6 * *(arg1 + 8);
                    *(arg1 + 0xc) = fVar7 * *(arg1 + 0xc);
                    *(arg1 + 0x10) = fVar4 * *(arg1 + 0x10);
                    *(arg1 + 0x14) = fVar5 * *(arg1 + 0x14);
                    *(arg1 + 0x18) = fVar6 * *(arg1 + 0x18);
                    *(arg1 + 0x1c) = fVar7 * *(arg1 + 0x1c);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
        }
    }
    while (uVar3 = uVar3 - 1, uVar3 != 0xffffffff) {
        *arg1 = *arg1 * fVar4;
        arg1 = arg1 + 4;
    }
    return;
}

