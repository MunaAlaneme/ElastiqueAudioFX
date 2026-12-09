
void fcn.1800d72e8(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar4;
    float8 fVar3;
    float8 fVar6;
    float8 fVar5;
    float8 fVar7;
    float8 fVar9;
    float8 fVar8;
    uchar auVar10 [16];
    uchar auVar11 [16];
    uchar auVar12 [16];
    uchar auVar13 [16];
    float8 fVar14;
    uchar auVar15 [16];
    uchar auVar16 [16];
    uchar auVar17 [16];
    uchar auVar18 [16];
    uint32_t uVar19;
    uchar (*pauVar20) [16];
    
    pauVar20 = arg2 + 0x10;
    uVar19 = arg3 >> 1;
    if (uVar19 != 0) {
        if ((arg2 & 0xfU) == 0) {
            if ((arg1 & 7U) == 0) {
                if (uVar19 < 0x4001) {
                    do {
                        fVar2 = *(arg1 + 0x10);
                        fVar1 = *(arg1 + 0x10);
                        uVar19 = uVar19 - 1;
                        fVar6 = **pauVar20;
                        fVar14 = *(*pauVar20 + 8);
                        fVar7 = *(*pauVar20 + 8);
                        fVar4 = *(arg1 + 0x18);
                        fVar3 = *(arg1 + 0x18);
                        fVar5 = *(*arg2 + 8) * *arg1 + **arg2 * *(arg1 + 8);
                        auVar12._8_4_ = SUB84(fVar5,0);
                        auVar12._0_8_ = **arg2 * *arg1 - *(*arg2 + 8) * *(arg1 + 8);
                        auVar12._12_4_ = fVar5 >> 0x20;
                        *arg2 = auVar12;
                        fVar1 = fVar14 * fVar1 + fVar6 * fVar3;
                        auVar17._8_4_ = SUB84(fVar1,0);
                        auVar17._0_8_ = fVar6 * fVar2 - fVar7 * fVar4;
                        auVar17._12_4_ = fVar1 >> 0x20;
                        *pauVar20 = auVar17;
                        arg2 = arg2 + 0x20;
                        arg1 = arg1 + 0x20;
                        pauVar20 = pauVar20 + 2;
                    } while (uVar19 != 0);
                }
                else {
                    do {
                        fVar2 = *(arg1 + 0x10);
                        fVar1 = *(arg1 + 0x10);
                        fVar6 = **pauVar20;
                        fVar14 = *(*pauVar20 + 8);
                        fVar5 = *(*arg2 + 8) * *arg1 + **arg2 * *(arg1 + 8);
                        fVar7 = *(*pauVar20 + 8);
                        fVar4 = *(arg1 + 0x18);
                        fVar3 = *(arg1 + 0x18);
                        auVar13._8_4_ = SUB84(fVar5,0);
                        auVar13._0_8_ = **arg2 * *arg1 - *(*arg2 + 8) * *(arg1 + 8);
                        auVar13._12_4_ = fVar5 >> 0x20;
                        *arg2 = auVar13;
                        fVar1 = fVar14 * fVar1 + fVar6 * fVar3;
                        auVar18._8_4_ = SUB84(fVar1,0);
                        auVar18._0_8_ = fVar6 * fVar2 - fVar7 * fVar4;
                        auVar18._12_4_ = fVar1 >> 0x20;
                        *pauVar20 = auVar18;
                        pauVar20 = pauVar20 + 2;
                        arg2 = arg2 + 0x20;
                        arg1 = arg1 + 0x20;
                        uVar19 = uVar19 - 1;
                    } while (uVar19 != 0);
                }
            }
            else if ((arg3 & 1) < 0x4001) {
                do {
                    fVar1 = *(arg1 + 0x10);
                    fVar2 = *(arg1 + 0x18);
                    fVar3 = **(arg2 + 0x10);
                    fVar4 = **(arg2 + 0x10);
                    fVar5 = *(*(arg2 + 0x10) + 8);
                    fVar6 = *(*(arg2 + 0x10) + 8);
                    fVar14 = *(arg1 + 8) * **arg2 + *arg1 * *(*arg2 + 8);
                    auVar10._8_4_ = SUB84(fVar14,0);
                    auVar10._0_8_ = *arg1 * **arg2 - *(arg1 + 8) * *(*arg2 + 8);
                    auVar10._12_4_ = fVar14 >> 0x20;
                    *arg2 = auVar10;
                    fVar4 = fVar2 * fVar4 + fVar1 * fVar6;
                    auVar15._8_4_ = SUB84(fVar4,0);
                    auVar15._0_8_ = fVar1 * fVar3 - fVar2 * fVar5;
                    auVar15._12_4_ = fVar4 >> 0x20;
                    *(arg2 + 0x10) = auVar15;
                    arg2 = arg2 + 0x20;
                    arg1 = arg1 + 0x20;
                    uVar19 = uVar19 - 1;
                } while (uVar19 != 0);
            }
            else {
                do {
                    fVar1 = *(arg1 + 0x10);
                    fVar2 = *(arg1 + 0x18);
                    fVar3 = **(arg2 + 0x10);
                    fVar4 = **(arg2 + 0x10);
                    fVar6 = *(*(arg2 + 0x10) + 8);
                    fVar5 = *(*(arg2 + 0x10) + 8);
                    fVar14 = *(arg1 + 8) * **arg2 + *arg1 * *(*arg2 + 8);
                    auVar11._8_4_ = SUB84(fVar14,0);
                    auVar11._0_8_ = *arg1 * **arg2 - *(arg1 + 8) * *(*arg2 + 8);
                    auVar11._12_4_ = fVar14 >> 0x20;
                    *arg2 = auVar11;
                    fVar4 = fVar2 * fVar4 + fVar1 * fVar5;
                    auVar16._8_4_ = SUB84(fVar4,0);
                    auVar16._0_8_ = fVar1 * fVar3 - fVar2 * fVar6;
                    auVar16._12_4_ = fVar4 >> 0x20;
                    *(arg2 + 0x10) = auVar16;
                    arg2 = arg2 + 0x20;
                    arg1 = arg1 + 0x20;
                    uVar19 = uVar19 - 1;
                } while (uVar19 != 0);
            }
        }
        else if ((arg1 & 7U) == 0) {
            do {
                fVar1 = **arg2;
                fVar2 = *(*arg2 + 8);
                fVar4 = **pauVar20;
                fVar3 = *(*pauVar20 + 8);
                fVar5 = *arg1;
                fVar14 = *(arg1 + 0x10);
                fVar6 = *(arg1 + 0x10);
                fVar7 = *(arg1 + 8);
                fVar8 = *(arg1 + 0x18);
                fVar9 = *(arg1 + 0x18);
                **arg2 = fVar1 * *arg1 - fVar2 * *(arg1 + 8);
                *(*arg2 + 8) = fVar2 * fVar5 + fVar1 * fVar7;
                **pauVar20 = fVar4 * fVar14 - fVar3 * fVar8;
                *(*pauVar20 + 8) = fVar3 * fVar6 + fVar4 * fVar9;
                arg2 = arg2 + 0x20;
                arg1 = arg1 + 0x20;
                uVar19 = uVar19 - 1;
                pauVar20 = pauVar20 + 2;
            } while (uVar19 != 0);
        }
        else {
            do {
                fVar1 = **arg2;
                fVar2 = *(*arg2 + 8);
                fVar4 = **pauVar20;
                fVar3 = *(*pauVar20 + 8);
                fVar5 = *arg1;
                fVar14 = *(arg1 + 0x10);
                fVar6 = *(arg1 + 0x10);
                fVar7 = *(arg1 + 8);
                fVar8 = *(arg1 + 0x18);
                fVar9 = *(arg1 + 0x18);
                **arg2 = fVar1 * *arg1 - fVar2 * *(arg1 + 8);
                *(*arg2 + 8) = fVar2 * fVar5 + fVar1 * fVar7;
                **pauVar20 = fVar4 * fVar14 - fVar3 * fVar8;
                *(*pauVar20 + 8) = fVar3 * fVar6 + fVar4 * fVar9;
                arg2 = arg2 + 0x20;
                arg1 = arg1 + 0x20;
                uVar19 = uVar19 - 1;
                pauVar20 = pauVar20 + 2;
            } while (uVar19 != 0);
        }
    }
    if ((arg3 & 1) != 0) {
        fVar1 = **arg2;
        fVar2 = *(*arg2 + 8);
        fVar4 = *arg1;
        fVar3 = *(arg1 + 8);
        **arg2 = fVar1 * *arg1 - fVar2 * *(arg1 + 8);
        *(*arg2 + 8) = fVar2 * fVar4 + fVar1 * fVar3;
    }
    return;
}

