
void fcn.18029ed10(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    uint32_t uVar2;
    uint uVar3;
    float fVar4;
    int *piVar5;
    int64_t iVar6;
    int64_t iVar7;
    uint64_t uVar8;
    int iVar9;
    int *piVar10;
    int iVar11;
    int64_t iVar12;
    uint32_t uVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    uint32_t uStackX_8;
    int64_t iStackX_20;
    int64_t iStack_48;
    
    *arg2 = 0;
    uStackX_8 = 1;
    iVar16 = 1;
    uVar13 = arg1;
    uVar8 = arg1 & 0xffffffff;
    iVar14 = iVar16;
    if (8 < uVar13) {
        do {
            uVar13 = uVar8 >> 1;
            uVar8 = uVar13;
            if (0 < iVar14) {
                piVar5 = arg2;
                iVar12 = iVar14;
                do {
                    iVar16 = *piVar5;
                    piVar5 = piVar5 + 1;
                    piVar5[iVar14 + -1] = iVar16 + uVar13;
                    iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
            }
            iVar16 = iVar14 * 2;
            iVar17 = iVar14 * 0x10;
            iVar14 = iVar16;
        } while (iVar17 < uVar13);
    }
    fVar4 = global.0x1802ccc40;
    iVar14 = iVar16 * 2;
    iStackX_20 = iVar16;
    if (iVar16 * 8 == uVar13) {
        uStackX_8 = 0;
        if (0 < iVar16) {
            iVar17 = 0;
            piVar5 = arg2;
            do {
                if (0 < uStackX_8) {
                    uVar8 = uStackX_8;
                    iVar9 = 0;
                    piVar10 = arg2;
                    do {
                        iVar15 = *piVar10;
                        piVar10 = piVar10 + 1;
                        iVar12 = iVar15 + iVar17;
                        iVar11 = *piVar5 + iVar9;
                        iVar6 = iVar11;
                        iVar15 = iVar15 + iVar17 + iVar16 * 4;
                        iVar9 = iVar9 + 2;
                        uVar13 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar6 * 4);
                        uVar3 = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = *(arg3 + 4 + iVar12 * 4) ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar3;
                        *(arg3 + 4 + iVar12 * 4) = uVar13 ^ fVar4;
                        *(arg3 + iVar12 * 4) = uVar1;
                        iVar12 = iVar15;
                        iVar15 = iVar15 + iVar16 * -2;
                        iVar6 = iVar11 + iVar14;
                        iVar11 = iVar11 + iVar16 * 4;
                        uVar13 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar6 * 4);
                        uVar3 = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = *(arg3 + 4 + iVar12 * 4) ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar3;
                        *(arg3 + 4 + iVar12 * 4) = uVar13 ^ fVar4;
                        *(arg3 + iVar12 * 4) = uVar1;
                        iVar12 = iVar15;
                        iVar6 = iVar11;
                        uVar13 = *(arg3 + 4 + iVar12 * 4);
                        uVar2 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar6 * 4);
                        *(arg3 + iVar6 * 4) = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = uVar13 ^ fVar4;
                        *(arg3 + 4 + iVar12 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar12 * 4) = uVar1;
                        iVar6 = iVar11 + iVar14;
                        iVar12 = iVar16 * 4 + iVar15;
                        uVar13 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar6 * 4);
                        uVar3 = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = *(arg3 + 4 + iVar12 * 4) ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar3;
                        *(arg3 + iVar12 * 4) = uVar1;
                        *(arg3 + 4 + iVar12 * 4) = uVar13 ^ fVar4;
                        uVar8 = uVar8 - 1;
                    } while (uVar8 != 0);
                }
                iVar9 = *piVar5;
                piVar5 = piVar5 + 1;
                iVar9 = iVar9 + iVar17;
                iVar17 = iVar17 + 2;
                iVar15 = iVar9 + iVar16 * 4;
                *(arg3 + 4 + iVar9 * 4) = *(arg3 + 4 + iVar9 * 4) ^ fVar4;
                iVar6 = iVar9 + iVar14;
                iVar12 = iVar15;
                uVar13 = *(arg3 + 4 + iVar6 * 4);
                uVar2 = *(arg3 + 4 + iVar12 * 4);
                uVar1 = *(arg3 + iVar6 * 4);
                *(arg3 + iVar6 * 4) = *(arg3 + iVar12 * 4);
                *(arg3 + 4 + iVar6 * 4) = uVar2 ^ fVar4;
                *(arg3 + iVar12 * 4) = uVar1;
                *(arg3 + 4 + iVar12 * 4) = uVar13 ^ fVar4;
                iVar12 = iVar15 + iVar14;
                uStackX_8 = uStackX_8 + 1;
                iStackX_20 = iStackX_20 + -1;
                *(arg3 + 4 + iVar12 * 4) = *(arg3 + 4 + iVar12 * 4) ^ fVar4;
            } while (iStackX_20 != 0);
        }
    }
    else {
        *(arg3 + 4) = *(arg3 + 4) ^ global.0x1802ccc40;
        *(arg3 + 4 + iVar14 * 4) = *(arg3 + 4 + iVar14 * 4) ^ fVar4;
        if (1 < iStackX_20) {
            iStack_48 = iStackX_20 + -1;
            iVar16 = 2;
            piVar5 = arg2;
            do {
                piVar5 = piVar5 + 1;
                iVar17 = 0;
                iVar12 = 0;
                if (3 < uStackX_8) {
                    iStackX_20._0_4_ = 0;
                    uVar13 = (uStackX_8 - 4 >> 2) + 1;
                    uVar8 = uVar13;
                    iVar17 = uVar13 * 4;
                    iVar12 = uVar13 * 4;
                    piVar10 = arg2 + 8;
                    do {
                        iVar15 = piVar10[-2];
                        iVar9 = iStackX_20 + 6;
                        iVar11 = *piVar5;
                        iVar6 = iVar15 + iVar16;
                        iVar7 = iVar11 + iStackX_20;
                        uVar13 = *(arg3 + 4 + iVar6 * 4);
                        uVar2 = *(arg3 + 4 + iVar7 * 4);
                        uVar1 = *(arg3 + iVar7 * 4);
                        *(arg3 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                        *(arg3 + 4 + iVar7 * 4) = uVar13 ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar1;
                        *(arg3 + 4 + iVar6 * 4) = uVar2 ^ fVar4;
                        iVar7 = iVar11 + iStackX_20 + iVar14;
                        iVar6 = iVar15 + iVar16 + iVar14;
                        uVar13 = *(arg3 + 4 + iVar7 * 4);
                        uVar2 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar7 * 4);
                        *(arg3 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                        *(arg3 + 4 + iVar7 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar1;
                        *(arg3 + 4 + iVar6 * 4) = uVar13 ^ fVar4;
                        iVar15 = piVar10[-1];
                        iVar11 = *piVar5;
                        iVar6 = iVar15 + iVar16;
                        iVar7 = iVar11 + iStackX_20;
                        uVar13 = *(arg3 + 4 + iVar6 * 4);
                        uVar2 = *(arg3 + 0xc + iVar7 * 4);
                        uVar1 = *(arg3 + 8 + iVar7 * 4);
                        *(arg3 + 8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                        *(arg3 + 0xc + iVar7 * 4) = uVar13 ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar1;
                        *(arg3 + 4 + iVar6 * 4) = uVar2 ^ fVar4;
                        iVar7 = iVar14 + iVar11 + iStackX_20;
                        iVar6 = iVar15 + iVar16 + iVar14;
                        uVar13 = *(arg3 + 0xc + iVar7 * 4);
                        uVar2 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + 8 + iVar7 * 4);
                        *(arg3 + 8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                        *(arg3 + 0xc + iVar7 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar1;
                        *(arg3 + 4 + iVar6 * 4) = uVar13 ^ fVar4;
                        iVar15 = *piVar10;
                        iVar11 = *piVar5 + iVar9;
                        iVar7 = iVar11;
                        iVar6 = iVar15 + iVar16;
                        uVar13 = *(arg3 + -4 + iVar7 * 4);
                        uVar1 = *(arg3 + -8 + iVar7 * 4);
                        uVar2 = *(arg3 + 4 + iVar6 * 4);
                        *(arg3 + -8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                        *(arg3 + -4 + iVar7 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar1;
                        iVar7 = iVar14 + iVar11;
                        *(arg3 + 4 + iVar6 * 4) = uVar13 ^ fVar4;
                        uVar1 = *(arg3 + -8 + iVar7 * 4);
                        uVar13 = *(arg3 + -4 + iVar7 * 4);
                        iVar6 = iVar15 + iVar16 + iVar14;
                        iStackX_20._0_4_ = iStackX_20 + 8;
                        uVar2 = *(arg3 + 4 + iVar6 * 4);
                        *(arg3 + -8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                        *(arg3 + -4 + iVar7 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar1;
                        *(arg3 + 4 + iVar6 * 4) = uVar13 ^ fVar4;
                        iVar9 = *piVar5 + iVar9;
                        iVar7 = iVar9;
                        iVar6 = piVar10[1] + iVar16;
                        iVar9 = iVar9 + iVar14;
                        iVar15 = piVar10[1] + iVar16 + iVar14;
                        uVar13 = *(arg3 + 4 + iVar7 * 4);
                        uVar2 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar7 * 4);
                        *(arg3 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                        *(arg3 + 4 + iVar7 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar1;
                        *(arg3 + 4 + iVar6 * 4) = uVar13 ^ fVar4;
                        uVar13 = *(arg3 + 4 + iVar9 * 4);
                        uVar1 = *(arg3 + iVar9 * 4);
                        uVar2 = *(arg3 + 4 + iVar15 * 4);
                        *(arg3 + iVar9 * 4) = *(arg3 + iVar15 * 4);
                        *(arg3 + 4 + iVar9 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar15 * 4) = uVar1;
                        *(arg3 + 4 + iVar15 * 4) = uVar13 ^ fVar4;
                        uVar8 = uVar8 - 1;
                        piVar10 = piVar10 + 4;
                    } while (uVar8 != 0);
                }
                if (iVar17 < uStackX_8) {
                    piVar10 = iVar12 * 4 + arg2;
                    iVar9 = iVar17 * 2;
                    uVar8 = uStackX_8 - iVar17;
                    do {
                        iVar17 = *piVar10;
                        piVar10 = piVar10 + 1;
                        iVar12 = iVar17 + iVar16;
                        iVar15 = *piVar5 + iVar9;
                        iVar6 = iVar15;
                        iVar9 = iVar9 + 2;
                        uVar13 = *(arg3 + 4 + iVar12 * 4);
                        uVar2 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar6 * 4);
                        *(arg3 + iVar6 * 4) = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = uVar13 ^ fVar4;
                        *(arg3 + 4 + iVar12 * 4) = uVar2 ^ fVar4;
                        *(arg3 + iVar12 * 4) = uVar1;
                        iVar6 = iVar15 + iVar14;
                        iVar12 = iVar17 + iVar16 + iVar14;
                        uVar13 = *(arg3 + 4 + iVar6 * 4);
                        uVar1 = *(arg3 + iVar6 * 4);
                        uVar3 = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = *(arg3 + 4 + iVar12 * 4) ^ fVar4;
                        *(arg3 + iVar6 * 4) = uVar3;
                        *(arg3 + iVar12 * 4) = uVar1;
                        *(arg3 + 4 + iVar12 * 4) = uVar13 ^ fVar4;
                        uVar8 = uVar8 - 1;
                    } while (uVar8 != 0);
                }
                uStackX_8 = uStackX_8 + 1;
                iVar17 = *piVar5 + iVar16;
                iVar16 = iVar16 + 2;
                iStack_48 = iStack_48 + -1;
                *(arg3 + 4 + iVar17 * 4) = *(arg3 + 4 + iVar17 * 4) ^ fVar4;
                *(arg3 + 4 + (iVar17 + iVar14) * 4) = *(arg3 + 4 + (iVar17 + iVar14) * 4) ^ fVar4;
            } while (iStack_48 != 0);
        }
    }
    return;
}

