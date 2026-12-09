
void fcn.180031d5c(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    uint32_t uVar5;
    float *pfVar6;
    uint32_t uVar7;
    float in_XMM0_Da;
    
    uVar7 = arg2;
    pfVar6 = arg1 + 0x10;
    if (10 < uVar7) {
        if ((arg1 & 3U) == 0) {
            if ((arg1 & 0xfU) != 0) {
                uVar5 = -((arg1 & 0xf) >> 2) & 3;
                uVar7 = uVar7 - uVar5;
                do {
                    *arg1 = *arg1 + in_XMM0_Da;
                    arg1 = arg1 + 4;
                    uVar5 = uVar5 - 1;
                } while (uVar5 != 0);
            }
            uVar5 = uVar7 & 0xfffffff8;
            arg2 = uVar7 & 7;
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
        }
        else {
            uVar5 = uVar7 & 0xfffffff8;
            arg2 = uVar7 & 7;
            if (uVar5 < 0x40001) {
                do {
                    fVar1 = *pfVar6;
                    fVar2 = pfVar6[1];
                    fVar3 = pfVar6[2];
                    fVar4 = pfVar6[3];
                    *arg1 = *arg1 + in_XMM0_Da;
                    *(arg1 + 4) = *(arg1 + 4) + in_XMM0_Da;
                    *(arg1 + 8) = *(arg1 + 8) + in_XMM0_Da;
                    *(arg1 + 0xc) = *(arg1 + 0xc) + in_XMM0_Da;
                    *pfVar6 = fVar1 + in_XMM0_Da;
                    pfVar6[1] = fVar2 + in_XMM0_Da;
                    pfVar6[2] = fVar3 + in_XMM0_Da;
                    pfVar6[3] = fVar4 + in_XMM0_Da;
                    arg1 = arg1 + 0x20;
                    uVar5 = uVar5 - 8;
                    pfVar6 = pfVar6 + 8;
                } while (uVar5 != 0);
            }
            else {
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
        }
    }
    uVar7 = arg2;
    while (uVar7 != 0) {
        *arg1 = *arg1 + in_XMM0_Da;
        arg1 = arg1 + 4;
        uVar7 = arg2 - 1;
        arg2 = uVar7;
    }
    return;
}

