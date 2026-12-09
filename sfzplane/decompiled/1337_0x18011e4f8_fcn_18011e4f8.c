
int64_t fcn.18011e4f8(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    uint64_t uVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int64_t iVar15;
    int iVar16;
    int iVar17;
    float8 fVar18;
    float8 *pfStack_40;
    int iStack_8;
    
    iVar1 = arg1;
    iVar11 = 1 << (arg1 & 0x1f);
    if (iVar11 < 9) {
        return arg4;
    }
    uVar5 = iVar11 * 0x10 + arg4;
    if ((iVar1 == 6) || (iVar1 == 4)) {
        iVar11 = 2;
    }
    else {
        iVar11 = 3;
    }
    iVar12 = -iVar11;
    if (iVar11 < iVar1) {
        pfStack_40 = arg4;
        do {
            if ((iVar1 + iVar12 == 2) || (iVar1 + iVar12 == 4)) {
                iVar12 = iVar12 + -2;
                iVar11 = iVar11 + 2;
                iVar10 = 1 << (iVar11 & 0x1f);
                iVar16 = 1 << (arg3 + iVar12 & 0x1fU);
                iVar6 = ((iVar10 >> 1) >> 0x1e) + iVar10 >> 2;
                if (0 < iVar6) {
                    iStack_8 = 0;
                    iVar15 = iVar16;
                    iVar3 = 0;
                    iVar8 = 0;
                    iVar9 = iVar8;
                    iVar7 = iVar8;
                    iVar14 = iVar8;
                    do {
                        *pfStack_40 = *(arg2 + iVar15 * (iVar6 - iVar14) * 8);
                        pfStack_40[2] = 0.0 - *(arg2 + iVar8 * 8);
                        if (iVar6 < iVar9) {
                            fVar18 = 0.0 - *(arg2 + (iVar9 - iVar6) * iVar15 * 8);
                        }
                        else {
                            fVar18 = *(arg2 + (iVar6 - iVar9) * iVar15 * 8);
                        }
                        pfStack_40[4] = fVar18;
                        if (iVar6 < iVar9) {
                            fVar18 = *(arg2 + (iVar10 / 2 - iVar9) * iVar15 * 8);
                        }
                        else {
                            fVar18 = *(arg2 + iVar3 * 8);
                        }
                        pfStack_40[6] = 0.0 - fVar18;
                        iVar4 = iVar14 * 3;
                        if (iVar6 < iVar4) {
                            if (iVar10 / 2 < iVar4) {
                                fVar18 = 0.0 - *(arg2 + ((((iVar10 * 3 >> 1) >> 0x1e) + iVar10 * 3 >> 2) + iVar14 * -3)
                                                        * iVar15 * 8);
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar4 - iVar6) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar6 + iVar14 * -3) * iVar15 * 8);
                        }
                        pfStack_40[8] = fVar18;
                        if (iVar6 < iVar4) {
                            iVar13 = iVar10 / 2;
                            if (iVar13 < iVar4) {
                                fVar18 = *(arg2 + (iVar4 - iVar13) * iVar15 * 8);
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar13 + iVar14 * -3) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar7 * 8);
                        }
                        pfStack_40[10] = fVar18;
                        pfStack_40[1] = *(arg2 + ((iVar6 - iVar14) + -1) * iVar15 * 8);
                        pfStack_40[3] = 0.0 - *(arg2 + (iVar16 + iVar8) * 8);
                        if (iVar6 < iVar9 + 2) {
                            fVar18 = 0.0 - *(arg2 + ((iVar9 + 2) - iVar6) * iVar15 * 8);
                        }
                        else {
                            fVar18 = *(arg2 + ((iVar6 - iVar9) + -2) * iVar15 * 8);
                        }
                        pfStack_40[5] = fVar18;
                        if (iVar6 < iVar9 + 2) {
                            fVar18 = *(arg2 + ((iVar10 / 2 - iVar9) + -2) * iVar15 * 8);
                        }
                        else {
                            fVar18 = *(arg2 + (iVar16 * 2 + iVar3) * 8);
                        }
                        pfStack_40[7] = 0.0 - fVar18;
                        iVar13 = iVar4 + 3;
                        if (iVar6 < iVar13) {
                            if (iVar10 / 2 < iVar13) {
                                fVar18 = 0.0 - *(arg2 + ((((iVar10 * 3 >> 1) >> 0x1e) + iVar10 * 3 >> 2) + iVar14 * -3 +
                                                        -3) * iVar15 * 8);
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar4 - iVar6) + 3) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar6 + iVar14 * -3 + -3) * iVar15 * 8);
                        }
                        pfStack_40[9] = fVar18;
                        if (iVar6 < iVar13) {
                            iVar17 = iVar10 / 2;
                            if (iVar17 < iVar13) {
                                fVar18 = *(arg2 + ((iVar4 - iVar17) + 3) * iVar15 * 8);
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar17 + iVar14 * -3 + -3) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar16 * 3 + iVar7) * 8);
                        }
                        iVar3 = iVar3 + iVar16 * 4;
                        pfStack_40[0xb] = fVar18;
                        pfStack_40 = pfStack_40 + 0xc;
                        iVar7 = iVar7 + iVar16 * 6;
                        iVar8 = iVar8 + iVar16 * 2;
                        iVar14 = iVar14 + 2;
                        iVar9 = iVar9 + 4;
                        iStack_8 = iStack_8 + 1;
                    } while (iStack_8 < (1 - (iVar6 + 1 >> 0x1f)) + iVar6 >> 1);
                    arg3 = arg3 & 0xffffffff;
                }
            }
            else {
                iVar12 = iVar12 + -3;
                iVar11 = iVar11 + 3;
                iVar16 = 1 << (iVar11 & 0x1f);
                iVar15 = 1 << (arg3 + iVar12 & 0x1fU);
                iVar6 = ((iVar16 >> 2) >> 0x1d) + iVar16 >> 3;
                if (0 < iVar6) {
                    iVar14 = 0;
                    iVar9 = ((iVar16 >> 1) >> 0x1e) + iVar16 >> 2;
                    iVar8 = iVar16 / 2;
                    iVar10 = iVar16 * 3;
                    iVar7 = 0;
                    do {
                        uVar2 = iVar10 >> 1;
                        if (iVar9 < iVar7) {
                            if (iVar8 < iVar7) {
                                iVar3 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar3 < iVar7) {
                                    fVar18 = *(arg2 + (iVar7 - iVar3) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar3 - iVar7) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar7 - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 - iVar7) * iVar15 * 8);
                        }
                        *pfStack_40 = fVar18;
                        iVar3 = iVar7 + 1;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                iVar4 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar4 < iVar3) {
                                    fVar18 = *(arg2 + ((iVar7 - iVar4) * iVar15 + iVar15) * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + ((iVar4 - iVar7) + -1) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar7 - iVar9) * iVar15 + iVar15) * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + ((iVar9 - iVar7) + -1) * iVar15 * 8);
                        }
                        pfStack_40[1] = fVar18;
                        if (iVar9 < iVar7) {
                            if (iVar8 < iVar7) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar7) {
                                    fVar18 = *(arg2 + (iVar16 - iVar7) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + (iVar7 - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar8 - iVar7) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar7 * iVar15 * 8);
                        }
                        pfStack_40[2] = fVar18;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar3) {
                                    fVar18 = *(arg2 + ((iVar16 - iVar7) + -1) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + ((iVar7 - iVar8) * iVar15 + iVar15) * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar8 - iVar7) + -1) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar7 * iVar15 + iVar15) * 8);
                        }
                        pfStack_40[3] = fVar18;
                        iVar3 = iVar7 * 2;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                iVar4 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar4 < iVar3) {
                                    fVar18 = *(arg2 + (iVar3 - iVar4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar4 + iVar7 * -2) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar3 - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -2) * iVar15 * 8);
                        }
                        pfStack_40[4] = fVar18;
                        iVar4 = iVar7 * 2 + 2;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                iVar13 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar13 < iVar4) {
                                    fVar18 = *(arg2 + ((iVar3 + 2) - iVar13) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar13 + iVar7 * -2 + -2) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar3 + 2) - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -2 + -2) * iVar15 * 8);
                        }
                        pfStack_40[5] = fVar18;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar3) {
                                    fVar18 = *(arg2 + (iVar16 + iVar7 * -2) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + (iVar3 - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar8 + iVar7 * -2) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar3 * iVar15 * 8);
                        }
                        pfStack_40[6] = fVar18;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar4) {
                                    fVar18 = *(arg2 + (iVar7 * -2 + iVar16 + -2) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + ((iVar3 + 2) - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar7 * -2 + iVar8 + -2) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar3 * iVar15 + iVar15 * 2) * 8);
                        }
                        pfStack_40[7] = fVar18;
                        iVar3 = iVar7 * 3;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                iVar4 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar4 < iVar3) {
                                    fVar18 = *(arg2 + (iVar3 - iVar4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar4 + iVar7 * -3) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar3 - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -3) * iVar15 * 8);
                        }
                        pfStack_40[8] = fVar18;
                        iVar4 = iVar3 + 3;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                iVar13 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar13 < iVar4) {
                                    fVar18 = *(arg2 + ((iVar3 - iVar13) + 3) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar13 + iVar7 * -3 + -3) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar3 - iVar9) + 3) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -3 + -3) * iVar15 * 8);
                        }
                        pfStack_40[9] = fVar18;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar3) {
                                    fVar18 = *(arg2 + (iVar16 + iVar7 * -3) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + (iVar3 - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar8 + iVar7 * -3) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar15 * 3 * iVar7 * 8);
                        }
                        pfStack_40[10] = fVar18;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar4) {
                                    fVar18 = *(arg2 + (iVar7 * -3 + iVar16 + -3) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + ((iVar3 - iVar8) + 3) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar7 * -3 + iVar8 + -3) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar15 * 3 + iVar7 * iVar15 * 3) * 8);
                        }
                        pfStack_40[0xb] = fVar18;
                        iVar3 = iVar7 * 4;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                iVar4 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar4 < iVar3) {
                                    fVar18 = *(arg2 + (iVar3 - iVar4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar4 + iVar7 * -4) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar3 - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -4) * iVar15 * 8);
                        }
                        pfStack_40[0xc] = fVar18;
                        iVar4 = iVar3 + 4;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                iVar13 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar13 < iVar4) {
                                    fVar18 = *(arg2 + ((iVar3 + 4) - iVar13) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar13 + iVar7 * -4 + -4) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar3 + 4) - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -4 + -4) * iVar15 * 8);
                        }
                        pfStack_40[0xd] = fVar18;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar3) {
                                    fVar18 = *(arg2 + (iVar16 + iVar7 * -4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + (iVar3 - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar8 + iVar7 * -4) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar3 * iVar15 * 8);
                        }
                        pfStack_40[0xe] = fVar18;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar4) {
                                    fVar18 = *(arg2 + (iVar7 * -4 + iVar16 + -4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + ((iVar3 + 4) - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar7 * -4 + iVar8 + -4) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar3 * iVar15 + iVar15 * 4) * 8);
                        }
                        pfStack_40[0xf] = fVar18;
                        iVar3 = iVar7 * 5;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                iVar4 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar4 < iVar3) {
                                    fVar18 = *(arg2 + (iVar3 - iVar4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar4 + iVar7 * -5) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar3 - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -5) * iVar15 * 8);
                        }
                        pfStack_40[0x10] = fVar18;
                        iVar4 = iVar3 + 5;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                iVar13 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar13 < iVar4) {
                                    fVar18 = *(arg2 + ((iVar3 - iVar13) + 5) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar13 + iVar7 * -5 + -5) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar3 - iVar9) + 5) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -5 + -5) * iVar15 * 8);
                        }
                        pfStack_40[0x11] = fVar18;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar3) {
                                    fVar18 = *(arg2 + (iVar16 + iVar7 * -5) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + (iVar3 - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar8 + iVar7 * -5) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar15 * 5 * iVar7 * 8);
                        }
                        pfStack_40[0x12] = fVar18;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar4) {
                                    fVar18 = *(arg2 + (iVar7 * -5 + iVar16 + -5) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + ((iVar3 - iVar8) + 5) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar7 * -5 + iVar8 + -5) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar15 * 5 + iVar7 * iVar15 * 5) * 8);
                        }
                        pfStack_40[0x13] = fVar18;
                        iVar3 = iVar7 * 6;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                iVar4 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar4 < iVar3) {
                                    fVar18 = *(arg2 + (iVar3 - iVar4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar4 + iVar7 * -6) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar3 - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -6) * iVar15 * 8);
                        }
                        pfStack_40[0x14] = fVar18;
                        iVar4 = iVar7 * 6 + 6;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                iVar13 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar13 < iVar4) {
                                    fVar18 = *(arg2 + ((iVar3 - iVar13) + 6) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar13 + iVar7 * -6 + -6) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar3 - iVar9) + 6) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -6 + -6) * iVar15 * 8);
                        }
                        pfStack_40[0x15] = fVar18;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar3) {
                                    fVar18 = *(arg2 + (iVar16 + iVar7 * -6) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + (iVar3 - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar8 + iVar7 * -6) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar15 * 6 * iVar7 * 8);
                        }
                        pfStack_40[0x16] = fVar18;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar4) {
                                    fVar18 = *(arg2 + (iVar7 * -6 + iVar16 + -6) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + ((iVar3 - iVar8) + 6) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar7 * -6 + iVar8 + -6) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar15 * 6 * iVar7 + iVar15 * 6) * 8);
                        }
                        pfStack_40[0x17] = fVar18;
                        iVar3 = iVar7 * 7;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                iVar4 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar4 < iVar3) {
                                    fVar18 = *(arg2 + (iVar3 - iVar4) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar4 + iVar7 * -7) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar3 - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -7) * iVar15 * 8);
                        }
                        pfStack_40[0x18] = fVar18;
                        iVar4 = iVar3 + 7;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                iVar13 = (uVar2 >> 0x1e) + iVar10 >> 2;
                                if (iVar13 < iVar4) {
                                    fVar18 = *(arg2 + ((iVar3 - iVar13) + 7) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = 0.0 - *(arg2 + (iVar13 + iVar7 * -7 + -7) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + ((iVar3 - iVar9) + 7) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = *(arg2 + (iVar9 + iVar7 * -7 + -7) * iVar15 * 8);
                        }
                        pfStack_40[0x19] = fVar18;
                        if (iVar9 < iVar3) {
                            if (iVar8 < iVar3) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar3) {
                                    fVar18 = *(arg2 + (iVar16 + iVar7 * -7) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + (iVar3 - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar8 + iVar7 * -7) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + iVar15 * 7 * iVar7 * 8);
                        }
                        pfStack_40[0x1a] = fVar18;
                        if (iVar9 < iVar4) {
                            if (iVar8 < iVar4) {
                                if ((uVar2 >> 0x1e) + iVar10 >> 2 < iVar4) {
                                    fVar18 = *(arg2 + (iVar7 * -7 + iVar16 + -7) * iVar15 * 8);
                                }
                                else {
                                    fVar18 = *(arg2 + ((iVar3 - iVar8) + 7) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar18 = 0.0 - *(arg2 + (iVar7 * -7 + iVar8 + -7) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar18 = 0.0 - *(arg2 + (iVar15 * 7 + iVar7 * iVar15 * 7) * 8);
                        }
                        pfStack_40[0x1b] = fVar18;
                        pfStack_40 = pfStack_40 + 0x1c;
                        iVar7 = iVar7 + 2;
                        iVar14 = iVar14 + 1;
                    } while (iVar14 < (1 - (iVar6 + 1 >> 0x1f)) + iVar6 >> 1);
                    arg3 = arg3 & 0xffffffff;
                }
            }
        } while (iVar11 < iVar1);
    }
    return uVar5 + (-(uVar5 & 0x1f) & 0x1f);
}

