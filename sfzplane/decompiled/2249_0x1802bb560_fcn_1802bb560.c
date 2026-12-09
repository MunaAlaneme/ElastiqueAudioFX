
//WARNING: Variable defined which should be unmapped: var_1h

int fcn.1802bb560(int64_t arg1)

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
    int iVar11;
    int iVar12;
    int *piVar13;
    uint32_t uVar14;
    int *piVar15;
    int iVar16;
    uint32_t uVar17;
    uint64_t uVar18;
    int *piVar19;
    int64_t iVar20;
    float fVar21;
    float fVar22;
    int iStackX_8;
    int iStackX_18;
    int32_t var_1h;
    
    iVar3 = *(arg1 + 0x478);
    iVar11 = 0;
    iStackX_8 = 0;
    iVar12 = iVar3 >> 8;
    if (iVar12 < 1) {
        iVar12 = 1;
    }
    piVar13 = **(arg1 + 0x3f0);
    fVar21 = *(arg1 + 0x464) * global.0x1802e4270;
    piVar19 = **(arg1 + 0x410);
    s2 = **(arg1 + 0x430);
    iVar5 = **(arg1 + 0x290);
    iVar2 = **(arg1 + 0x110);
    *s2 = 1;
    iVar7 = *(arg1 + 0x470);
    *(arg1 + 0x480) = 0;
    fVar1 = global.0x1802cd978;
    if (*(arg1 + 0x498) == '\0') {
        iVar11 = 0;
        if (0 < iVar7) {
            piVar6 = piVar19;
            do {
                fVar22 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf
                                   ((iVar3 / fVar21) * *(piVar6 + (iVar5 - piVar19)) + fVar1);
                iVar7 = fVar22;
                *piVar6 = iVar7;
                if (iVar7 < 1) {
                    *piVar6 = iVar11;
                }
                else {
                    iVar16 = (iVar3 >> 1) + -1;
                    if (iVar16 < iVar7) {
                        iVar7 = iVar16;
                    }
                    *piVar6 = iVar7;
                }
                iVar7 = *(arg1 + 0x470);
                iVar11 = iVar11 + 1;
                piVar6 = piVar6 + 1;
            } while (iVar11 < iVar7);
        }
        iVar11 = 1;
        uVar10 = 0;
        if (1 < iVar12) {
            iStackX_8 = iVar12 + -1;
            piVar6 = piVar13;
            do {
                *piVar6 = iVar11;
                piVar6 = piVar6 + 1;
                iVar11 = iVar11 + 1;
            } while (iVar11 < iVar12);
            iVar7 = *(arg1 + 0x470);
        }
        if (iVar12 < iVar7) {
            piVar6 = piVar19 + iVar12;
            piVar15 = piVar13 + iStackX_8;
            do {
                iVar11 = *piVar6;
                *(piVar6 + (s2 - piVar19)) = iVar11 - iVar12;
                if ((iVar11 - iVar12 < 1) && (0 < *(piVar6 + (s2 - piVar19) + -4))) {
                    iStackX_8 = iStackX_8 + 1;
                    *piVar15 = iVar12;
                    piVar15 = piVar15 + 1;
                }
                iVar12 = iVar12 + 1;
                piVar6 = piVar6 + 1;
            } while (iVar12 < *(arg1 + 0x470));
        }
        if (iStackX_8 < 1) {
            *(arg1 + 0x480) = iStackX_8;
            iVar3 = iStackX_8;
        }
        else {
            iVar5 = iStackX_8;
            uVar18 = uVar10;
            if (*piVar13 < iVar3 >> 6) {
                do {
                    if (iVar5 <= uVar10) break;
                    piVar6 = piVar13 + uVar10;
                    uVar18 = uVar18 + 1;
                    uVar10 = uVar10 + 1;
                    s2[*(arg1 + 0x480)] = *piVar6;
                    *(arg1 + 0x480) = *(arg1 + 0x480) + 1;
                } while (piVar13[uVar10] < iVar3 >> 6);
            }
            if ((*(arg1 + 0x480) == 0) || (uVar18 == 1)) {
                fVar1 = *(iVar2 + piVar13[1] * 4);
                if ((*(iVar2 + piVar13[2] * 4) <= fVar1) || (fVar1 < *(iVar2 + *piVar13 * 4))) {
                    s2[*(arg1 + 0x480)] = piVar13[1];
                    *(arg1 + 0x480) = *(arg1 + 0x480) + 1;
                }
                uVar18 = 2;
            }
            uVar17 = uVar18;
            iVar20 = uVar17;
            iVar11 = piVar13[iVar20];
            iVar12 = iVar11;
            if (iVar11 < 1) {
                iVar12 = 1;
            }
            piVar6 = piVar19 + iVar12;
            uVar14 = piVar19[iVar12] - piVar13[iVar20 + -1];
            uVar4 = piVar19[iVar12] - iVar11;
            uVar8 = uVar4 >> 0x1f;
            uVar9 = uVar14 >> 0x1f;
            if ((uVar4 ^ uVar8) - uVar8 < (uVar14 ^ uVar9) - uVar9) {
                do {
                    if (iVar12 < 1) break;
                    piVar15 = piVar6 + -1;
                    piVar6 = piVar6 + -1;
                    iVar12 = iVar12 + -1;
                    uVar4 = *piVar15 - iVar11;
                    uVar14 = *piVar15 - piVar13[iVar20 + -1];
                    uVar8 = uVar4 >> 0x1f;
                    uVar9 = uVar14 >> 0x1f;
                } while ((uVar4 ^ uVar8) - uVar8 < (uVar14 ^ uVar9) - uVar9);
            }
            if (iVar11 < iVar3 >> 3) {
                do {
                    iStackX_18 = iVar12 + 1;
                    uVar17 = uVar18;
                    if (iVar5 <= iVar20) break;
                    iVar11 = piVar13[iVar20];
                    iVar7 = iVar11;
                    if (iVar11 < 1) {
                        iVar7 = 1;
                    }
                    piVar6 = piVar19 + iVar7;
                    uVar4 = piVar19[iVar7] - piVar13[iVar20 + 1];
                    uVar14 = piVar19[iVar7] - iVar11;
                    uVar8 = uVar4 >> 0x1f;
                    uVar9 = uVar14 >> 0x1f;
                    iVar16 = iVar7;
                    if ((uVar14 ^ uVar9) - uVar9 < (uVar4 ^ uVar8) - uVar8) {
                        while (iVar16 < (iVar3 >> 1) + -1) {
                            iVar16 = iVar16 + 1;
                            piVar6 = piVar6 + 1;
                            if ((*(arg1 + 0x470) + -2 < iVar16) ||
                               (uVar4 = *piVar6 - piVar13[iVar20 + 1], uVar14 = *piVar6 - iVar11,
                               uVar8 = uVar4 >> 0x1f, uVar9 = uVar14 >> 0x1f,
                               (uVar4 ^ uVar8) - uVar8 <= (uVar14 ^ uVar9) - uVar9)) break;
                        }
                    }
                    iVar12 = *(arg1 + 0x470) + -2;
                    if (iVar16 <= iVar12) {
                        iVar12 = iVar16 + -1;
                    }
                    fVar1 = *(iVar2 + iVar7 * 4);
                    if ((*(iVar2 + iStackX_18 * 4) <= fVar1) && (*(iVar2 + iVar12 * 4) <= fVar1)) {
                        s2[*(arg1 + 0x480)] = iVar7;
                        *(arg1 + 0x480) = *(arg1 + 0x480) + 1;
                    }
                    iVar20 = iVar20 + 1;
                    uVar17 = uVar17 + 1;
                    uVar18 = uVar17;
                } while (piVar13[iVar20] < iVar3 >> 3);
            }
            iVar3 = *(arg1 + 0x470);
            if (uVar17 < 1) {
                uVar17 = 1;
            }
            iVar20 = uVar17;
            if (piVar13[iVar20] < iVar3) {
                do {
                    if (iVar5 <= iVar20) break;
                    fVar1 = *(iVar2 + piVar13[iVar20] * 4);
                    if ((*(iVar2 + piVar13[iVar20 + 1] * 4) <= fVar1) && (*(iVar2 + piVar13[iVar20 + -1] * 4) <= fVar1))
                    {
                        s2[*(arg1 + 0x480)] = piVar13[iVar20];
                        *(arg1 + 0x480) = *(arg1 + 0x480) + 1;
                    }
                    iVar3 = *(arg1 + 0x470);
                    iVar20 = iVar20 + 1;
                } while (piVar13[iVar20] < iVar3);
            }
            iVar12 = *(arg1 + 0x480) + -1;
            iVar11 = 0;
            if (0 < iVar12) {
                iVar11 = iVar12;
            }
            s2[iVar11] = iVar3 + -1;
            iVar3 = *(arg1 + 0x480);
        }
        iVar11 = 1;
        iVar12 = 0;
        if (iVar3 < 1) {
            if (iStackX_8 < 1) {
                iStackX_8 = iVar11;
            }
            *(arg1 + 0x480) = iStackX_8;
            piVar13[iStackX_8 + -1] = *(arg1 + 0x470) + -1;
        }
        else {
            sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x3f0),s2,iVar3 << 2);
        }
        if (0 < *(arg1 + 0x470)) {
            do {
                iVar3 = *(arg1 + 0x480);
                if (iVar11 <= iVar3) {
                    piVar6 = piVar13 + iVar11;
                    iVar7 = iVar11;
                    do {
                        uVar17 = *piVar19 - *piVar6;
                        uVar8 = uVar17 >> 0x1f;
                        uVar4 = *piVar19 - piVar6[-1];
                        uVar9 = uVar4 >> 0x1f;
                        if ((((uVar4 ^ uVar9) - uVar9 <= (uVar17 ^ uVar8) - uVar8) || (*piVar6 == 0)) ||
                           (iVar7 == iVar3)) {
                            *piVar19 = piVar6[-1];
                            iVar11 = 1;
                            if (1 < iVar7 + -1) {
                                iVar11 = iVar7 + -1;
                            }
                            break;
                        }
                        iVar7 = iVar7 + 1;
                        piVar6 = piVar6 + 1;
                    } while (iVar7 <= iVar3);
                }
                iVar12 = iVar12 + 1;
                piVar19 = piVar19 + 1;
            } while (iVar12 < *(arg1 + 0x470));
        }
        iVar3 = *(arg1 + 0x480);
    }
    else {
        iVar3 = iVar11;
        if (0 < iVar7) {
            do {
                *piVar13 = iVar11;
                piVar13 = piVar13 + 1;
                piVar19[*(arg1 + 0x480)] = iVar11;
                iVar11 = iVar11 + 1;
                iVar3 = *(arg1 + 0x480) + 1;
                *(arg1 + 0x480) = iVar3;
            } while (iVar11 < *(arg1 + 0x470));
        }
    }
    return iVar3;
}

