
void fcn.18025f710(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar uVar1;
    uint16_t uVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    double dVar7;
    uchar *puVar8;
    int64_t iVar9;
    int64_t iVar10;
    int64_t iVar11;
    int64_t iVar12;
    ushort *puVar13;
    float8 fVar14;
    double dVar15;
    double dVar16;
    float in_XMM3_Da;
    float8 fVar17;
    uchar uStackX_10;
    
    dVar7 = global.0x1802cf858;
    dVar6 = global.0x1802cf828;
    dVar5 = global.0x1802cf820;
    dVar4 = global.0x1802cf800;
    dVar3 = global.0x1802cc820;
    fVar17 = in_XMM3_Da;
    iVar12 = arg3;
    if (global.0x1802cb000 == fVar17) {
        if (0 < arg3) {
            if (arg1 == arg2) {
                iVar11 = 0;
                do {
                    uVar1 = *(arg1 + iVar11 * 2);
                    *(arg1 + iVar11 * 2) = *(arg1 + 1 + iVar11 * 2);
                    *(arg1 + 1 + iVar11 * 2) = uVar1;
                    iVar11 = iVar11 + 1;
                } while (iVar11 < iVar12);
                return;
            }
            puVar8 = arg1 + 1;
            do {
                puVar8[-1] = puVar8[arg2 - arg1];
                *puVar8 = puVar8[(arg2 - arg1) + -1];
                puVar8 = puVar8 + 2;
                iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
            return;
        }
    }
    else {
        iVar11 = 0;
        if (3 < iVar12) {
            puVar13 = arg1 + 2;
            iVar9 = arg2 - arg1;
            iVar10 = (iVar12 - 4U >> 2) + 1;
            iVar11 = iVar10 * 4;
            do {
                uVar2 = *(iVar9 + -2 + puVar13);
                fVar14 = (uVar2 << 8 | uVar2 >> 8) * dVar4 * fVar17 * dVar6;
                if (dVar7 <= fVar14) {
                    dVar15 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar15 = fVar14;
                    }
                }
                else {
                    dVar15 = dVar7;
                }
                if (dVar7 <= fVar14) {
                    dVar16 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar16 = fVar14;
                    }
                }
                else {
                    dVar16 = dVar7;
                }
                uStackX_10 = SUB81(dVar15 + dVar3,0);
                puVar13[-1] = CONCAT11(uStackX_10,dVar16 + dVar3 >> 8);
                fVar14 = (*(puVar13 + iVar9) << 8 | *(puVar13 + iVar9) >> 8) * dVar4 * fVar17 * dVar6;
                if (dVar7 <= fVar14) {
                    dVar15 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar15 = fVar14;
                    }
                }
                else {
                    dVar15 = dVar7;
                }
                if (dVar7 <= fVar14) {
                    dVar16 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar16 = fVar14;
                    }
                }
                else {
                    dVar16 = dVar7;
                }
                uStackX_10 = SUB81(dVar15 + dVar3,0);
                *puVar13 = CONCAT11(uStackX_10,dVar16 + dVar3 >> 8);
                uVar2 = *(iVar9 + 2 + puVar13);
                fVar14 = (uVar2 << 8 | uVar2 >> 8) * dVar4 * fVar17 * dVar6;
                if (dVar7 <= fVar14) {
                    dVar15 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar15 = fVar14;
                    }
                }
                else {
                    dVar15 = dVar7;
                }
                if (dVar7 <= fVar14) {
                    dVar16 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar16 = fVar14;
                    }
                }
                else {
                    dVar16 = dVar7;
                }
                uStackX_10 = SUB81(dVar15 + dVar3,0);
                puVar13[1] = CONCAT11(uStackX_10,dVar16 + dVar3 >> 8);
                uVar2 = *(iVar9 + 4 + puVar13);
                fVar14 = (uVar2 << 8 | uVar2 >> 8) * dVar4 * fVar17 * dVar6;
                if (dVar7 <= fVar14) {
                    dVar15 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar15 = fVar14;
                    }
                }
                else {
                    dVar15 = dVar7;
                }
                if (dVar7 <= fVar14) {
                    dVar16 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar16 = fVar14;
                    }
                }
                else {
                    dVar16 = dVar7;
                }
                uStackX_10 = SUB81(dVar15 + dVar3,0);
                puVar13[2] = CONCAT11(uStackX_10,dVar16 + dVar3 >> 8);
                puVar13 = puVar13 + 4;
                iVar10 = iVar10 + -1;
            } while (iVar10 != 0);
        }
        if (iVar11 < iVar12) {
            puVar13 = arg1 + iVar11 * 2;
            iVar12 = iVar12 - iVar11;
            do {
                uVar2 = *(puVar13 + (arg2 - arg1));
                fVar14 = (uVar2 << 8 | uVar2 >> 8) * dVar4 * fVar17 * dVar6;
                if (dVar7 <= fVar14) {
                    dVar15 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar15 = fVar14;
                    }
                }
                else {
                    dVar15 = dVar7;
                }
                if (dVar7 <= fVar14) {
                    dVar16 = dVar5;
                    if (fVar14 <= dVar5) {
                        dVar16 = fVar14;
                    }
                }
                else {
                    dVar16 = dVar7;
                }
                uStackX_10 = SUB81(dVar15 + dVar3,0);
                *puVar13 = CONCAT11(uStackX_10,dVar16 + dVar3 >> 8);
                puVar13 = puVar13 + 1;
                iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
        }
    }
    return;
}

