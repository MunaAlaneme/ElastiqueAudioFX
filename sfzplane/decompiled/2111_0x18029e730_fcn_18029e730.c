
void fcn.18029e730(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int *piVar1;
    uint uVar2;
    uint uVar3;
    uint uVar4;
    int *piVar5;
    int64_t iVar6;
    int64_t iVar7;
    uint64_t uVar8;
    int *piVar9;
    int iVar10;
    int iVar11;
    int64_t iVar12;
    int64_t iVar13;
    uint32_t uVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    int iStackX_8;
    int64_t iStackX_20;
    int64_t iStack_58;
    
    *arg2 = 0;
    iStackX_8 = 1;
    iVar15 = 1;
    uVar14 = arg1;
    uVar8 = arg1 & 0xffffffff;
    iVar17 = iVar15;
    if (8 < uVar14) {
        do {
            uVar14 = uVar8 >> 1;
            uVar8 = uVar14;
            if (0 < iVar15) {
                piVar5 = arg2;
                iVar12 = iVar15;
                do {
                    iVar17 = *piVar5;
                    piVar5 = piVar5 + 1;
                    piVar5[iVar15 + -1] = iVar17 + uVar14;
                    iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
            }
            iVar17 = iVar15 * 2;
            iVar18 = iVar15 * 0x10;
            iVar15 = iVar17;
        } while (iVar18 < uVar14);
    }
    iVar15 = iVar17 * 2;
    iStackX_20 = iVar17;
    if (iVar17 * 8 == uVar14) {
        uVar14 = 0;
        if (0 < iVar17) {
            iVar18 = 0;
            piVar5 = arg2;
            do {
                if (0 < uVar14) {
                    uVar8 = uVar14;
                    iVar10 = 0;
                    piVar9 = arg2;
                    do {
                        iVar16 = *piVar9;
                        piVar9 = piVar9 + 1;
                        iVar12 = iVar16 + iVar18;
                        iVar11 = *piVar5 + iVar10;
                        iVar6 = iVar11;
                        iVar16 = iVar16 + iVar18 + iVar17 * 4;
                        iVar10 = iVar10 + 2;
                        uVar2 = *(arg3 + 4 + iVar12 * 4);
                        uVar3 = *(arg3 + iVar6 * 4);
                        uVar4 = *(arg3 + 4 + iVar6 * 4);
                        *(arg3 + iVar6 * 4) = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = uVar2;
                        *(arg3 + iVar12 * 4) = uVar3;
                        *(arg3 + 4 + iVar12 * 4) = uVar4;
                        iVar12 = iVar16;
                        iVar16 = iVar16 + iVar17 * -2;
                        iVar6 = iVar11 + iVar15;
                        iVar11 = iVar11 + iVar17 * 4;
                        uVar2 = *(arg3 + 4 + iVar12 * 4);
                        uVar3 = *(arg3 + iVar6 * 4);
                        uVar4 = *(arg3 + 4 + iVar6 * 4);
                        *(arg3 + iVar6 * 4) = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = uVar2;
                        *(arg3 + iVar12 * 4) = uVar3;
                        *(arg3 + 4 + iVar12 * 4) = uVar4;
                        iVar12 = iVar16;
                        iVar6 = iVar11;
                        uVar2 = *(arg3 + 4 + iVar12 * 4);
                        uVar3 = *(arg3 + iVar6 * 4);
                        uVar4 = *(arg3 + 4 + iVar6 * 4);
                        *(arg3 + iVar6 * 4) = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = uVar2;
                        *(arg3 + iVar12 * 4) = uVar3;
                        *(arg3 + 4 + iVar12 * 4) = uVar4;
                        iVar6 = iVar11 + iVar15;
                        iVar12 = iVar17 * 4 + iVar16;
                        uVar2 = *(arg3 + iVar6 * 4);
                        uVar3 = *(arg3 + 4 + iVar6 * 4);
                        uVar4 = *(arg3 + iVar12 * 4);
                        *(arg3 + 4 + iVar6 * 4) = *(arg3 + 4 + iVar12 * 4);
                        *(arg3 + iVar6 * 4) = uVar4;
                        *(arg3 + iVar12 * 4) = uVar2;
                        *(arg3 + 4 + iVar12 * 4) = uVar3;
                        uVar8 = uVar8 - 1;
                    } while (uVar8 != 0);
                }
                iVar10 = *piVar5;
                uVar14 = uVar14 + 1;
                piVar5 = piVar5 + 1;
                iVar10 = iVar10 + iVar18 + iVar15;
                iVar18 = iVar18 + 2;
                iVar6 = iVar10;
                iStackX_20 = iStackX_20 + -1;
                iVar12 = iVar10 + iVar15;
                uVar2 = *(arg3 + iVar6 * 4);
                uVar3 = *(arg3 + 4 + iVar6 * 4);
                uVar4 = *(arg3 + iVar12 * 4);
                *(arg3 + 4 + iVar6 * 4) = *(arg3 + 4 + iVar12 * 4);
                *(arg3 + iVar6 * 4) = uVar4;
                *(arg3 + iVar12 * 4) = uVar2;
                *(arg3 + 4 + iVar12 * 4) = uVar3;
            } while (iStackX_20 != 0);
        }
    }
    else if (1 < iStackX_20) {
        iStack_58 = iStackX_20 + -1;
        iVar17 = 2;
        piVar5 = arg2;
        do {
            piVar5 = piVar5 + 1;
            iVar18 = 0;
            iVar12 = 0;
            if (3 < iStackX_8) {
                iStackX_20._0_4_ = 0;
                piVar9 = arg2 + 8;
                uVar14 = (iStackX_8 - 4U >> 2) + 1;
                uVar8 = uVar14;
                iVar18 = uVar14 * 4;
                iVar12 = uVar14 * 4;
                do {
                    iVar10 = *piVar5;
                    iVar16 = piVar9[-2];
                    iVar7 = iVar10 + iStackX_20;
                    iVar6 = iVar16 + iVar17;
                    uVar2 = *(arg3 + iVar7 * 4);
                    uVar3 = *(arg3 + 4 + iVar7 * 4);
                    uVar4 = *(arg3 + 4 + iVar6 * 4);
                    *(arg3 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                    *(arg3 + 4 + iVar7 * 4) = uVar4;
                    *(arg3 + iVar6 * 4) = uVar2;
                    *(arg3 + 4 + iVar6 * 4) = uVar3;
                    iVar7 = iVar10 + iStackX_20 + iVar15;
                    iVar6 = iVar16 + iVar17 + iVar15;
                    uVar2 = *(arg3 + iVar7 * 4);
                    uVar3 = *(arg3 + 4 + iVar6 * 4);
                    uVar4 = *(arg3 + 4 + iVar7 * 4);
                    *(arg3 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                    *(arg3 + 4 + iVar7 * 4) = uVar3;
                    *(arg3 + iVar6 * 4) = uVar2;
                    *(arg3 + 4 + iVar6 * 4) = uVar4;
                    iVar10 = *piVar5;
                    iVar16 = piVar9[-1];
                    iVar7 = iVar10 + iStackX_20;
                    iVar6 = iVar16 + iVar17;
                    uVar2 = *(arg3 + 8 + iVar7 * 4);
                    uVar3 = *(arg3 + 0xc + iVar7 * 4);
                    uVar4 = *(arg3 + 4 + iVar6 * 4);
                    *(arg3 + 8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                    *(arg3 + 0xc + iVar7 * 4) = uVar4;
                    *(arg3 + iVar6 * 4) = uVar2;
                    *(arg3 + 4 + iVar6 * 4) = uVar3;
                    iVar7 = iVar10 + iStackX_20 + iVar15;
                    iVar6 = iVar16 + iVar17 + iVar15;
                    uVar2 = *(arg3 + 8 + iVar7 * 4);
                    uVar3 = *(arg3 + 4 + iVar6 * 4);
                    uVar4 = *(arg3 + 0xc + iVar7 * 4);
                    *(arg3 + 8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                    *(arg3 + 0xc + iVar7 * 4) = uVar3;
                    *(arg3 + iVar6 * 4) = uVar2;
                    *(arg3 + 4 + iVar6 * 4) = uVar4;
                    iVar10 = *piVar9;
                    iVar16 = *piVar5 + iStackX_20 + 6;
                    iVar7 = iVar16;
                    iVar6 = iVar10 + iVar17;
                    uVar2 = *(arg3 + -8 + iVar7 * 4);
                    uVar3 = *(arg3 + -4 + iVar7 * 4);
                    uVar4 = *(arg3 + 4 + iVar6 * 4);
                    *(arg3 + -8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                    *(arg3 + -4 + iVar7 * 4) = uVar4;
                    *(arg3 + iVar6 * 4) = uVar2;
                    *(arg3 + 4 + iVar6 * 4) = uVar3;
                    iVar7 = iVar15 + iVar16;
                    iVar6 = iVar10 + iVar17 + iVar15;
                    uVar2 = *(arg3 + -8 + iVar7 * 4);
                    uVar3 = *(arg3 + 4 + iVar6 * 4);
                    uVar4 = *(arg3 + -4 + iVar7 * 4);
                    *(arg3 + -8 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                    *(arg3 + -4 + iVar7 * 4) = uVar3;
                    *(arg3 + iVar6 * 4) = uVar2;
                    *(arg3 + 4 + iVar6 * 4) = uVar4;
                    iVar10 = *piVar5 + iStackX_20 + 6;
                    piVar1 = piVar9 + 1;
                    piVar9 = piVar9 + 4;
                    iVar7 = iVar10;
                    iVar6 = *piVar1 + iVar17;
                    iVar13 = iVar10 + iVar15;
                    iVar10 = *piVar1 + iVar17 + iVar15;
                    iStackX_20._0_4_ = iStackX_20 + 8;
                    uVar2 = *(arg3 + iVar7 * 4);
                    uVar3 = *(arg3 + 4 + iVar6 * 4);
                    uVar4 = *(arg3 + 4 + iVar7 * 4);
                    *(arg3 + iVar7 * 4) = *(arg3 + iVar6 * 4);
                    *(arg3 + 4 + iVar7 * 4) = uVar3;
                    *(arg3 + iVar6 * 4) = uVar2;
                    *(arg3 + 4 + iVar6 * 4) = uVar4;
                    uVar2 = *(arg3 + iVar13 * 4);
                    uVar3 = *(arg3 + 4 + iVar13 * 4);
                    uVar4 = *(arg3 + 4 + iVar10 * 4);
                    *(arg3 + iVar13 * 4) = *(arg3 + iVar10 * 4);
                    *(arg3 + 4 + iVar13 * 4) = uVar4;
                    *(arg3 + iVar10 * 4) = uVar2;
                    *(arg3 + 4 + iVar10 * 4) = uVar3;
                    uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
            }
            if (iVar18 < iStackX_8) {
                iVar10 = iVar18 * 2;
                piVar9 = arg2 + iVar12 * 4;
                uVar8 = iStackX_8 - iVar18;
                do {
                    iVar18 = *piVar9;
                    piVar9 = piVar9 + 1;
                    iVar12 = iVar18 + iVar17;
                    iVar16 = *piVar5 + iVar10;
                    iVar6 = iVar16;
                    iVar10 = iVar10 + 2;
                    uVar2 = *(arg3 + 4 + iVar12 * 4);
                    uVar3 = *(arg3 + iVar6 * 4);
                    uVar4 = *(arg3 + 4 + iVar6 * 4);
                    *(arg3 + iVar6 * 4) = *(arg3 + iVar12 * 4);
                    *(arg3 + 4 + iVar6 * 4) = uVar2;
                    *(arg3 + iVar12 * 4) = uVar3;
                    *(arg3 + 4 + iVar12 * 4) = uVar4;
                    iVar6 = iVar16 + iVar15;
                    iVar12 = iVar18 + iVar17 + iVar15;
                    uVar2 = *(arg3 + iVar6 * 4);
                    uVar3 = *(arg3 + 4 + iVar6 * 4);
                    uVar4 = *(arg3 + iVar12 * 4);
                    *(arg3 + 4 + iVar6 * 4) = *(arg3 + 4 + iVar12 * 4);
                    *(arg3 + iVar6 * 4) = uVar4;
                    *(arg3 + iVar12 * 4) = uVar2;
                    *(arg3 + 4 + iVar12 * 4) = uVar3;
                    uVar8 = uVar8 - 1;
                } while (uVar8 != 0);
            }
            iStackX_8 = iStackX_8 + 1;
            iVar17 = iVar17 + 2;
            iStack_58 = iStack_58 + -1;
        } while (iStack_58 != 0);
    }
    return;
}

