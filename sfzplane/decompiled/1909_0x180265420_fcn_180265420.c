
void fcn.180265420(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar uVar1;
    double dVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    int iVar7;
    uchar *puVar8;
    ushort *puVar9;
    uint64_t uVar10;
    int64_t iVar11;
    int64_t iVar12;
    float8 fVar13;
    double dVar14;
    float in_XMM3_Da;
    float8 fVar15;
    int16_t var_bp_10h;
    int16_t var_12h;
    int64_t var_18h;
    int8_t var_28h;
    int8_t var_29h;
    
    dVar6 = global.0x1802cf860;
    dVar5 = global.0x1802cf838;
    dVar4 = global.0x1802cf830;
    dVar3 = global.0x1802cf7f8;
    dVar2 = global.0x1802cc820;
    iVar7 = arg3 + -1;
    iVar11 = iVar7;
    fVar15 = in_XMM3_Da;
    if (global.0x1802cb000 == fVar15) {
        if (-1 < iVar7) {
            puVar8 = arg2 + 1 + iVar11 * 3;
            arg1 = arg1 - arg2;
            do {
                iVar11 = iVar11 + -1;
                uVar1 = puVar8[-1];
                puVar8[arg1 + -1] = puVar8[1];
                puVar8[arg1] = *puVar8;
                puVar8[arg1 + 1] = uVar1;
                puVar8 = puVar8 + -3;
            } while (-1 < iVar11);
            return;
        }
    }
    else if (-1 < iVar7) {
        if (2 < iVar11) {
            uVar10 = iVar11 + 1U >> 2;
            puVar9 = arg1 + -3 + iVar11 * 3;
            iVar12 = arg2 - arg1;
            iVar11 = iVar11 + uVar10 * -4;
            do {
                _var_bp_10h = CONCAT22(*(puVar9 + iVar12 + 5),*(puVar9 + iVar12 + 3));
                fVar13 = _var_bp_10h * dVar3 * fVar15 * dVar5;
                if (dVar6 <= fVar13) {
                    dVar14 = dVar4;
                    if (fVar13 <= dVar4) {
                        dVar14 = fVar13;
                    }
                }
                else {
                    dVar14 = dVar6;
                }
                fVar13 = dVar14 + dVar2;
                _var_28h = CONCAT11(fVar13 >> 8,fVar13 >> 0x10);
                *(puVar9 + 3) = _var_28h;
                *(puVar9 + 5) = SUB81(fVar13,0);
                _var_bp_10h = CONCAT22(*(iVar12 + 2 + puVar9),*(iVar12 + puVar9));
                fVar13 = _var_bp_10h * dVar3 * fVar15 * dVar5;
                if (dVar6 <= fVar13) {
                    dVar14 = dVar4;
                    if (fVar13 <= dVar4) {
                        dVar14 = fVar13;
                    }
                }
                else {
                    dVar14 = dVar6;
                }
                fVar13 = dVar14 + dVar2;
                _var_28h = CONCAT11(fVar13 >> 8,fVar13 >> 0x10);
                *puVar9 = _var_28h;
                *(puVar9 + 1) = SUB81(fVar13,0);
                _var_bp_10h = CONCAT22(*(iVar12 + -1 + puVar9),*(iVar12 + -3 + puVar9));
                fVar13 = _var_bp_10h * dVar3 * fVar15 * dVar5;
                if (dVar6 <= fVar13) {
                    dVar14 = dVar4;
                    if (fVar13 <= dVar4) {
                        dVar14 = fVar13;
                    }
                }
                else {
                    dVar14 = dVar6;
                }
                fVar13 = dVar14 + dVar2;
                _var_28h = CONCAT11(fVar13 >> 8,fVar13 >> 0x10);
                *(puVar9 + -3) = _var_28h;
                *(puVar9 + -1) = SUB81(fVar13,0);
                _var_bp_10h = CONCAT22(*(puVar9 + iVar12 + -4),*(puVar9 + iVar12 + -6));
                fVar13 = _var_bp_10h * dVar3 * fVar15 * dVar5;
                if (dVar6 <= fVar13) {
                    dVar14 = dVar4;
                    if (fVar13 <= dVar4) {
                        dVar14 = fVar13;
                    }
                }
                else {
                    dVar14 = dVar6;
                }
                fVar13 = dVar14 + dVar2;
                _var_28h = CONCAT11(fVar13 >> 8,fVar13 >> 0x10);
                puVar9[-3] = _var_28h;
                *(puVar9 + -2) = SUB81(fVar13,0);
                puVar9 = puVar9 + -6;
                uVar10 = uVar10 - 1;
            } while (uVar10 != 0);
        }
        if (-1 < iVar11) {
            puVar9 = arg1 + iVar11 * 3;
            do {
                _var_bp_10h = CONCAT22(*((arg2 - arg1) + 2 + puVar9),*((arg2 - arg1) + puVar9));
                fVar13 = _var_bp_10h * dVar3 * fVar15 * dVar5;
                if (dVar6 <= fVar13) {
                    dVar14 = dVar4;
                    if (fVar13 <= dVar4) {
                        dVar14 = fVar13;
                    }
                }
                else {
                    dVar14 = dVar6;
                }
                fVar13 = dVar14 + dVar2;
                _var_28h = CONCAT11(fVar13 >> 8,fVar13 >> 0x10);
                *puVar9 = _var_28h;
                *(puVar9 + 1) = SUB81(fVar13,0);
                puVar9 = puVar9 + -3;
                iVar11 = iVar11 + -1;
            } while (-1 < iVar11);
        }
    }
    return;
}

