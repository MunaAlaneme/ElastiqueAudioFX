
void fcn.18026b170(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    double dVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    uchar *puVar7;
    uint *puVar8;
    int64_t iVar9;
    int64_t iVar10;
    int64_t iVar11;
    int64_t iVar12;
    float8 fVar13;
    double dVar14;
    float in_XMM3_Da;
    float8 fVar15;
    int8_t var_bp_10h;
    int8_t var_11h;
    int8_t var_12h;
    int8_t var_13h;
    int64_t var_18h;
    int8_t var_28h;
    int8_t var_29h;
    int8_t var_2ah;
    int8_t var_2bh;
    
    dVar6 = global.0x1802cf868;
    dVar5 = global.0x1802cf848;
    dVar4 = global.0x1802cf840;
    dVar3 = global.0x1802cf7f0;
    dVar2 = global.0x1802cc820;
    fVar15 = in_XMM3_Da;
    iVar12 = arg3;
    if (global.0x1802cb000 == fVar15) {
        if (0 < arg3) {
            if (arg1 == arg2) {
                puVar7 = arg2 + 2;
                do {
                    _var_28h = CONCAT31(CONCAT21(CONCAT11(puVar7[-2],puVar7[-1]),*puVar7),puVar7[1]);
                    *(puVar7 + 4 + (arg1 - arg2) + -6) = _var_28h;
                    iVar12 = iVar12 + -1;
                    puVar7 = puVar7 + 4;
                } while (iVar12 != 0);
                return;
            }
            puVar7 = arg2 + 1;
            arg2 = arg1 - arg2;
            do {
                puVar7[arg2 + 2] = puVar7[-1];
                puVar7[arg2 + 1] = *puVar7;
                puVar7[arg2] = puVar7[1];
                puVar7[arg2 + -1] = puVar7[2];
                puVar7 = puVar7 + 4;
                iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
            return;
        }
    }
    else {
        iVar10 = 0;
        if (3 < iVar12) {
            iVar9 = arg2 - arg1;
            puVar8 = arg1 + 4;
            iVar11 = (iVar12 - 4U >> 2) + 1;
            iVar10 = iVar11 * 4;
            do {
                uVar1 = *(iVar9 + -4 + puVar8);
                _var_28h = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1 >> 8),uVar1 >> 0x10),uVar1 >> 0x18);
                fVar13 = _var_28h * dVar3 * fVar15 * dVar5;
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
                _var_bp_10h = CONCAT31(CONCAT12(SUB81(fVar13,0),CONCAT11(fVar13 >> 8,fVar13 >> 0x10)),fVar13 >> 0x18
                                      );
                puVar8[-1] = _var_bp_10h;
                uVar1 = *(iVar9 + puVar8);
                _var_28h = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1 >> 8),uVar1 >> 0x10),uVar1 >> 0x18);
                fVar13 = _var_28h * dVar3 * fVar15 * dVar5;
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
                _var_bp_10h = CONCAT31(CONCAT12(SUB81(fVar13,0),CONCAT11(fVar13 >> 8,fVar13 >> 0x10)),fVar13 >> 0x18
                                      );
                *puVar8 = _var_bp_10h;
                uVar1 = *(iVar9 + 4 + puVar8);
                _var_28h = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1 >> 8),uVar1 >> 0x10),uVar1 >> 0x18);
                fVar13 = _var_28h * dVar3 * fVar15 * dVar5;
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
                _var_bp_10h = CONCAT31(CONCAT12(SUB81(fVar13,0),CONCAT11(fVar13 >> 8,fVar13 >> 0x10)),fVar13 >> 0x18
                                      );
                puVar8[1] = _var_bp_10h;
                uVar1 = *(iVar9 + 8 + puVar8);
                _var_28h = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1 >> 8),uVar1 >> 0x10),uVar1 >> 0x18);
                fVar13 = _var_28h * dVar3 * fVar15 * dVar5;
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
                _var_bp_10h = CONCAT31(CONCAT21(CONCAT11(SUB81(fVar13,0),fVar13 >> 8),fVar13 >> 0x10),fVar13 >> 0x18
                                      );
                puVar8[2] = _var_bp_10h;
                puVar8 = puVar8 + 4;
                iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
        }
        if (iVar10 < iVar12) {
            puVar8 = arg1 + iVar10 * 4;
            iVar12 = iVar12 - iVar10;
            do {
                uVar1 = *(puVar8 + (arg2 - arg1));
                _var_28h = CONCAT31(CONCAT21(CONCAT11(uVar1,uVar1 >> 8),uVar1 >> 0x10),uVar1 >> 0x18);
                fVar13 = _var_28h * dVar3 * fVar15 * dVar5;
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
                _var_bp_10h = CONCAT31(CONCAT21(CONCAT11(SUB81(fVar13,0),fVar13 >> 8),fVar13 >> 0x10),fVar13 >> 0x18
                                      );
                *puVar8 = _var_bp_10h;
                puVar8 = puVar8 + 1;
                iVar12 = iVar12 + -1;
            } while (iVar12 != 0);
        }
    }
    return;
}

