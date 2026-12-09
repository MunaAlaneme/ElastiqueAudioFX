
uint32_t fcn.180282b60(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    int64_t *piVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    uint32_t uVar7;
    uint uVar9;
    uint uVar8;
    float8 fVar10;
    float fVar11;
    float8 in_XMM3_Qa;
    float8 fVar12;
    float8 fVar13;
    float fVar14;
    
    uVar7 = 0;
    if (*(arg1 + 0xa0) != 0) {
        return 0;
    }
    iVar1 = *arg1;
    *(arg1 + 0xa8) = 0;
    if (iVar1 == 0) {
        if ((*(arg1 + 0x90) != 0.0) || (*(arg1 + 0x98) != 0.0)) {
            *(arg1 + 0x90) = 0;
            *(arg1 + 0x98) = 0;
            return 2;
        }
    }
    else {
        iVar6 = *(arg1 + 0xac);
        if (iVar1 <= iVar6) {
            *(arg1 + 0xac) = 0;
            iVar6 = 0;
        }
        uVar9 = 0;
        uVar8 = 0;
        iVar5 = 1;
        if (-1 < iVar6) {
            iVar4 = 1;
            iVar2 = iVar6;
            do {
                uVar8 = uVar9;
                if (iVar1 <= iVar2) break;
                piVar3 = iVar2 * *(arg1 + 8) + *(arg1 + 0x10);
                if (arg2 < *piVar3) {
                    iVar5 = -1;
                    iVar4 = -1;
                }
                else {
                    if (arg2 < piVar3[1]) {
                        *(arg1 + 0xac) = iVar6;
                        *arg3 = piVar3[1] - arg2;
                        fVar11 = *(piVar3 + 2);
                        fVar14 = *(piVar3 + 0x14);
                        fVar13 = (piVar3[1] - *piVar3) / global.0x1802cacb0;
                        iVar5 = piVar3[3];
                        fVar10 = fVar14 - fVar11;
                        fVar12 = ((arg2 - *piVar3) / global.0x1802cacb0) / fVar13;
                        fVar13 = fVar13 * in_XMM3_Qa;
                        if (iVar5 == 2) {
                            *(arg1 + 0x98) = 0;
                            fVar13 = fVar10 / fVar13;
                            fVar11 = fVar12 * fVar10 + fVar11;
                        }
                        else {
                            if (iVar5 == 4) {
                                fVar14 = *(piVar3 + 2);
                            }
                            else {
                                if (iVar5 != 8) {
                                    *(arg1 + 0x98) = 0;
                                    fVar13 = 0.0;
                                    goto code_r0x000180282d83;
                                }
                                fVar12 = fVar12 + global.0x1802cdea8;
                                fVar10 = CONCAT44(fVar10 >> 0x20 ^ global.0x1802cb780._4_4_,
                                                  SUB84(fVar10,0) ^ global.0x1802cb780._0_4_);
                            }
                            *(arg1 + 0x98) = (fVar10 + fVar10) / (fVar13 * fVar13);
                            fVar11 = fVar10 * fVar12 * fVar12 + fVar14;
                            fVar13 = (fVar12 + fVar12 + global.0x1802cb000 / fVar13) * (fVar10 / fVar13);
                        }
code_r0x000180282d83:
                        *(arg1 + 0x90) = fVar13;
                        *(arg1 + 0x88) = fVar11;
                        if ((((arg2 == *piVar3) || (piVar3[4] == 0)) || (*(arg1 + 0x98) != 0.0)) ||
                           (uVar7 = 1, fVar13 != 0.0)) {
                            uVar7 = 3;
                        }
                        *(piVar3 + 4) = 1;
                        uVar8 = 1;
                        break;
                    }
                    if ((piVar3[1] < arg2) && (iVar4 == -1)) break;
                }
                iVar6 = iVar6 + iVar5;
                iVar2 = iVar2 + iVar4;
            } while (-1 < iVar2);
        }
        if (iVar6 == iVar1) {
            *(arg1 + 0x90) = 0;
            *(arg1 + 0x98) = 0;
            if (*((iVar6 + -1) * *(arg1 + 8) + 8 + *(arg1 + 0x10)) == arg2) {
                uVar7 = uVar7 | 2;
            }
        }
        *(arg1 + 0xa8) = uVar8;
        if (*(arg1 + 0xa4) != 0) {
            uVar7 = uVar7 | 2;
            *(arg1 + 0xa4) = 0;
        }
    }
    return uVar7;
}

