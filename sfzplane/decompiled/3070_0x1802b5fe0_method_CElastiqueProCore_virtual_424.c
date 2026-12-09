
void method.CElastiqueProCore.virtual_424(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t *piVar1;
    float *pfVar2;
    int64_t iVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    uint32_t uVar18;
    int64_t iVar19;
    float *pfVar20;
    int iVar21;
    int64_t iVar22;
    uint32_t uVar23;
    int64_t iVar24;
    int64_t *piVar25;
    int64_t iVar26;
    float fVar27;
    float fVar28;
    
    fVar17 = *0x1802f3e4c;
    fVar16 = *0x1802f3e48;
    fVar15 = *0x1802f3e44;
    fVar14 = *0x1802f3e40;
    fVar13 = *0x1802f3e3c;
    fVar28 = *0x1802f3e38;
    fVar12 = *0x1802f3e34;
    fVar27 = *0x1802f3e30;
    iVar21 = *(arg1 + 0x34);
    uVar23 = arg3;
    iVar24 = uVar23;
    if (1 < iVar21) {
        if (iVar21 == 2) {
            if (*(arg1 + 0xb0) == 0) {
                iVar21 = 0;
                if ((0 < uVar23) && (3 < uVar23)) {
                    pfVar20 = *(arg2 + 8);
                    pfVar2 = *arg2;
                    if ((pfVar2 + (uVar23 - 1) < pfVar20) || (pfVar20 + (uVar23 - 1) < pfVar2)) {
                        uVar18 = uVar23 & 0x80000003;
                        if (uVar18 < 0) {
                            uVar18 = (uVar18 - 1 | 0xfffffffc) + 1;
                        }
                        iVar26 = pfVar2 - pfVar20;
                        do {
                            pfVar2 = iVar26 + pfVar20;
                            fVar4 = *pfVar2;
                            fVar5 = pfVar2[1];
                            fVar6 = pfVar2[2];
                            fVar7 = pfVar2[3];
                            iVar21 = iVar21 + 4;
                            fVar8 = *pfVar20;
                            fVar9 = pfVar20[1];
                            fVar10 = pfVar20[2];
                            fVar11 = pfVar20[3];
                            pfVar2 = iVar26 + pfVar20;
                            *pfVar2 = fVar14 * fVar4 + fVar27 * fVar8;
                            pfVar2[1] = fVar15 * fVar5 + fVar12 * fVar9;
                            pfVar2[2] = fVar16 * fVar6 + fVar28 * fVar10;
                            pfVar2[3] = fVar17 * fVar7 + fVar13 * fVar11;
                            *pfVar20 = fVar14 * fVar4 - fVar27 * fVar8;
                            pfVar20[1] = fVar15 * fVar5 - fVar12 * fVar9;
                            pfVar20[2] = fVar16 * fVar6 - fVar28 * fVar10;
                            pfVar20[3] = fVar17 * fVar7 - fVar13 * fVar11;
                            pfVar20 = pfVar20 + 4;
                        } while (iVar21 < uVar23 - uVar18);
                    }
                }
                fVar12 = global.0x1802f3e24;
                fVar27 = global.0x1802f3e20;
                iVar26 = iVar21;
                if (iVar26 < iVar24) {
                    if (3 < iVar24 - iVar26) {
                        iVar22 = *arg2 - *(arg2 + 8);
                        pfVar20 = *(arg2 + 8) + 4 + iVar26 * 4;
                        iVar19 = ((iVar24 - iVar26) - 4U >> 2) + 1;
                        iVar26 = iVar26 + iVar19 * 4;
                        do {
                            fVar28 = *(iVar22 + -4 + pfVar20) * fVar12;
                            *(iVar22 + -4 + pfVar20) = pfVar20[-1] * fVar27 + fVar28;
                            pfVar20[-1] = fVar28 - pfVar20[-1] * fVar27;
                            fVar28 = *(pfVar20 + iVar22) * fVar12;
                            *(pfVar20 + iVar22) = *pfVar20 * fVar27 + fVar28;
                            *pfVar20 = fVar28 - *pfVar20 * fVar27;
                            fVar28 = *(iVar22 + 4 + pfVar20) * fVar12;
                            *(iVar22 + 4 + pfVar20) = pfVar20[1] * fVar27 + fVar28;
                            pfVar20[1] = fVar28 - pfVar20[1] * fVar27;
                            fVar28 = *(iVar22 + 8 + pfVar20) * fVar12;
                            *(iVar22 + 8 + pfVar20) = pfVar20[2] * fVar27 + fVar28;
                            pfVar20[2] = fVar28 - pfVar20[2] * fVar27;
                            pfVar20 = pfVar20 + 4;
                            iVar19 = iVar19 + -1;
                        } while (iVar19 != 0);
                    }
                    if (iVar26 < iVar24) {
                        iVar19 = *arg2 - *(arg2 + 8);
                        iVar24 = iVar24 - iVar26;
                        pfVar20 = *(arg2 + 8) + iVar26 * 4;
                        do {
                            fVar28 = *(pfVar20 + iVar19) * fVar12;
                            *(pfVar20 + iVar19) = *pfVar20 * fVar27 + fVar28;
                            *pfVar20 = fVar28 - *pfVar20 * fVar27;
                            pfVar20 = pfVar20 + 1;
                            iVar24 = iVar24 + -1;
                        } while (iVar24 != 0);
                        return;
                    }
                }
            }
        }
        else if ((2 < iVar21) && (0 < uVar23)) {
            iVar26 = 0;
            do {
                iVar19 = *(arg1 + 0x34) + -1;
                if (3 < iVar19) {
                    iVar22 = (iVar19 - 4U >> 2) + 1;
                    piVar25 = arg2 + -0x10 + iVar19 * 8;
                    iVar19 = iVar19 + iVar22 * -4;
                    do {
                        fVar27 = *(piVar25[2] + iVar26 * 4) + *(piVar25[1] + iVar26 * 4);
                        iVar3 = *piVar25;
                        *(piVar25[1] + iVar26 * 4) = fVar27;
                        fVar27 = fVar27 + *(iVar3 + iVar26 * 4);
                        *(iVar3 + iVar26 * 4) = fVar27;
                        fVar27 = fVar27 + *(piVar25[-1] + iVar26 * 4);
                        *(piVar25[-1] + iVar26 * 4) = fVar27;
                        piVar1 = piVar25 + -2;
                        piVar25 = piVar25 + -4;
                        *(*piVar1 + iVar26 * 4) = fVar27 + *(*piVar1 + iVar26 * 4);
                        iVar22 = iVar22 + -1;
                    } while (iVar22 != 0);
                }
                for (; 0 < iVar19; iVar19 = iVar19 + -1) {
                    iVar22 = *(arg2 + -8 + iVar19 * 8);
                    *(iVar22 + iVar26 * 4) = *(*(arg2 + iVar19 * 8) + iVar26 * 4) + *(iVar22 + iVar26 * 4);
                }
                iVar26 = iVar26 + 1;
            } while (iVar26 < iVar24);
        }
    }
    return;
}

