
int64_t fcn.18012252c(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint64_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int64_t iVar9;
    int iVar10;
    int64_t iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int64_t iVar17;
    int iVar18;
    int iVar19;
    float8 fVar20;
    float8 *pfStack_68;
    int iStack_10;
    
    iVar13 = 1 << (arg1 & 0x1f);
    if (iVar13 < 9) {
        return arg4;
    }
    uVar2 = iVar13 * 0x10 + arg4;
    uVar3 = arg1;
    if ((uVar3 < 0x40) && ((1LL << (arg1 & 0x3f) & 0x5b0U) != 0)) {
        iVar13 = 2;
    }
    else {
        iVar13 = 3;
    }
    iVar15 = -iVar13;
    if (iVar13 < uVar3) {
        pfStack_68 = arg4;
        do {
            iVar1 = uVar3 + iVar15;
            if ((((iVar1 == 2) || (iVar1 == 4)) || (iVar1 == 5)) || (iVar1 == 7)) {
                iVar15 = iVar15 + -2;
                iVar13 = iVar13 + 2;
                iVar1 = 1 << (iVar13 & 0x1f);
                iVar19 = 1 << (arg3 + iVar15 & 0x1fU);
                iVar18 = ((iVar1 >> 1) >> 0x1e) + iVar1 >> 2;
                if (0 < iVar18) {
                    iVar16 = 2 - iVar18;
                    iStack_10 = 0;
                    iVar6 = iVar1 / 2;
                    iVar1 = iVar1 * 3;
                    iVar11 = iVar19;
                    iVar9 = iVar19;
                    iVar5 = 0;
                    iVar8 = 0;
                    iVar17 = 0;
                    iVar10 = 0;
                    iVar12 = iVar5;
                    do {
                        *pfStack_68 = *(arg2 + iVar11 * (iVar18 - iVar5) * 8);
                        pfStack_68[2] = 0.0 - *(arg2 + iVar17 * 8);
                        if (iVar18 < iVar12) {
                            fVar20 = 0.0 - *(arg2 + (iVar12 - iVar18) * iVar11 * 8);
                        }
                        else {
                            fVar20 = *(arg2 + (iVar18 - iVar12) * iVar11 * 8);
                        }
                        pfStack_68[4] = fVar20;
                        if (iVar18 < iVar12) {
                            fVar20 = *(arg2 + (iVar6 - iVar12) * iVar11 * 8);
                        }
                        else {
                            fVar20 = *(arg2 + iVar10 * 8);
                        }
                        pfStack_68[6] = 0.0 - fVar20;
                        iVar14 = iVar5 * 3;
                        if (iVar18 < iVar14) {
                            if (iVar6 < iVar14) {
                                pfStack_68[8] =
                                     0.0 - *(arg2 + ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) + iVar5 * -3) * iVar11 * 8);
                                if (iVar14 <= iVar18) goto code_r0x0001801237da;
                                fVar20 = *(arg2 + (iVar14 - iVar6) * iVar11 * 8);
                            }
                            else {
                                pfStack_68[8] = 0.0 - *(arg2 + (iVar14 - iVar18) * iVar11 * 8);
                                if (iVar14 <= iVar18) goto code_r0x0001801237da;
                                fVar20 = 0.0 - *(arg2 + (iVar6 + iVar5 * -3) * iVar11 * 8);
                            }
                        }
                        else {
                            pfStack_68[8] = *(arg2 + (iVar18 + iVar5 * -3) * iVar11 * 8);
code_r0x0001801237da:
                            fVar20 = 0.0 - *(arg2 + iVar8 * 8);
                        }
                        pfStack_68[10] = fVar20;
                        pfStack_68[1] = *(arg2 + ((iVar18 - iVar5) + -1) * iVar11 * 8);
                        pfStack_68[3] = 0.0 - *(arg2 + iVar9 * 8);
                        if (iVar18 < iVar12 + 2) {
                            fVar20 = 0.0 - *(arg2 + iVar16 * iVar11 * 8);
                        }
                        else {
                            fVar20 = *(arg2 + ((iVar18 - iVar12) + -2) * iVar11 * 8);
                        }
                        pfStack_68[5] = fVar20;
                        if (iVar18 < iVar12 + 2) {
                            fVar20 = *(arg2 + ((iVar6 - iVar12) + -2) * iVar11 * 8);
                        }
                        else {
                            fVar20 = *(arg2 + (iVar19 * 2 + iVar10) * 8);
                        }
                        pfStack_68[7] = 0.0 - fVar20;
                        iVar7 = iVar14 + 3;
                        if (iVar18 < iVar7) {
                            if (iVar6 < iVar7) {
                                pfStack_68[9] =
                                     0.0 - *(arg2 + ((((iVar1 >> 1) >> 0x1e) + iVar1 >> 2) + iVar5 * -3 + -3) * iVar11 *
                                                    8);
                                if (iVar7 <= iVar18) goto code_r0x000180123954;
                                fVar20 = *(arg2 + ((iVar14 - iVar6) + 3) * iVar11 * 8);
                            }
                            else {
                                pfStack_68[9] = 0.0 - *(arg2 + ((iVar14 - iVar18) + 3) * iVar11 * 8);
                                if (iVar7 <= iVar18) goto code_r0x000180123954;
                                fVar20 = 0.0 - *(arg2 + (iVar5 * -3 + iVar6 + -3) * iVar11 * 8);
                            }
                        }
                        else {
                            pfStack_68[9] = *(arg2 + (iVar5 * -3 + iVar18 + -3) * iVar11 * 8);
code_r0x000180123954:
                            fVar20 = 0.0 - *(arg2 + (iVar19 * 3 + iVar8) * 8);
                        }
                        iVar10 = iVar10 + iVar19 * 4;
                        pfStack_68[0xb] = fVar20;
                        pfStack_68 = pfStack_68 + 0xc;
                        iVar8 = iVar8 + iVar19 * 6;
                        iVar9 = iVar9 + iVar19 * 2;
                        iVar17 = iVar17 + iVar19 * 2;
                        iVar5 = iVar5 + 2;
                        iVar12 = iVar12 + 4;
                        iVar16 = iVar16 + 4;
                        iStack_10 = iStack_10 + 1;
                    } while (iStack_10 < (1 - (iVar18 + 1 >> 0x1f)) + iVar18 >> 1);
                    arg3 = arg3 & 0xffffffff;
                }
            }
            else {
                iVar15 = iVar15 + -3;
                iVar13 = iVar13 + 3;
                iVar18 = 1 << (iVar13 & 0x1f);
                iVar17 = 1 << (arg3 + iVar15 & 0x1fU);
                iVar1 = ((iVar18 >> 2) >> 0x1d) + iVar18 >> 3;
                if (0 < iVar1) {
                    iVar16 = 0;
                    iVar19 = iVar18 * 3;
                    iVar12 = ((iVar18 >> 1) >> 0x1e) + iVar18 >> 2;
                    iVar8 = 0;
                    iVar10 = iVar18 / 2;
                    do {
                        uVar4 = iVar19 >> 1;
                        if (iVar12 < iVar8) {
                            if (iVar10 < iVar8) {
                                iVar5 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar5 < iVar8) {
                                    fVar20 = *(arg2 + (iVar8 - iVar5) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar5 - iVar8) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar8 - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 - iVar8) * iVar17 * 8);
                        }
                        *pfStack_68 = fVar20;
                        iVar5 = iVar8 + 1;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                iVar6 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar6 < iVar5) {
                                    fVar20 = *(arg2 + ((iVar8 - iVar6) * iVar17 + iVar17) * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + ((iVar6 - iVar8) + -1) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar8 - iVar12) * iVar17 + iVar17) * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + ((iVar12 - iVar8) + -1) * iVar17 * 8);
                        }
                        pfStack_68[1] = fVar20;
                        if (iVar12 < iVar8) {
                            if (iVar10 < iVar8) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar8) {
                                    fVar20 = *(arg2 + (iVar18 - iVar8) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + (iVar8 - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar10 - iVar8) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + iVar8 * iVar17 * 8);
                        }
                        pfStack_68[2] = fVar20;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar5) {
                                    fVar20 = *(arg2 + ((iVar18 - iVar8) + -1) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + ((iVar8 - iVar10) * iVar17 + iVar17) * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar10 - iVar8) + -1) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + (iVar8 * iVar17 + iVar17) * 8);
                        }
                        pfStack_68[3] = fVar20;
                        iVar5 = iVar8 * 2;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                iVar6 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar6 < iVar5) {
                                    fVar20 = *(arg2 + (iVar5 - iVar6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar6 + iVar8 * -2) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar5 - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -2) * iVar17 * 8);
                        }
                        pfStack_68[4] = fVar20;
                        iVar6 = iVar8 * 2 + 2;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                iVar14 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar14 < iVar6) {
                                    fVar20 = *(arg2 + ((iVar5 + 2) - iVar14) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar14 + iVar8 * -2 + -2) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar5 + 2) - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -2 + -2) * iVar17 * 8);
                        }
                        pfStack_68[5] = fVar20;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar5) {
                                    fVar20 = *(arg2 + (iVar18 + iVar8 * -2) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + (iVar5 - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar10 + iVar8 * -2) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + iVar5 * iVar17 * 8);
                        }
                        pfStack_68[6] = fVar20;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar6) {
                                    fVar20 = *(arg2 + (iVar8 * -2 + iVar18 + -2) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + ((iVar5 + 2) - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar8 * -2 + iVar10 + -2) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + (iVar5 * iVar17 + iVar17 * 2) * 8);
                        }
                        pfStack_68[7] = fVar20;
                        iVar5 = iVar8 * 3;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                iVar6 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar6 < iVar5) {
                                    fVar20 = *(arg2 + (iVar5 - iVar6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar6 + iVar8 * -3) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar5 - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -3) * iVar17 * 8);
                        }
                        pfStack_68[8] = fVar20;
                        iVar6 = iVar5 + 3;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                iVar14 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar14 < iVar6) {
                                    fVar20 = *(arg2 + ((iVar5 - iVar14) + 3) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar14 + iVar8 * -3 + -3) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar5 - iVar12) + 3) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -3 + -3) * iVar17 * 8);
                        }
                        pfStack_68[9] = fVar20;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar5) {
                                    fVar20 = *(arg2 + (iVar18 + iVar8 * -3) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + (iVar5 - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar10 + iVar8 * -3) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + iVar17 * 3 * iVar8 * 8);
                        }
                        pfStack_68[10] = fVar20;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar6) {
                                    fVar20 = *(arg2 + (iVar8 * -3 + iVar18 + -3) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + ((iVar5 - iVar10) + 3) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar8 * -3 + iVar10 + -3) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + (iVar17 * 3 + iVar8 * iVar17 * 3) * 8);
                        }
                        pfStack_68[0xb] = fVar20;
                        iVar5 = iVar8 * 4;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                iVar6 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar6 < iVar5) {
                                    fVar20 = *(arg2 + (iVar5 - iVar6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar6 + iVar8 * -4) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar5 - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -4) * iVar17 * 8);
                        }
                        pfStack_68[0xc] = fVar20;
                        iVar6 = iVar5 + 4;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                iVar14 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar14 < iVar6) {
                                    fVar20 = *(arg2 + ((iVar5 + 4) - iVar14) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar14 + iVar8 * -4 + -4) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar5 + 4) - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -4 + -4) * iVar17 * 8);
                        }
                        pfStack_68[0xd] = fVar20;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar5) {
                                    fVar20 = *(arg2 + (iVar18 + iVar8 * -4) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + (iVar5 - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar10 + iVar8 * -4) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + iVar5 * iVar17 * 8);
                        }
                        pfStack_68[0xe] = fVar20;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar6) {
                                    fVar20 = *(arg2 + (iVar8 * -4 + iVar18 + -4) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + ((iVar5 + 4) - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar8 * -4 + iVar10 + -4) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + (iVar5 * iVar17 + iVar17 * 4) * 8);
                        }
                        pfStack_68[0xf] = fVar20;
                        iVar5 = iVar8 * 5;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                iVar6 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar6 < iVar5) {
                                    fVar20 = *(arg2 + (iVar5 - iVar6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar6 + iVar8 * -5) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar5 - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -5) * iVar17 * 8);
                        }
                        pfStack_68[0x10] = fVar20;
                        iVar6 = iVar5 + 5;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                iVar14 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar14 < iVar6) {
                                    fVar20 = *(arg2 + ((iVar5 - iVar14) + 5) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar14 + iVar8 * -5 + -5) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar5 - iVar12) + 5) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -5 + -5) * iVar17 * 8);
                        }
                        pfStack_68[0x11] = fVar20;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar5) {
                                    fVar20 = *(arg2 + (iVar18 + iVar8 * -5) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + (iVar5 - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar10 + iVar8 * -5) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + iVar17 * 5 * iVar8 * 8);
                        }
                        pfStack_68[0x12] = fVar20;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar6) {
                                    fVar20 = *(arg2 + (iVar8 * -5 + iVar18 + -5) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + ((iVar5 - iVar10) + 5) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar8 * -5 + iVar10 + -5) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + (iVar17 * 5 + iVar8 * iVar17 * 5) * 8);
                        }
                        pfStack_68[0x13] = fVar20;
                        iVar5 = iVar8 * 6;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                iVar6 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar6 < iVar5) {
                                    fVar20 = *(arg2 + (iVar5 - iVar6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar6 + iVar8 * -6) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar5 - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -6) * iVar17 * 8);
                        }
                        pfStack_68[0x14] = fVar20;
                        iVar6 = iVar8 * 6 + 6;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                iVar14 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar14 < iVar6) {
                                    fVar20 = *(arg2 + ((iVar5 - iVar14) + 6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar14 + iVar8 * -6 + -6) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar5 - iVar12) + 6) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -6 + -6) * iVar17 * 8);
                        }
                        pfStack_68[0x15] = fVar20;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar5) {
                                    fVar20 = *(arg2 + (iVar18 + iVar8 * -6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + (iVar5 - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar10 + iVar8 * -6) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + iVar17 * 6 * iVar8 * 8);
                        }
                        pfStack_68[0x16] = fVar20;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar6) {
                                    fVar20 = *(arg2 + (iVar8 * -6 + iVar18 + -6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + ((iVar5 - iVar10) + 6) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar8 * -6 + iVar10 + -6) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + (iVar17 * 6 * iVar8 + iVar17 * 6) * 8);
                        }
                        pfStack_68[0x17] = fVar20;
                        iVar5 = iVar8 * 7;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                iVar6 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar6 < iVar5) {
                                    fVar20 = *(arg2 + (iVar5 - iVar6) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar6 + iVar8 * -7) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar5 - iVar12) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -7) * iVar17 * 8);
                        }
                        pfStack_68[0x18] = fVar20;
                        iVar6 = iVar5 + 7;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                iVar14 = (uVar4 >> 0x1e) + iVar19 >> 2;
                                if (iVar14 < iVar6) {
                                    fVar20 = *(arg2 + ((iVar5 - iVar14) + 7) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = 0.0 - *(arg2 + (iVar14 + iVar8 * -7 + -7) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + ((iVar5 - iVar12) + 7) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = *(arg2 + (iVar12 + iVar8 * -7 + -7) * iVar17 * 8);
                        }
                        pfStack_68[0x19] = fVar20;
                        if (iVar12 < iVar5) {
                            if (iVar10 < iVar5) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar5) {
                                    fVar20 = *(arg2 + (iVar18 + iVar8 * -7) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + (iVar5 - iVar10) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar10 + iVar8 * -7) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + iVar17 * 7 * iVar8 * 8);
                        }
                        pfStack_68[0x1a] = fVar20;
                        if (iVar12 < iVar6) {
                            if (iVar10 < iVar6) {
                                if ((uVar4 >> 0x1e) + iVar19 >> 2 < iVar6) {
                                    fVar20 = *(arg2 + (iVar8 * -7 + iVar18 + -7) * iVar17 * 8);
                                }
                                else {
                                    fVar20 = *(arg2 + ((iVar5 - iVar10) + 7) * iVar17 * 8);
                                }
                            }
                            else {
                                fVar20 = 0.0 - *(arg2 + (iVar8 * -7 + iVar10 + -7) * iVar17 * 8);
                            }
                        }
                        else {
                            fVar20 = 0.0 - *(arg2 + (iVar17 * 7 + iVar8 * iVar17 * 7) * 8);
                        }
                        pfStack_68[0x1b] = fVar20;
                        pfStack_68 = pfStack_68 + 0x1c;
                        iVar8 = iVar8 + 2;
                        iVar16 = iVar16 + 1;
                    } while (iVar16 < (1 - (iVar1 + 1 >> 0x1f)) + iVar1 >> 1);
                    arg3 = arg3 & 0xffffffff;
                }
            }
        } while (iVar13 < uVar3);
    }
    return uVar2 + (-(uVar2 & 0x1f) & 0x1f);
}

