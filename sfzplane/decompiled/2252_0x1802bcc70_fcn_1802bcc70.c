
void fcn.1802bcc70(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    uint *puVar3;
    int64_t iVar4;
    bool bVar5;
    float fVar6;
    float fVar7;
    int iVar8;
    uint uVar9;
    int64_t iVar10;
    float *pfVar11;
    int64_t iVar12;
    float *pfVar13;
    int64_t iVar14;
    float *pfVar15;
    int iVar16;
    int64_t iVar17;
    int64_t iVar18;
    int64_t iVar19;
    int iVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    
    iVar1 = **(arg1 + 0x410);
    iVar19 = **(arg1 + 0x3f0);
    iVar14 = *(arg1 + 0x478) >> 1;
    iVar2 = **(arg1 + 0x110);
    pfVar13 = **(arg1 + 0x210);
    puVar3 = **(arg1 + 0x170);
    *puVar3 = 0;
    iVar8 = *(arg1 + 0x458) / *(arg1 + 0x464) >> 2;
    if (2 < iVar8) {
        iVar8 = 2;
    }
    iVar20 = 0;
    iVar4 = *(arg1 + 0x130);
    *pfVar13 = 0.0;
    fVar7 = global.0x1802f4260;
    fVar6 = global.0x1802e3800;
    iVar16 = *(arg1 + 0x480);
    iVar4 = *(iVar4 + iVar8 * 8);
    if (0 < iVar16) {
        iVar10 = 0;
        iVar18 = iVar19 - pfVar13;
        pfVar15 = pfVar13;
        do {
            *pfVar15 = 0.0;
            fVar21 = 0.0;
            fVar23 = fVar6;
            if (iVar10 < iVar14) {
                if (3 < iVar14 - iVar10) {
                    iVar17 = iVar1 - iVar2;
                    pfVar11 = iVar2 + 4 + iVar10 * 4;
                    iVar12 = iVar4 - iVar2;
                    do {
                        iVar8 = *(iVar18 + pfVar15);
                        if (iVar8 < *(iVar17 + -4 + pfVar11)) goto code_r0x0001802bcee5;
                        fVar22 = *(iVar12 + -4 + pfVar11);
                        fVar23 = fVar23 + fVar22 * fVar22;
                        fVar22 = (pfVar11[-1] - fVar22) * (pfVar11[-1] - fVar22);
                        if (fVar7 < fVar22) {
                            fVar21 = fVar21 + fVar22;
                            *pfVar15 = fVar21;
                            iVar8 = *(iVar18 + pfVar15);
                        }
                        if (iVar8 < *(iVar17 + pfVar11)) {
                            iVar10 = iVar10 + 1;
                            goto code_r0x0001802bcee5;
                        }
                        fVar22 = *(iVar12 + pfVar11);
                        fVar23 = fVar23 + fVar22 * fVar22;
                        fVar22 = (*pfVar11 - fVar22) * (*pfVar11 - fVar22);
                        if (fVar7 < fVar22) {
                            fVar21 = fVar21 + fVar22;
                            *pfVar15 = fVar21;
                            iVar8 = *(iVar18 + pfVar15);
                        }
                        if (iVar8 < *(iVar17 + 4 + pfVar11)) {
                            iVar10 = iVar10 + 2;
                            goto code_r0x0001802bcee5;
                        }
                        fVar22 = *(iVar12 + 4 + pfVar11);
                        fVar23 = fVar23 + fVar22 * fVar22;
                        fVar22 = (pfVar11[1] - fVar22) * (pfVar11[1] - fVar22);
                        if (fVar7 < fVar22) {
                            fVar21 = fVar21 + fVar22;
                            *pfVar15 = fVar21;
                            iVar8 = *(iVar18 + pfVar15);
                        }
                        if (iVar8 < *(iVar17 + 8 + pfVar11)) {
                            iVar10 = iVar10 + 3;
                            goto code_r0x0001802bcee5;
                        }
                        fVar22 = *(iVar12 + 8 + pfVar11);
                        fVar23 = fVar23 + fVar22 * fVar22;
                        fVar22 = (pfVar11[2] - fVar22) * (pfVar11[2] - fVar22);
                        if (fVar7 < fVar22) {
                            fVar21 = fVar21 + fVar22;
                            *pfVar15 = fVar21;
                        }
                        iVar10 = iVar10 + 4;
                        pfVar11 = pfVar11 + 4;
                    } while (iVar10 < iVar14 + -3);
                }
                if (iVar10 < iVar14) {
                    pfVar11 = iVar2 + iVar10 * 4;
                    do {
                        if (*(iVar18 + pfVar15) < *(pfVar11 + (iVar1 - iVar2))) break;
                        fVar22 = *(pfVar11 + (iVar4 - iVar2));
                        fVar23 = fVar23 + fVar22 * fVar22;
                        fVar22 = (*pfVar11 - fVar22) * (*pfVar11 - fVar22);
                        if (fVar7 < fVar22) {
                            fVar21 = fVar21 + fVar22;
                            *pfVar15 = fVar21;
                        }
                        iVar10 = iVar10 + 1;
                        pfVar11 = pfVar11 + 1;
                    } while (iVar10 < iVar14);
                }
            }
code_r0x0001802bcee5:
            iVar20 = iVar20 + 1;
            *pfVar15 = fVar21 / fVar23;
            pfVar15 = pfVar15 + 1;
            iVar16 = *(arg1 + 0x480);
        } while (iVar20 < iVar16);
    }
    fVar6 = global.0x1802cb740;
    bVar5 = false;
    if ((*(arg1 + 0x47c) <= CONCAT44(*(arg1 + 0x458) >> 0x1f,*(arg1 + 0x458) >> 3) / *(arg1 + 0x464)) &&
       (1 < *(arg1 + 0x47c))) {
        bVar5 = true;
    }
    iVar8 = 0;
    if (0 < iVar16) {
        iVar19 = iVar19 - pfVar13;
        do {
            if ((bVar5) || (*pfVar13 <= fVar6)) {
                uVar9 = 0;
            }
            else {
                uVar9 = 2;
            }
            iVar8 = iVar8 + 1;
            puVar3[*(pfVar13 + iVar19)] = uVar9;
            pfVar13 = pfVar13 + 1;
        } while (iVar8 < *(arg1 + 0x480));
    }
    return;
}

