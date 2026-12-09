
void fcn.18001fcc4(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    float *pfVar14;
    
    uVar13 = arg3;
    pfVar14 = arg2 + 0x10;
    if (10 < uVar13) {
        if ((arg2 & 3U) == 0) {
            if ((arg2 & 0xfU) != 0) {
                uVar12 = -((arg2 & 0xf) >> 2) & 3;
                uVar13 = uVar13 - uVar12;
                do {
                    *arg2 = *arg2 - *arg1;
                    arg1 = arg1 + 4;
                    arg2 = arg2 + 4;
                    uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
            }
            uVar12 = uVar13 & 0xfffffff8;
            arg3 = uVar13 & 7;
            if ((arg1 & 0xfU) == 0) {
                do {
                    fVar1 = *(arg1 + 4);
                    fVar2 = *(arg1 + 8);
                    fVar3 = *(arg1 + 0xc);
                    fVar4 = *(arg1 + 0x10);
                    fVar5 = *(arg1 + 0x14);
                    fVar6 = *(arg1 + 0x18);
                    fVar7 = *(arg1 + 0x1c);
                    *arg2 = *arg2 - *arg1;
                    *(arg2 + 4) = *(arg2 + 4) - fVar1;
                    *(arg2 + 8) = *(arg2 + 8) - fVar2;
                    *(arg2 + 0xc) = *(arg2 + 0xc) - fVar3;
                    arg1 = arg1 + 0x20;
                    *(arg2 + 0x10) = *(arg2 + 0x10) - fVar4;
                    *(arg2 + 0x14) = *(arg2 + 0x14) - fVar5;
                    *(arg2 + 0x18) = *(arg2 + 0x18) - fVar6;
                    *(arg2 + 0x1c) = *(arg2 + 0x1c) - fVar7;
                    arg2 = arg2 + 0x20;
                    uVar12 = uVar12 - 8;
                } while (uVar12 != 0);
            }
            else {
                do {
                    fVar1 = *(arg1 + 4);
                    fVar2 = *(arg1 + 8);
                    fVar3 = *(arg1 + 0xc);
                    fVar4 = *(arg1 + 0x10);
                    fVar5 = *(arg1 + 0x14);
                    fVar6 = *(arg1 + 0x18);
                    fVar7 = *(arg1 + 0x1c);
                    *arg2 = *arg2 - *arg1;
                    *(arg2 + 4) = *(arg2 + 4) - fVar1;
                    *(arg2 + 8) = *(arg2 + 8) - fVar2;
                    *(arg2 + 0xc) = *(arg2 + 0xc) - fVar3;
                    *(arg2 + 0x10) = *(arg2 + 0x10) - fVar4;
                    *(arg2 + 0x14) = *(arg2 + 0x14) - fVar5;
                    *(arg2 + 0x18) = *(arg2 + 0x18) - fVar6;
                    *(arg2 + 0x1c) = *(arg2 + 0x1c) - fVar7;
                    arg1 = arg1 + 0x20;
                    arg2 = arg2 + 0x20;
                    uVar12 = uVar12 - 8;
                } while (uVar12 != 0);
            }
        }
        else {
            uVar12 = uVar13 & 0xfffffff8;
            arg3 = uVar13 & 7;
            do {
                fVar1 = *(arg1 + 4);
                fVar2 = *(arg1 + 8);
                fVar3 = *(arg1 + 0xc);
                fVar4 = *(arg1 + 0x10);
                fVar5 = *(arg1 + 0x14);
                fVar6 = *(arg1 + 0x18);
                fVar7 = *(arg1 + 0x1c);
                fVar8 = *pfVar14;
                fVar9 = pfVar14[1];
                fVar10 = pfVar14[2];
                fVar11 = pfVar14[3];
                *arg2 = *arg2 - *arg1;
                *(arg2 + 4) = *(arg2 + 4) - fVar1;
                *(arg2 + 8) = *(arg2 + 8) - fVar2;
                *(arg2 + 0xc) = *(arg2 + 0xc) - fVar3;
                *pfVar14 = fVar8 - fVar4;
                pfVar14[1] = fVar9 - fVar5;
                pfVar14[2] = fVar10 - fVar6;
                pfVar14[3] = fVar11 - fVar7;
                arg1 = arg1 + 0x20;
                arg2 = arg2 + 0x20;
                uVar12 = uVar12 - 8;
                pfVar14 = pfVar14 + 8;
            } while (uVar12 != 0);
        }
    }
    uVar13 = arg3;
    while (uVar13 != 0) {
        *arg2 = *arg2 - *arg1;
        arg1 = arg1 + 4;
        arg2 = arg2 + 4;
        uVar13 = arg3 - 1;
        arg3 = uVar13;
    }
    return;
}

