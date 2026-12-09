
void fcn.1802c30a0(int64_t arg1)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    uint *puVar5;
    int iVar6;
    uint uVar7;
    uint64_t uVar8;
    float *pfVar9;
    int *piVar10;
    int iVar11;
    float *pfVar12;
    int iVar13;
    int iVar14;
    int64_t iVar15;
    bool bVar16;
    int iVar17;
    int iVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    int64_t iVar22;
    int64_t iVar23;
    int64_t iVar24;
    int *piVar25;
    float fVar26;
    float fVar27;
    float fVar28;
    float fVar29;
    float fVar30;
    float fVar31;
    float fVar32;
    float fVar33;
    float fVar34;
    float fVar35;
    float fVar36;
    float fVar37;
    float fVar38;
    float fVar39;
    float fVar40;
    float fVar41;
    float fVar42;
    float fVar43;
    uchar auStack_178 [32];
    float fStack_158;
    char cStack_154;
    float *pfStack_150;
    int64_t iStack_148;
    float fStack_140;
    float *pfStack_138;
    float *pfStack_130;
    int64_t iStack_128;
    float afStack_120 [2];
    int *piStack_118;
    int64_t iStack_110;
    int64_t iStack_108;
    uint *puStack_100;
    int64_t iStack_f8;
    ulong uStack_e8;
    ulong uStack_e0;
    uint64_t uStack_d8;
    
    fVar4 = global.0x1802e3800;
    uStack_d8 = global.hTemplateFile.0x180327f38 ^ auStack_178;
    iVar18 = *(arg1 + 0x518);
    iVar14 = iVar18 >> 8;
    fVar43 = 0.0;
    if (iVar14 < 1) {
        iVar14 = 1;
    }
    cStack_154 = '\0';
    iVar13 = 0;
    fVar41 = 0.0;
    fVar39 = 0.0;
    fVar42 = 0.0;
    iStack_108 = **(arg1 + 0x4b0);
    fVar26 = *(arg1 + 0x504) / (*(arg1 + 0x4f8) >> 3);
    piVar25 = **(arg1 + 0x490);
    piStack_118 = piVar25;
    iStack_128 = **(arg1 + 0x110);
    pfStack_150 = **(arg1 + 0x210);
    iStack_148 = **(arg1 + 0x2b0);
    pfStack_138 = **(arg1 + 0x1f0);
    pfStack_130 = **(arg1 + 0x2d0);
    puVar5 = **(arg1 + 0x170);
    fStack_140 = global.0x1802cb740;
    if (fVar26 <= global.0x1802cb740) {
        fStack_140 = fVar26;
    }
    afStack_120[1] = global.0x1802e2e88;
    puStack_100 = puVar5;
    iStack_f8 = **(arg1 + 400);
    *puVar5 = 0;
    fVar26 = global.0x1802f4260;
    iVar11 = *(arg1 + 0x51c) + -1;
    iVar6 = (*(arg1 + 0x4f8) / *(arg1 + 0x504) >> 2) + 1;
    uStack_e8 = *0x1802f43c0;
    uStack_e0 = *0x1802f43c8;
    if (iVar11 < 2) {
        iVar11 = 2;
    }
    afStack_120[0] = global.0x1802f43b0;
    if (iVar11 < iVar6) {
        iVar6 = iVar11;
    }
    iStack_110 = *(*(arg1 + 0x130) + iVar6 * 8);
    if (global.0x1802e3a10 <= *(arg1 + 0x534)) {
        afStack_120[0] = global.0x1802f43b4;
    }
    iVar6 = 1;
    *pfStack_138 = 0.0;
    fVar36 = 0.0;
    *pfStack_150 = 0.0;
    fVar37 = fVar4;
    fVar38 = fVar4;
    fVar40 = fVar4;
    if (1 < iVar14) {
        iVar11 = iVar14 >> 1;
        if (4 < iVar14) {
            fVar27 = *pfStack_138;
            pfVar12 = iStack_128 + 8;
            iVar23 = iStack_110 - iStack_128;
            iVar17 = 3;
            iVar20 = iStack_148 - iStack_128;
            do {
                fVar35 = *(iVar23 + -4 + pfVar12);
                fVar28 = pfVar12[-1];
                fVar32 = (fVar28 - fVar35) * (fVar28 - fVar35);
                if (fVar26 < fVar32) {
                    fVar27 = fVar27 + fVar32;
                    *pfStack_138 = fVar27;
                    fVar28 = pfVar12[-1];
                }
                fVar32 = *(iVar20 + -4 + pfVar12);
                fVar28 = fVar28 * fVar28;
                if (iVar11 < iVar6) {
                    fVar40 = fVar40 + fVar28;
                    fVar39 = fVar39 - fVar32;
                }
                else {
                    fVar41 = fVar41 + fVar28;
                }
                fVar29 = *pfVar12;
                fVar1 = *(iVar20 + pfVar12 + (iStack_110 - iStack_148));
                fVar33 = (fVar29 - fVar1) * (fVar29 - fVar1);
                if (fVar26 < fVar33) {
                    fVar27 = fVar27 + fVar33;
                    *pfStack_138 = fVar27;
                    fVar29 = *pfVar12;
                }
                fVar33 = *(iVar20 + pfVar12);
                fVar29 = fVar29 * fVar29;
                if (iVar11 < iVar17 + -1) {
                    fVar40 = fVar40 + fVar29;
                    fVar39 = fVar39 - fVar33;
                }
                else {
                    fVar41 = fVar41 + fVar29;
                }
                fVar2 = *(iVar23 + 4 + pfVar12);
                fVar30 = pfVar12[1];
                fVar34 = (fVar30 - fVar2) * (fVar30 - fVar2);
                if (fVar26 < fVar34) {
                    fVar27 = fVar27 + fVar34;
                    *pfStack_138 = fVar27;
                    fVar30 = pfVar12[1];
                }
                fVar34 = *(iVar20 + 4 + pfVar12);
                fVar30 = fVar30 * fVar30;
                if (iVar11 < iVar17) {
                    fVar40 = fVar40 + fVar30;
                    fVar39 = fVar39 - fVar34;
                }
                else {
                    fVar41 = fVar41 + fVar30;
                }
                fVar3 = *(iVar23 + 8 + pfVar12);
                fVar31 = pfVar12[2];
                fVar38 = fVar38 + fVar35 * fVar35 + fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
                fVar35 = (fVar31 - fVar3) * (fVar31 - fVar3);
                if (fVar26 < fVar35) {
                    fVar27 = fVar27 + fVar35;
                    *pfStack_138 = fVar27;
                    fVar31 = pfVar12[2];
                }
                fVar35 = *(iVar20 + 8 + pfVar12);
                fVar31 = fVar31 * fVar31;
                fVar36 = (((fVar36 - fVar32) - fVar33) - fVar34) - fVar35;
                fVar37 = fVar37 + fVar28 + fVar29 + fVar30 + fVar31;
                if (iVar11 < iVar17 + 1) {
                    fVar40 = fVar40 + fVar31;
                    fVar39 = fVar39 - fVar35;
                }
                else {
                    fVar41 = fVar41 + fVar31;
                }
                pfVar12 = pfVar12 + 4;
                iVar6 = iVar6 + 4;
                iVar17 = iVar17 + 4;
            } while (iVar6 < iVar14 + -3);
        }
        if (iVar6 < iVar14) {
            pfVar12 = iStack_128 + iVar6 * 4;
            do {
                fVar27 = *pfVar12;
                pfVar9 = pfVar12 + (iStack_148 - iStack_128);
                fVar35 = *(pfVar9 + (iStack_110 - iStack_148));
                fVar38 = fVar38 + fVar35 * fVar35;
                fVar35 = (fVar27 - fVar35) * (fVar27 - fVar35);
                if (fVar26 < fVar35) {
                    *pfStack_138 = fVar35 + *pfStack_138;
                    fVar27 = *pfVar12;
                }
                fVar35 = *pfVar9;
                fVar27 = fVar27 * fVar27;
                fVar36 = fVar36 - fVar35;
                fVar37 = fVar37 + fVar27;
                if (iVar11 < iVar6) {
                    fVar40 = fVar40 + fVar27;
                    fVar39 = fVar39 - fVar35;
                }
                else {
                    fVar41 = fVar41 + fVar27;
                }
                pfVar12 = pfVar12 + 1;
                iVar6 = iVar6 + 1;
            } while (iVar6 < iVar14);
        }
    }
    fVar27 = 0.0;
    iVar6 = iVar14 + -1;
    iVar20 = iVar6;
    *pfStack_138 = *pfStack_138 / fVar38;
    *pfStack_150 = fVar36 / fVar37;
    if (iVar20 < 4) {
        iVar23 = 0;
    }
    else {
        iVar21 = (iVar20 - 4U >> 2) + 1;
        fVar37 = fVar41 / iVar6;
        iVar23 = iVar21 * 4;
        pfVar12 = pfStack_150 + 1;
        do {
            *(pfStack_138 + (-4 - pfStack_150) + pfVar12) = *pfStack_138;
            pfVar9 = pfVar12 + 4;
            pfVar12[-1] = *pfStack_150;
            *(pfStack_130 + (-0x14 - pfStack_150) + pfVar9) = fVar37;
            *(pfStack_138 + (-0x10 - pfStack_150) + pfVar9) = *pfStack_138;
            *pfVar12 = *pfStack_150;
            *(pfStack_130 + (-0x10 - pfStack_150) + pfVar9) = fVar37;
            *(pfStack_138 + (-0xc - pfStack_150) + pfVar9) = *pfStack_138;
            pfVar12[1] = *pfStack_150;
            *(pfStack_130 + (-0xc - pfStack_150) + pfVar9) = fVar37;
            *(pfStack_138 + (-8 - pfStack_150) + pfVar9) = *pfStack_138;
            pfVar12[2] = *pfStack_150;
            *(pfStack_130 + (-8 - pfStack_150) + pfVar9) = fVar37;
            iVar21 = iVar21 + -1;
            pfVar12 = pfVar9;
        } while (iVar21 != 0);
    }
    if (iVar23 < iVar20) {
        iVar20 = iVar20 - iVar23;
        pfVar12 = pfStack_150 + iVar23;
        do {
            *(pfVar12 + (pfStack_138 - pfStack_150)) = *pfStack_138;
            *pfVar12 = *pfStack_150;
            *(pfVar12 + (pfStack_130 - pfStack_150)) = fVar41 / iVar6;
            iVar20 = iVar20 + -1;
            pfVar12 = pfVar12 + 1;
        } while (iVar20 != 0);
    }
    iVar6 = *(arg1 + 0x520);
    fStack_158 = iVar14 + -2;
    iVar20 = iVar18 >> 1;
    if (fStack_158 < iVar6) {
        pfVar12 = pfStack_138 + fStack_158;
        iVar21 = piVar25 - pfStack_138;
        iVar23 = fStack_158;
        do {
            *pfVar12 = 0.0;
            fVar36 = 0.0;
            pfStack_150[*(pfVar12 + iVar21)] = 0.0;
            iVar19 = iVar23;
            fVar37 = fVar4;
            fVar38 = fVar4;
            if (iVar23 < iVar20) {
                if (iVar20 - iVar23 < 4) {
                    iVar18 = *(pfVar12 + iVar21);
                }
                else {
                    pfVar9 = iStack_110 + 4 + iVar23 * 4;
                    fVar35 = *pfVar12;
                    iVar24 = iStack_108 - iStack_110;
                    iVar15 = iStack_148 - iStack_110;
                    iVar22 = iStack_128 - iStack_110;
                    do {
                        iVar18 = *(pfVar12 + iVar21);
                        iVar19 = iVar23;
                        if (iVar18 < *(iVar24 + -4 + pfVar9)) goto code_r0x0001802c38a5;
                        fVar28 = pfVar9[-1];
                        fVar32 = *(iVar22 + -4 + pfVar9);
                        fVar38 = fVar38 + fVar28 * fVar28;
                        fVar28 = (fVar32 - fVar28) * (fVar32 - fVar28);
                        if (fVar26 < fVar28) {
                            fVar35 = fVar28 + *pfVar12;
                            *pfVar12 = fVar35;
                            fVar32 = *(iVar22 + -4 + pfVar9);
                            iVar18 = *(pfVar12 + iVar21);
                        }
                        fVar36 = fVar36 - *(pfVar9 + iVar15 + -4);
                        fVar37 = fVar37 + fVar32 * fVar32;
                        if (iVar18 < *(iVar24 + pfVar9)) {
                            iVar19 = iVar23 + 1;
                            goto code_r0x0001802c38a5;
                        }
                        fVar28 = *pfVar9;
                        fVar32 = *(iVar22 + pfVar9);
                        fVar38 = fVar38 + fVar28 * fVar28;
                        fVar28 = (fVar32 - fVar28) * (fVar32 - fVar28);
                        if (fVar26 < fVar28) {
                            fVar35 = fVar28 + *pfVar12;
                            *pfVar12 = fVar35;
                            fVar32 = *(iVar22 + pfVar9);
                            iVar18 = *(pfVar12 + iVar21);
                        }
                        fVar36 = fVar36 - *(pfVar9 + iVar15);
                        fVar37 = fVar37 + fVar32 * fVar32;
                        iVar19 = iVar23 + 2;
                        if (iVar18 < *(iVar24 + 4 + pfVar9)) goto code_r0x0001802c38a5;
                        fVar28 = pfVar9[1];
                        fVar32 = *(iVar22 + 4 + pfVar9) - fVar28;
                        fVar38 = fVar38 + fVar28 * fVar28;
                        fVar32 = fVar32 * fVar32;
                        if (fVar32 <= fVar26) {
                            fVar35 = *pfVar12;
                        }
                        else {
                            fVar35 = fVar35 + fVar32;
                            *pfVar12 = fVar35;
                        }
                        fVar28 = *(iVar22 + 4 + pfVar9);
                        iVar18 = *(pfVar12 + iVar21);
                        fVar36 = fVar36 - *(pfVar9 + iVar15 + 4);
                        fVar37 = fVar37 + fVar28 * fVar28;
                        if (iVar18 < *(iVar24 + 8 + pfVar9)) {
                            iVar19 = iVar23 + 3;
                            goto code_r0x0001802c38a5;
                        }
                        fVar28 = pfVar9[2];
                        fVar32 = *(iVar22 + 8 + pfVar9);
                        fVar38 = fVar38 + fVar28 * fVar28;
                        fVar28 = (fVar32 - fVar28) * (fVar32 - fVar28);
                        if (fVar26 < fVar28) {
                            fVar35 = fVar35 + fVar28;
                            *pfVar12 = fVar35;
                            iVar18 = *(pfVar12 + iVar21);
                            fVar32 = *(iVar22 + 8 + pfVar9);
                        }
                        fVar36 = fVar36 - *(pfVar9 + iVar15 + 8);
                        iVar23 = iVar23 + 4;
                        pfVar9 = pfVar9 + 4;
                        fVar37 = fVar37 + fVar32 * fVar32;
                    } while (iVar23 < iVar20 + -3);
                }
                iVar19 = iVar23;
                if (iVar23 < iVar20) {
                    pfVar9 = iStack_110 + iVar23 * 4;
                    fVar35 = *pfVar12;
                    do {
                        iVar19 = iVar23;
                        if (iVar18 < *(pfVar9 + (iStack_108 - iStack_110))) break;
                        fVar28 = *pfVar9;
                        fVar32 = *(pfVar9 + (iStack_128 - iStack_110)) - fVar28;
                        fVar38 = fVar38 + fVar28 * fVar28;
                        fVar32 = fVar32 * fVar32;
                        if (fVar32 <= fVar26) {
                            fVar35 = *pfVar12;
                        }
                        else {
                            fVar35 = fVar35 + fVar32;
                            *pfVar12 = fVar35;
                            iVar18 = *(pfVar12 + iVar21);
                        }
                        fVar28 = *(pfVar9 + (iStack_128 - iStack_110));
                        iVar23 = iVar23 + 1;
                        fVar36 = fVar36 - *(pfVar9 + (iStack_148 - iStack_110));
                        pfVar9 = pfVar9 + 1;
                        fVar37 = fVar37 + fVar28 * fVar28;
                        iVar19 = iVar23;
                    } while (iVar23 < iVar20);
                }
            }
code_r0x0001802c38a5:
            *(pfVar12 + (pfStack_130 - pfStack_138)) = fVar37;
            fVar39 = fVar39 + fVar36;
            fVar40 = fVar40 + fVar37;
            fStack_158 = fStack_158 + 1;
            *pfVar12 = *pfVar12 / fVar38;
            piVar10 = pfVar12 + iVar21;
            pfVar12 = pfVar12 + 1;
            pfStack_150[*piVar10] = fVar36 / fVar37;
            iVar6 = *(arg1 + 0x520);
            iVar23 = iVar19;
        } while (fStack_158 < iVar6);
    }
    fVar38 = global.0x1802f43ac;
    fVar37 = global.0x1802f43a8;
    fVar26 = global.0x1802cd978;
    fVar41 = fVar40 + fVar41;
    iVar18 = 0;
    fVar39 = fVar39 / (fVar40 + fVar4);
    if (0 < iVar6) {
        pfVar12 = pfStack_130;
        do {
            iVar20 = *((piVar25 - pfStack_130) + pfVar12);
            fVar4 = *(pfStack_138 + pfVar12 + ((piVar25 - pfStack_130) - piVar25));
            if (fVar4 <= fVar37) {
code_r0x0001802c3b12:
                puVar5[iVar20] = 0;
            }
            else {
                uVar8 = *(arg1 + 0x548);
                if ((pfStack_150[iVar20] <= fStack_140 * *(&uStack_e8 + uVar8)) ||
                   (fVar39 < afStack_120[uVar8] || fVar39 == afStack_120[uVar8])) {
                    puVar5[iVar20] = (*(arg1 + 0x51c) == 1) + 1;
                    fVar42 = fVar42 + *pfVar12;
                }
                else if ((pfStack_150[iVar20] < fStack_140 * *(&uStack_e8 + uVar8 * 8 + 4)) ||
                        (iVar14 = *(iStack_f8 + iVar20 * 4), iVar14 == 1)) {
                    if ((((fVar4 <= fVar38) || (*(iStack_f8 + iVar20 * 4) == 2)) && (*(iStack_f8 + iVar20 * 4) != 1)) ||
                       (*(arg1 + 0x51c) <= *(arg1 + 0x504) / (*(arg1 + 0x4f8) >> 2))) goto code_r0x0001802c3b12;
                    puVar5[iVar20] = 2;
                    fVar43 = fVar43 + *pfVar12;
                    cStack_154 = '\x01';
                }
                else if ((*(arg1 + 0x534) == *(arg1 + 0x530)) || (iVar14 != 2)) {
                    if (fVar26 <= *(arg1 + 0x530)) {
                        uVar7 = 2;
                        if (*(arg1 + 0x51c) != 1) {
                            uVar7 = 0;
                        }
                        puVar5[iVar20] = uVar7;
                    }
                    else {
                        puVar5[iVar20] = 3;
                        fVar27 = fVar27 + *pfVar12;
                    }
                }
                else {
                    puVar5[iVar20] = 1;
                    fVar42 = fVar42 + *pfVar12;
                }
            }
            iVar18 = iVar18 + 1;
            pfVar12 = pfVar12 + 1;
        } while (iVar18 < *(arg1 + 0x520));
    }
    fStack_158 = fVar41;
    if (cStack_154 == '\0') {
code_r0x0001802c3ba2:
        *(arg1 + 0x544) = 0;
    }
    else {
        (*global.0x18033d428)(*(*(arg1 + 0x2f0) + 8),*(arg1 + 0x4f8));
        (*global.0x18033d3c0)(*(*(arg1 + 0x2f0) + 8),&fStack_158,arg1 + 0x544,*(arg1 + 0x4f8));
        iVar18 = *(arg1 + 0x544);
        if (*(arg1 + 0x504) < iVar18) {
            if (iVar18 <= *(arg1 + 0x4f8) - *(arg1 + 0x504)) goto code_r0x0001802c3ba2;
            *(arg1 + 0x544) = iVar18 - *(arg1 + 0x4f8);
        }
    }
    fVar4 = global.0x1802f43a4;
    iVar18 = *(arg1 + 0x53c);
    bVar16 = false;
    if (*(arg1 + 0x4fc) < iVar18) {
code_r0x0001802c3c76:
        if (global.0x1802f43a4 < fVar43 / fVar41) {
            iVar18 = 0;
            if (0 < *(arg1 + 0x520)) {
                piVar10 = piVar25;
                do {
                    if (puVar5[*piVar10] == 1) {
                        puVar5[*piVar10] = 2;
                    }
                    iVar18 = iVar18 + 1;
                    piVar10 = piVar10 + 1;
                } while (iVar18 < *(arg1 + 0x520));
            }
            if (*(arg1 + 0x534) == global.0x1802cb740) {
                bVar16 = -*(arg1 + 0x4fc) < *(arg1 + 0x53c);
            }
        }
        if (((fVar4 < fVar42 / fVar41) && (fVar39 < fStack_140 * *(&uStack_e8 + *(arg1 + 0x548)))) && (fVar43 < fVar42))
        {
            if (0 < *(arg1 + 0x520)) {
                do {
                    if (puVar5[*piVar25] == 2) {
                        puVar5[*piVar25] = 1;
                    }
                    iVar13 = iVar13 + 1;
                    piVar25 = piVar25 + 1;
                } while (iVar13 < *(arg1 + 0x520));
            }
            goto code_r0x0001802c3d92;
        }
        if ((global.0x1802f3e20 < fVar27 / fVar41) && (0 < *(arg1 + 0x520))) {
            do {
                if (puVar5[*piVar25] == 0) {
                    puVar5[*piVar25] = 3;
                }
                iVar13 = iVar13 + 1;
                piVar25 = piVar25 + 1;
            } while (iVar13 < *(arg1 + 0x520));
        }
        if (!bVar16) goto code_r0x0001802c3d92;
    }
    else {
        iVar14 = *(arg1 + 0x540);
        iVar6 = *(arg1 + 0x504) >> 1;
        if ((iVar18 < iVar14 - iVar6) || (*(arg1 + 0x54c) == '\0')) goto code_r0x0001802c3c76;
        if (iVar18 <= iVar14 + iVar6) {
            *(arg1 + 0x544) = iVar14;
            if (0 < *(arg1 + 0x520)) {
                do {
                    if (puVar5[*piVar25] == 1) {
                        puVar5[*piVar25] = 2;
                    }
                    iVar13 = iVar13 + 1;
                    piVar25 = piVar25 + 1;
                } while (iVar13 < *(arg1 + 0x520));
            }
            goto code_r0x0001802c3d92;
        }
        if (0 < *(arg1 + 0x520)) {
            do {
                if (puVar5[*piVar25] == 2) {
                    puVar5[*piVar25] = 1;
                }
                iVar13 = iVar13 + 1;
                piVar25 = piVar25 + 1;
            } while (iVar13 < *(arg1 + 0x520));
        }
        if (*(arg1 + 0x534) != global.0x1802cb740) goto code_r0x0001802c3d92;
    }
    *(arg1 + 0x54b) = 1;
code_r0x0001802c3d92:
    fcn.1802a2a80(uStack_d8 ^ auStack_178);
    return;
}

