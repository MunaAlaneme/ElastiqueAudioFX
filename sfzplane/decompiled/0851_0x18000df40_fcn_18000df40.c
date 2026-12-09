
void fcn.18000df40(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    
    uVar9 = arg3;
    if (10 < uVar9) {
        if ((arg2 & 3U) == 0) {
            if ((arg2 & 0xfU) != 0) {
                uVar8 = -((arg2 & 0xf) >> 2) & 3;
                uVar9 = uVar9 - uVar8;
                do {
                    *arg2 = *arg2 * *arg1;
                    arg1 = arg1 + 4;
                    arg2 = arg2 + 4;
                    uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
            }
            uVar8 = uVar9 & 0xfffffff8;
            uVar9 = uVar9 & 7;
            if ((arg1 & 0xfU) == 0) {
                do {
                    fVar1 = *(arg1 + 4);
                    fVar2 = *(arg1 + 8);
                    fVar3 = *(arg1 + 0xc);
                    fVar4 = *(arg1 + 0x10);
                    fVar5 = *(arg1 + 0x14);
                    fVar6 = *(arg1 + 0x18);
                    fVar7 = *(arg1 + 0x1c);
                    *arg2 = *arg2 * *arg1;
                    *(arg2 + 4) = *(arg2 + 4) * fVar1;
                    *(arg2 + 8) = *(arg2 + 8) * fVar2;
                    *(arg2 + 0xc) = *(arg2 + 0xc) * fVar3;
                    arg1 = arg1 + 0x20;
                    *(arg2 + 0x10) = *(arg2 + 0x10) * fVar4;
                    *(arg2 + 0x14) = *(arg2 + 0x14) * fVar5;
                    *(arg2 + 0x18) = *(arg2 + 0x18) * fVar6;
                    *(arg2 + 0x1c) = *(arg2 + 0x1c) * fVar7;
                    arg2 = arg2 + 0x20;
                    uVar8 = uVar8 - 8;
                } while (uVar8 != 0);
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
                    *arg2 = *arg2 * *arg1;
                    *(arg2 + 4) = *(arg2 + 4) * fVar1;
                    *(arg2 + 8) = *(arg2 + 8) * fVar2;
                    *(arg2 + 0xc) = *(arg2 + 0xc) * fVar3;
                    arg1 = arg1 + 0x20;
                    *(arg2 + 0x10) = *(arg2 + 0x10) * fVar4;
                    *(arg2 + 0x14) = *(arg2 + 0x14) * fVar5;
                    *(arg2 + 0x18) = *(arg2 + 0x18) * fVar6;
                    *(arg2 + 0x1c) = *(arg2 + 0x1c) * fVar7;
                    arg2 = arg2 + 0x20;
                    uVar8 = uVar8 - 8;
                } while (uVar8 != 0);
            }
        }
        else {
            uVar8 = uVar9 & 0xfffffff8;
            uVar9 = uVar9 & 7;
            do {
                fVar1 = *(arg1 + 4);
                fVar2 = *(arg1 + 8);
                fVar3 = *(arg1 + 0xc);
                fVar4 = *(arg1 + 0x10);
                fVar5 = *(arg1 + 0x14);
                fVar6 = *(arg1 + 0x18);
                fVar7 = *(arg1 + 0x1c);
                *arg2 = *arg2 * *arg1;
                *(arg2 + 4) = *(arg2 + 4) * fVar1;
                *(arg2 + 8) = *(arg2 + 8) * fVar2;
                *(arg2 + 0xc) = *(arg2 + 0xc) * fVar3;
                *(arg2 + 0x10) = *(arg2 + 0x10) * fVar4;
                *(arg2 + 0x14) = *(arg2 + 0x14) * fVar5;
                *(arg2 + 0x18) = *(arg2 + 0x18) * fVar6;
                *(arg2 + 0x1c) = *(arg2 + 0x1c) * fVar7;
                arg1 = arg1 + 0x20;
                arg2 = arg2 + 0x20;
                uVar8 = uVar8 - 8;
            } while (uVar8 != 0);
        }
    }
    while (uVar9 = uVar9 - 1, uVar9 != 0xffffffff) {
        *arg2 = *arg2 * *arg1;
        arg1 = arg1 + 4;
        arg2 = arg2 + 4;
    }
    return;
}

