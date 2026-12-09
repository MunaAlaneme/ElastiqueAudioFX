
void fcn.18001f96c(ulong noname_0,int64_t arg1,int64_t arg2)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    uint32_t uVar5;
    float *pfVar6;
    float *pfVar7;
    uint32_t uVar8;
    float in_XMM0_Da;
    
    uVar8 = arg2;
    pfVar6 = arg1 + 0x10;
    if (10 < uVar8) {
        if ((arg1 & 3U) == 0) {
            if ((arg1 & 0xfU) != 0) {
                uVar5 = -((arg1 & 0xf) >> 2) & 3;
                uVar8 = uVar8 - uVar5;
                do {
                    *arg1 = *arg1 + in_XMM0_Da;
                    arg1 = arg1 + 4;
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
            }
            uVar5 = uVar8 & 0xfffffff8;
            arg2 = uVar8 & 7;
            pfVar6 = arg1;
            if (uVar5 < 0x40001) {
                do {
                    *arg1 = *arg1 + in_XMM0_Da;
                    *(arg1 + 4) = *(arg1 + 4) + in_XMM0_Da;
                    *(arg1 + 8) = *(arg1 + 8) + in_XMM0_Da;
                    *(arg1 + 0xc) = *(arg1 + 0xc) + in_XMM0_Da;
                    *(arg1 + 0x10) = *(arg1 + 0x10) + in_XMM0_Da;
                    *(arg1 + 0x14) = *(arg1 + 0x14) + in_XMM0_Da;
                    *(arg1 + 0x18) = *(arg1 + 0x18) + in_XMM0_Da;
                    *(arg1 + 0x1c) = *(arg1 + 0x1c) + in_XMM0_Da;
                    arg1 = arg1 + 0x20;
                    uVar5 = uVar5 - 8;
                } while (uVar5 != 0);
            }
            else {
                do {
                    arg1 = pfVar6 + 8;
                    *pfVar6 = *pfVar6 + in_XMM0_Da;
                    pfVar6[1] = pfVar6[1] + in_XMM0_Da;
                    pfVar6[2] = pfVar6[2] + in_XMM0_Da;
                    pfVar6[3] = pfVar6[3] + in_XMM0_Da;
                    uVar5 = uVar5 - 8;
                    pfVar6[4] = pfVar6[4] + in_XMM0_Da;
                    pfVar6[5] = pfVar6[5] + in_XMM0_Da;
                    pfVar6[6] = pfVar6[6] + in_XMM0_Da;
                    pfVar6[7] = pfVar6[7] + in_XMM0_Da;
                    pfVar6 = arg1;
                } while (uVar5 != 0);
            }
        }
        else {
            uVar5 = uVar8 & 0xfffffff8;
            arg2 = uVar8 & 7;
            pfVar7 = arg1;
            if (uVar5 < 0x40001) {
                do {
                    fVar1 = *pfVar6;
                    fVar2 = pfVar6[1];
                    fVar3 = pfVar6[2];
                    fVar4 = pfVar6[3];
                    uVar5 = uVar5 - 8;
                    *arg1 = *arg1 + in_XMM0_Da;
                    *(arg1 + 4) = *(arg1 + 4) + in_XMM0_Da;
                    *(arg1 + 8) = *(arg1 + 8) + in_XMM0_Da;
                    *(arg1 + 0xc) = *(arg1 + 0xc) + in_XMM0_Da;
                    *pfVar6 = fVar1 + in_XMM0_Da;
                    pfVar6[1] = fVar2 + in_XMM0_Da;
                    pfVar6[2] = fVar3 + in_XMM0_Da;
                    pfVar6[3] = fVar4 + in_XMM0_Da;
                    arg1 = arg1 + 0x20;
                    pfVar6 = pfVar6 + 8;
                } while (uVar5 != 0);
            }
            else {
                do {
                    arg1 = pfVar7 + 8;
                    *pfVar7 = *pfVar7 + in_XMM0_Da;
                    pfVar7[1] = pfVar7[1] + in_XMM0_Da;
                    pfVar7[2] = pfVar7[2] + in_XMM0_Da;
                    pfVar7[3] = pfVar7[3] + in_XMM0_Da;
                    pfVar7[4] = pfVar7[4] + in_XMM0_Da;
                    pfVar7[5] = pfVar7[5] + in_XMM0_Da;
                    pfVar7[6] = pfVar7[6] + in_XMM0_Da;
                    pfVar7[7] = pfVar7[7] + in_XMM0_Da;
                    uVar5 = uVar5 - 8;
                    pfVar7 = arg1;
                } while (uVar5 != 0);
            }
        }
    }
    uVar8 = arg2;
    while (uVar8 != 0) {
        *arg1 = *arg1 + in_XMM0_Da;
        arg1 = arg1 + 4;
        uVar8 = arg2 - 1;
        arg2 = uVar8;
    }
    return;
}

