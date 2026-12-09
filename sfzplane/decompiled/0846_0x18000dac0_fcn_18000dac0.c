
void fcn.18000dac0(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    uint32_t uVar1;
    uint64_t uVar2;
    float *pfVar3;
    uint32_t uVar4;
    uint in_XMM0_Da;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    uchar auVar9 [16];
    
    uVar4 = arg2;
    auVar9._4_12_ = SUB1612(ZEXT816(0),4);
    auVar9._0_4_ = in_XMM0_Da;
    auVar9 = vmovsldup_avx(auVar9);
    auVar9 = vmovlhps_avx(auVar9,auVar9);
    fVar5 = auVar9._0_4_;
    if (10 < uVar4) {
        fVar6 = auVar9._4_4_;
        fVar7 = auVar9._8_4_;
        fVar8 = auVar9._12_4_;
        if ((arg1 & 3U) == 0) {
            if ((arg1 & 0xfU) != 0) {
                uVar1 = -((arg1 & 0xf) >> 2) & 3;
                uVar4 = uVar4 - uVar1;
                do {
                    *arg1 = *arg1 + fVar5;
                    arg1 = arg1 + 4;
                    uVar1 = uVar1 - 1;
                } while (uVar1 != 0);
            }
            uVar1 = uVar4 & 0xfffffff8;
            uVar4 = uVar4 & 7;
            uVar2 = uVar1;
            pfVar3 = arg1;
            if (uVar2 < 0x40001) {
                do {
                    *arg1 = fVar5 + *arg1;
                    *(arg1 + 4) = fVar6 + *(arg1 + 4);
                    *(arg1 + 8) = fVar7 + *(arg1 + 8);
                    *(arg1 + 0xc) = fVar8 + *(arg1 + 0xc);
                    *(arg1 + 0x10) = fVar5 + *(arg1 + 0x10);
                    *(arg1 + 0x14) = fVar6 + *(arg1 + 0x14);
                    *(arg1 + 0x18) = fVar7 + *(arg1 + 0x18);
                    *(arg1 + 0x1c) = fVar8 + *(arg1 + 0x1c);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
            else {
                do {
                    arg1 = pfVar3 + 8;
                    *pfVar3 = fVar5 + *pfVar3;
                    pfVar3[1] = fVar6 + pfVar3[1];
                    pfVar3[2] = fVar7 + pfVar3[2];
                    pfVar3[3] = fVar8 + pfVar3[3];
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                    pfVar3[4] = fVar5 + pfVar3[4];
                    pfVar3[5] = fVar6 + pfVar3[5];
                    pfVar3[6] = fVar7 + pfVar3[6];
                    pfVar3[7] = fVar8 + pfVar3[7];
                    pfVar3 = arg1;
                } while (uVar1 != 0);
            }
        }
        else {
            uVar1 = uVar4 & 0xfffffff8;
            uVar4 = uVar4 & 7;
            uVar2 = uVar1;
            if (uVar2 < 0x40001) {
                do {
                    *arg1 = fVar5 + *arg1;
                    *(arg1 + 4) = fVar6 + *(arg1 + 4);
                    *(arg1 + 8) = fVar7 + *(arg1 + 8);
                    *(arg1 + 0xc) = fVar8 + *(arg1 + 0xc);
                    *(arg1 + 0x10) = fVar5 + *(arg1 + 0x10);
                    *(arg1 + 0x14) = fVar6 + *(arg1 + 0x14);
                    *(arg1 + 0x18) = fVar7 + *(arg1 + 0x18);
                    *(arg1 + 0x1c) = fVar8 + *(arg1 + 0x1c);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
            else {
                do {
                    *arg1 = fVar5 + *arg1;
                    *(arg1 + 4) = fVar6 + *(arg1 + 4);
                    *(arg1 + 8) = fVar7 + *(arg1 + 8);
                    *(arg1 + 0xc) = fVar8 + *(arg1 + 0xc);
                    *(arg1 + 0x10) = fVar5 + *(arg1 + 0x10);
                    *(arg1 + 0x14) = fVar6 + *(arg1 + 0x14);
                    *(arg1 + 0x18) = fVar7 + *(arg1 + 0x18);
                    *(arg1 + 0x1c) = fVar8 + *(arg1 + 0x1c);
                    arg1 = arg1 + 0x20;
                    uVar1 = uVar2 - 8;
                    uVar2 = uVar1;
                } while (uVar1 != 0);
            }
        }
    }
    while (uVar4 = uVar4 - 1, uVar4 != 0xffffffff) {
        *arg1 = *arg1 + fVar5;
        arg1 = arg1 + 4;
    }
    return;
}

