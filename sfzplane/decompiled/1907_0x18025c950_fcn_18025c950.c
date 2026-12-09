
void fcn.18025c950(int64_t arg1,uint64_t arg2,uint64_t arg3)

{
    uint64_t *puVar1;
    uint64_t uVar2;
    uint64_t uVar3;
    uint64_t uVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    double dVar7;
    double dVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    uint64_t uVar12;
    uint64_t uVar13;
    uint32_t uVar14;
    uint64_t *puVar15;
    uint8_t *puVar16;
    int iVar17;
    uint32_t uVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    int64_t iVar22;
    float8 fVar23;
    double dVar24;
    float in_XMM3_Da;
    float8 fVar25;
    uint8_t uStackX_8;
    
    uVar13 = *0x1802d7778;
    uVar12 = *0x1802d7770;
    dVar11 = global.0x1802cf850;
    dVar10 = global.0x1802cf818;
    dVar9 = global.0x1802cf810;
    dVar8 = global.0x1802cf808;
    dVar7 = global.0x1802cc820;
    fVar25 = in_XMM3_Da;
    uVar18 = arg3;
    iVar21 = uVar18;
    if (global.0x1802cb000 == fVar25) {
        iVar17 = 0;
        if (((0 < uVar18) && (0x3f < uVar18)) && (((uVar18 - 1) + arg2 < arg1 || ((uVar18 - 1) + arg1 < arg2)))) {
            uVar14 = uVar18 & 0x8000003f;
            if (uVar14 < 0) {
                uVar14 = (uVar14 - 1 | 0xffffffc0) + 1;
            }
            iVar19 = arg2 - arg1;
            puVar15 = arg1;
            do {
                uVar2 = (iVar19 + puVar15)[1];
                iVar17 = iVar17 + 0x40;
                puVar1 = iVar19 + 0x10 + puVar15;
                uVar3 = *puVar1;
                uVar6 = puVar1[1];
                *puVar15 = *(iVar19 + puVar15) ^ uVar12;
                puVar15[1] = uVar2 ^ uVar13;
                puVar1 = iVar19 + 0x20 + puVar15;
                uVar4 = *puVar1;
                uVar5 = puVar1[1];
                puVar15[2] = uVar3 ^ uVar12;
                puVar15[3] = uVar6 ^ uVar13;
                puVar1 = iVar19 + 0x30 + puVar15;
                uVar2 = *puVar1;
                uVar3 = puVar1[1];
                puVar15[4] = uVar4 ^ uVar12;
                puVar15[5] = uVar5 ^ uVar13;
                puVar15[6] = uVar2 ^ uVar12;
                puVar15[7] = uVar3 ^ uVar13;
                puVar15 = puVar15 + 8;
            } while (puVar15 - arg1 < uVar18 - uVar14);
        }
        iVar19 = iVar17;
        if (iVar19 < iVar21) {
            iVar21 = iVar21 - iVar19;
            puVar16 = iVar19 + arg1;
            do {
                *puVar16 = puVar16[arg2 - arg1] ^ 0x80;
                iVar21 = iVar21 + -1;
                puVar16 = puVar16 + 1;
            } while (iVar21 != 0);
            return;
        }
    }
    else {
        iVar19 = 0;
        if (3 < iVar21) {
            iVar20 = arg2 - arg1;
            iVar22 = (iVar21 - 4U >> 2) + 1;
            iVar19 = iVar22 * 4;
            puVar16 = arg1;
            do {
                fVar23 = puVar16[iVar20] * dVar8 * fVar25 * dVar10;
                if (dVar11 <= fVar23) {
                    dVar24 = dVar9;
                    if (fVar23 <= dVar9) {
                        dVar24 = fVar23;
                    }
                }
                else {
                    dVar24 = dVar11;
                }
                uStackX_8 = SUB81(dVar24 + dVar7,0);
                *puVar16 = uStackX_8 ^ 0x80;
                fVar23 = puVar16[iVar20 + 1] * dVar8 * fVar25 * dVar10;
                if (dVar11 <= fVar23) {
                    dVar24 = dVar9;
                    if (fVar23 <= dVar9) {
                        dVar24 = fVar23;
                    }
                }
                else {
                    dVar24 = dVar11;
                }
                uStackX_8 = SUB81(dVar24 + dVar7,0);
                puVar16[1] = uStackX_8 ^ 0x80;
                fVar23 = puVar16[iVar20 + 2] * dVar8 * fVar25 * dVar10;
                if (dVar11 <= fVar23) {
                    dVar24 = dVar9;
                    if (fVar23 <= dVar9) {
                        dVar24 = fVar23;
                    }
                }
                else {
                    dVar24 = dVar11;
                }
                uStackX_8 = SUB81(dVar24 + dVar7,0);
                puVar16[2] = uStackX_8 ^ 0x80;
                fVar23 = puVar16[iVar20 + 3] * dVar8 * fVar25 * dVar10;
                if (dVar11 <= fVar23) {
                    dVar24 = dVar9;
                    if (fVar23 <= dVar9) {
                        dVar24 = fVar23;
                    }
                }
                else {
                    dVar24 = dVar11;
                }
                uStackX_8 = SUB81(dVar24 + dVar7,0);
                puVar16[3] = uStackX_8 ^ 0x80;
                puVar16 = puVar16 + 4;
                iVar22 = iVar22 + -1;
            } while (iVar22 != 0);
        }
        if (iVar19 < iVar21) {
            puVar16 = iVar19 + arg1;
            iVar21 = iVar21 - iVar19;
            do {
                fVar23 = puVar16[arg2 - arg1] * dVar8 * fVar25 * dVar10;
                if (dVar11 <= fVar23) {
                    dVar24 = dVar9;
                    if (fVar23 <= dVar9) {
                        dVar24 = fVar23;
                    }
                }
                else {
                    dVar24 = dVar11;
                }
                uStackX_8 = SUB81(dVar24 + dVar7,0);
                *puVar16 = uStackX_8 ^ 0x80;
                puVar16 = puVar16 + 1;
                iVar21 = iVar21 + -1;
            } while (iVar21 != 0);
        }
    }
    return;
}

