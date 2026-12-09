
int fcn.1802c0cb0(int64_t arg1)

{
    float fVar1;
    uint *s2;
    int64_t iVar2;
    int iVar3;
    uint32_t uVar4;
    int64_t iVar5;
    int *piVar6;
    int iVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint64_t uVar10;
    int64_t iVar11;
    int iVar12;
    uint32_t uVar13;
    uint64_t uVar14;
    uint32_t uVar15;
    int iVar16;
    int *piVar17;
    int *piVar18;
    int iVar19;
    int *piVar20;
    float fVar21;
    float fVar22;
    int iStackX_8;
    int iStackX_18;
    
    iVar3 = *(arg1 + 0x518);
    iVar19 = 0;
    iStackX_8 = 0;
    iVar12 = iVar3 >> 8;
    if (iVar12 < 1) {
        iVar12 = 1;
    }
    piVar20 = **(arg1 + 0x490);
    fVar21 = *(arg1 + 0x504) * global.0x1802e4270;
    piVar18 = **(arg1 + 0x4b0);
    s2 = **(arg1 + 0x4d0);
    iVar5 = **(arg1 + 0x290);
    iVar2 = **(arg1 + 0x110);
    *s2 = 1;
    *(arg1 + 0x520) = 0;
    fVar1 = global.0x1802cd978;
    if (*(arg1 + 0x548) == '\0') {
        iVar19 = 0;
        if (0 < *(arg1 + 0x510)) {
            piVar6 = piVar18;
            do {
                fVar22 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf
                                   ((iVar3 / fVar21) * *(piVar6 + (iVar5 - piVar18)) + fVar1);
                iVar7 = fVar22;
                *piVar6 = iVar7;
                if (iVar7 < 1) {
                    *piVar6 = iVar19;
                }
                else {
                    iVar16 = (iVar3 >> 1) + -1;
                    if (iVar16 < iVar7) {
                        iVar7 = iVar16;
                    }
                    *piVar6 = iVar7;
                }
                iVar19 = iVar19 + 1;
                piVar6 = piVar6 + 1;
            } while (iVar19 < *(arg1 + 0x510));
        }
        iVar19 = 1;
        uVar10 = 0;
        if (1 < iVar12) {
            iStackX_8 = iVar12 + -1;
            piVar6 = piVar20;
            do {
                *piVar6 = iVar19;
                piVar6 = piVar6 + 1;
                iVar19 = iVar19 + 1;
            } while (iVar19 < iVar12);
        }
        iVar19 = iVar12 * 2;
        if (iVar12 < iVar19) {
            piVar6 = piVar18 + iVar12;
            piVar17 = piVar20 + iStackX_8;
            do {
                iVar7 = *piVar6;
                *((s2 - piVar18) + piVar6) = iVar7 - iVar12;
                if (((iVar7 - iVar12 < 1) && (-1 < *((s2 - piVar18) + -4 + piVar6))) ||
                   (*((**(arg1 + 400) - piVar18) + piVar6) - 2U < 2)) {
                    iStackX_8 = iStackX_8 + 1;
                    *piVar17 = iVar12;
                    piVar17 = piVar17 + 1;
                }
                iVar12 = iVar12 + 1;
                piVar6 = piVar6 + 1;
            } while (iVar12 < iVar19);
        }
        if (iVar19 < *(arg1 + 0x510)) {
            piVar6 = piVar18 + iVar19;
            piVar17 = piVar20 + iStackX_8;
            do {
                iVar12 = *piVar6;
                *(piVar6 + (s2 - piVar18)) = iVar12 - iVar19;
                if (((iVar12 - iVar19 < 1) && (0 < *(piVar6 + (s2 - piVar18) + -4))) ||
                   (*((**(arg1 + 400) - piVar18) + piVar6) - 2U < 2)) {
                    iStackX_8 = iStackX_8 + 1;
                    *piVar17 = iVar19;
                    piVar17 = piVar17 + 1;
                }
                iVar19 = iVar19 + 1;
                piVar6 = piVar6 + 1;
            } while (iVar19 < *(arg1 + 0x510));
        }
        if (iStackX_8 < 1) {
            *(arg1 + 0x520) = iStackX_8;
        }
        else {
            iVar5 = iStackX_8;
            uVar14 = uVar10;
            if (*piVar20 < iVar3 >> 6) {
                do {
                    if (iVar5 <= uVar10) break;
                    piVar6 = piVar20 + uVar10;
                    uVar14 = uVar14 + 1;
                    uVar10 = uVar10 + 1;
                    s2[*(arg1 + 0x520)] = *piVar6;
                    *(arg1 + 0x520) = *(arg1 + 0x520) + 1;
                } while (piVar20[uVar10] < iVar3 >> 6);
            }
            if ((*(arg1 + 0x520) == 0) || (uVar14 == 1)) {
                fVar1 = *(iVar2 + piVar20[1] * 4);
                if ((*(iVar2 + piVar20[2] * 4) <= fVar1) || (fVar1 < *(iVar2 + *piVar20 * 4))) {
                    s2[*(arg1 + 0x520)] = piVar20[1];
                    *(arg1 + 0x520) = *(arg1 + 0x520) + 1;
                }
                uVar14 = 2;
            }
            uVar13 = uVar14;
            iVar11 = uVar13;
            iVar12 = piVar20[iVar11];
            iVar19 = iVar12;
            if (iVar12 < 1) {
                iVar19 = 1;
            }
            piVar6 = piVar18 + iVar19;
            uVar15 = piVar18[iVar19] - piVar20[iVar11 + -1];
            uVar4 = piVar18[iVar19] - iVar12;
            uVar8 = uVar4 >> 0x1f;
            uVar9 = uVar15 >> 0x1f;
            if ((uVar4 ^ uVar8) - uVar8 < (uVar15 ^ uVar9) - uVar9) {
                do {
                    if (iVar19 < 1) break;
                    piVar17 = piVar6 + -1;
                    piVar6 = piVar6 + -1;
                    iVar19 = iVar19 + -1;
                    uVar4 = *piVar17 - iVar12;
                    uVar15 = *piVar17 - piVar20[iVar11 + -1];
                    uVar8 = uVar4 >> 0x1f;
                    uVar9 = uVar15 >> 0x1f;
                } while ((uVar4 ^ uVar8) - uVar8 < (uVar15 ^ uVar9) - uVar9);
            }
            if (iVar12 < iVar3 >> 3) {
                do {
                    iStackX_18 = iVar19 + 1;
                    uVar13 = uVar14;
                    if (iVar5 <= iVar11) break;
                    iVar12 = piVar20[iVar11];
                    iVar7 = iVar12;
                    if (iVar12 < 1) {
                        iVar7 = 1;
                    }
                    piVar6 = piVar18 + iVar7;
                    uVar4 = piVar18[iVar7] - iVar12;
                    uVar15 = piVar18[iVar7] - piVar20[iVar11 + 1];
                    uVar8 = uVar4 >> 0x1f;
                    uVar9 = uVar15 >> 0x1f;
                    iVar16 = iVar7;
                    if ((uVar4 ^ uVar8) - uVar8 < (uVar15 ^ uVar9) - uVar9) {
                        while (iVar16 < (iVar3 >> 1) + -1) {
                            iVar16 = iVar16 + 1;
                            piVar6 = piVar6 + 1;
                            if ((*(arg1 + 0x510) + -2 < iVar16) ||
                               (uVar4 = *piVar6 - iVar12, uVar15 = *piVar6 - piVar20[iVar11 + 1],
                               uVar8 = uVar4 >> 0x1f, uVar9 = uVar15 >> 0x1f,
                               (uVar15 ^ uVar9) - uVar9 <= (uVar4 ^ uVar8) - uVar8)) break;
                        }
                    }
                    iVar19 = *(arg1 + 0x510) + -2;
                    if (iVar16 <= iVar19) {
                        iVar19 = iVar16 + -1;
                    }
                    fVar1 = *(iVar2 + iVar7 * 4);
                    if ((*(iVar2 + iStackX_18 * 4) <= fVar1) && (*(iVar2 + iVar19 * 4) <= fVar1)) {
                        s2[*(arg1 + 0x520)] = iVar7;
                        *(arg1 + 0x520) = *(arg1 + 0x520) + 1;
                    }
                    iVar11 = iVar11 + 1;
                    uVar13 = uVar13 + 1;
                    uVar14 = uVar13;
                } while (piVar20[iVar11] < iVar3 >> 3);
            }
            if (uVar13 < 1) {
                uVar13 = 1;
            }
            iVar3 = *(arg1 + 0x510);
            iVar11 = uVar13;
            piVar6 = piVar20 + iVar11;
            if (piVar20[iVar11] < iVar3) {
                do {
                    if (iVar5 <= iVar11) break;
                    iVar3 = *piVar6;
                    fVar1 = *(iVar2 + iVar3 * 4);
                    if ((((*(iVar2 + piVar6[1] * 4) <= fVar1) && (*(iVar2 + piVar6[-1] * 4) <= fVar1)) ||
                        (*(**(arg1 + 400) + iVar3 * 4) == 2)) || (*(piVar6 + (**(arg1 + 400) - piVar20)) == 3)) {
                        s2[*(arg1 + 0x520)] = iVar3;
                        *(arg1 + 0x520) = *(arg1 + 0x520) + 1;
                    }
                    iVar3 = *(arg1 + 0x510);
                    piVar6 = piVar6 + 1;
                    iVar11 = iVar11 + 1;
                } while (*piVar6 < iVar3);
            }
            iVar19 = *(arg1 + 0x520) + -1;
            iVar12 = 0;
            if (0 < iVar19) {
                iVar12 = iVar19;
            }
            s2[iVar12] = iVar3 + -1;
        }
        iVar3 = 0;
        if (*(arg1 + 0x520) < 1) {
            if (iStackX_8 < 1) {
                iStackX_8 = 1;
            }
            *(arg1 + 0x520) = iStackX_8;
            piVar20[iStackX_8 + -1] = *(arg1 + 0x510) + -1;
        }
        else {
            sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x490),s2,*(arg1 + 0x520) << 2);
        }
        iVar12 = 1;
        if (0 < *(arg1 + 0x510)) {
            do {
                iVar19 = *(arg1 + 0x520);
                if (iVar12 <= iVar19) {
                    piVar6 = piVar20 + iVar12;
                    iVar7 = iVar12;
                    do {
                        uVar13 = *piVar18 - *piVar6;
                        uVar8 = uVar13 >> 0x1f;
                        uVar4 = *piVar18 - piVar6[-1];
                        uVar9 = uVar4 >> 0x1f;
                        if ((((uVar4 ^ uVar9) - uVar9 <= (uVar13 ^ uVar8) - uVar8) || (*piVar6 == 0)) ||
                           (iVar7 == iVar19)) {
                            *piVar18 = piVar6[-1];
                            iVar12 = 1;
                            if (1 < iVar7 + -3) {
                                iVar12 = iVar7 + -3;
                            }
                            break;
                        }
                        iVar7 = iVar7 + 1;
                        piVar6 = piVar6 + 1;
                    } while (iVar7 <= iVar19);
                }
                iVar3 = iVar3 + 1;
                piVar18 = piVar18 + 1;
            } while (iVar3 < *(arg1 + 0x510));
        }
        iVar3 = *(arg1 + 0x520);
    }
    else {
        iVar3 = iVar19;
        if (0 < *(arg1 + 0x510)) {
            do {
                *piVar20 = iVar19;
                piVar20 = piVar20 + 1;
                piVar18[*(arg1 + 0x520)] = iVar19;
                iVar19 = iVar19 + 1;
                iVar3 = *(arg1 + 0x520) + 1;
                *(arg1 + 0x520) = iVar3;
            } while (iVar19 < *(arg1 + 0x510));
        }
    }
    return iVar3;
}

