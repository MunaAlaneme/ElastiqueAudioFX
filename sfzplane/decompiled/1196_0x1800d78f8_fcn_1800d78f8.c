
void fcn.1800d78f8(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    float8 *pfVar1;
    float8 fVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar6;
    float8 fVar5;
    float8 fVar8;
    float8 fVar7;
    float8 fVar9;
    float8 fVar11;
    float8 fVar10;
    uchar auVar12 [16];
    uchar auVar13 [16];
    uchar auVar14 [16];
    uchar auVar15 [16];
    float8 fVar16;
    uchar auVar17 [16];
    uchar auVar18 [16];
    uchar auVar19 [16];
    uchar auVar20 [16];
    uint32_t uVar21;
    uchar (*pauVar22) [16];
    
    pauVar22 = arg2 + 0x10;
    uVar21 = arg3 >> 1;
    if (uVar21 != 0) {
        if ((arg2 & 0xfU) == 0) {
            if ((arg1 & 7U) == 0) {
                if (uVar21 < 0x4001) {
                    do {
                        fVar3 = *arg1;
                        fVar2 = *arg1;
                        fVar5 = *(arg1 + 0x10);
                        fVar4 = *(arg1 + 0x10);
                        fVar8 = **pauVar22;
                        fVar16 = *(*pauVar22 + 8);
                        uVar21 = uVar21 - 1;
                        pfVar1 = arg1 + 8;
                        fVar6 = *(arg1 + 0x18);
                        fVar7 = *(arg1 + 0x18);
                        arg1 = arg1 + 0x20;
                        fVar2 = *(*arg2 + 8) * fVar2 + **arg2 * *pfVar1;
                        auVar14._8_4_ = SUB84(fVar2,0);
                        auVar14._0_8_ = **arg2 * fVar3 - *(*arg2 + 8) * *pfVar1;
                        auVar14._12_4_ = fVar2 >> 0x20;
                        *arg2 = auVar14;
                        arg2 = arg2 + 0x20;
                        fVar2 = fVar16 * fVar4 + fVar8 * fVar7;
                        auVar19._8_4_ = SUB84(fVar2,0);
                        auVar19._0_8_ = fVar8 * fVar5 - fVar16 * fVar6;
                        auVar19._12_4_ = fVar2 >> 0x20;
                        *pauVar22 = auVar19;
                        pauVar22 = pauVar22 + 2;
                    } while (uVar21 != 0);
                }
                else {
                    do {
                        fVar2 = *(arg1 + 0x10);
                        fVar3 = *(arg1 + 0x10);
                        fVar7 = **pauVar22;
                        fVar8 = *(*pauVar22 + 8);
                        fVar4 = *(arg1 + 0x18);
                        fVar5 = *(arg1 + 0x18);
                        fVar6 = *(*arg2 + 8) * *arg1 + **arg2 * *(arg1 + 8);
                        auVar15._8_4_ = SUB84(fVar6,0);
                        auVar15._0_8_ = **arg2 * *arg1 - *(*arg2 + 8) * *(arg1 + 8);
                        auVar15._12_4_ = fVar6 >> 0x20;
                        *arg2 = auVar15;
                        fVar3 = fVar8 * fVar3 + fVar7 * fVar5;
                        auVar20._8_4_ = SUB84(fVar3,0);
                        auVar20._0_8_ = fVar7 * fVar2 - fVar8 * fVar4;
                        auVar20._12_4_ = fVar3 >> 0x20;
                        *pauVar22 = auVar20;
                        pauVar22 = pauVar22 + 2;
                        arg2 = arg2 + 0x20;
                        arg1 = arg1 + 0x20;
                        uVar21 = uVar21 - 1;
                    } while (uVar21 != 0);
                }
            }
            else if ((arg3 & 1) < 0x4001) {
                do {
                    fVar2 = *arg1;
                    pfVar1 = arg1 + 8;
                    fVar3 = *(arg1 + 0x10);
                    fVar4 = *(arg1 + 0x18);
                    fVar5 = **(arg2 + 0x10);
                    fVar6 = **(arg2 + 0x10);
                    arg1 = arg1 + 0x20;
                    fVar7 = *(*(arg2 + 0x10) + 8);
                    fVar8 = *(*(arg2 + 0x10) + 8);
                    fVar16 = *pfVar1 * **arg2 + fVar2 * *(*arg2 + 8);
                    auVar12._8_4_ = SUB84(fVar16,0);
                    auVar12._0_8_ = fVar2 * **arg2 - *pfVar1 * *(*arg2 + 8);
                    auVar12._12_4_ = fVar16 >> 0x20;
                    *arg2 = auVar12;
                    fVar2 = fVar4 * fVar6 + fVar3 * fVar8;
                    auVar17._8_4_ = SUB84(fVar2,0);
                    auVar17._0_8_ = fVar3 * fVar5 - fVar4 * fVar7;
                    auVar17._12_4_ = fVar2 >> 0x20;
                    *(arg2 + 0x10) = auVar17;
                    arg2 = arg2 + 0x20;
                    uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
            }
            else {
                do {
                    fVar2 = *(arg1 + 0x10);
                    fVar3 = *(arg1 + 0x18);
                    fVar5 = **(arg2 + 0x10);
                    fVar4 = **(arg2 + 0x10);
                    fVar7 = *(*(arg2 + 0x10) + 8);
                    fVar6 = *(*(arg2 + 0x10) + 8);
                    fVar8 = *(arg1 + 8) * **arg2 + *arg1 * *(*arg2 + 8);
                    auVar13._8_4_ = SUB84(fVar8,0);
                    auVar13._0_8_ = *arg1 * **arg2 - *(arg1 + 8) * *(*arg2 + 8);
                    auVar13._12_4_ = fVar8 >> 0x20;
                    *arg2 = auVar13;
                    fVar4 = fVar3 * fVar4 + fVar2 * fVar6;
                    auVar18._8_4_ = SUB84(fVar4,0);
                    auVar18._0_8_ = fVar2 * fVar5 - fVar3 * fVar7;
                    auVar18._12_4_ = fVar4 >> 0x20;
                    *(arg2 + 0x10) = auVar18;
                    arg2 = arg2 + 0x20;
                    arg1 = arg1 + 0x20;
                    uVar21 = uVar21 - 1;
                } while (uVar21 != 0);
            }
        }
        else if ((arg1 & 7U) == 0) {
            do {
                fVar2 = **arg2;
                fVar3 = *(*arg2 + 8);
                fVar5 = *arg1;
                fVar4 = *arg1;
                fVar7 = *(arg1 + 0x10);
                fVar6 = *(arg1 + 0x10);
                fVar8 = **pauVar22;
                fVar16 = *(*pauVar22 + 8);
                uVar21 = uVar21 - 1;
                pfVar1 = arg1 + 8;
                fVar9 = *pfVar1;
                fVar10 = *(arg1 + 0x18);
                fVar11 = *(arg1 + 0x18);
                arg1 = arg1 + 0x20;
                **arg2 = fVar2 * fVar5 - fVar3 * *pfVar1;
                **pauVar22 = fVar8 * fVar7 - fVar16 * fVar10;
                *(*arg2 + 8) = fVar3 * fVar4 + fVar2 * fVar9;
                arg2 = arg2 + 0x20;
                *(*pauVar22 + 8) = fVar16 * fVar6 + fVar8 * fVar11;
                pauVar22 = pauVar22 + 2;
            } while (uVar21 != 0);
        }
        else {
            do {
                fVar2 = **arg2;
                fVar3 = *(*arg2 + 8);
                fVar5 = *arg1;
                fVar4 = *arg1;
                fVar7 = *(arg1 + 0x10);
                fVar6 = *(arg1 + 0x10);
                fVar8 = **pauVar22;
                fVar16 = *(*pauVar22 + 8);
                uVar21 = uVar21 - 1;
                pfVar1 = arg1 + 8;
                fVar9 = *pfVar1;
                fVar11 = *(arg1 + 0x18);
                fVar10 = *(arg1 + 0x18);
                arg1 = arg1 + 0x20;
                **arg2 = fVar2 * fVar5 - fVar3 * *pfVar1;
                **pauVar22 = fVar8 * fVar7 - fVar16 * fVar11;
                *(*arg2 + 8) = fVar3 * fVar4 + fVar2 * fVar9;
                arg2 = arg2 + 0x20;
                *(*pauVar22 + 8) = fVar16 * fVar6 + fVar8 * fVar10;
                pauVar22 = pauVar22 + 2;
            } while (uVar21 != 0);
        }
    }
    if ((arg3 & 1) != 0) {
        fVar2 = **arg2;
        fVar3 = *(*arg2 + 8);
        fVar4 = *arg1;
        fVar5 = *(arg1 + 8);
        **arg2 = fVar2 * *arg1 - fVar3 * *(arg1 + 8);
        *(*arg2 + 8) = fVar3 * fVar4 + fVar2 * fVar5;
    }
    return;
}

