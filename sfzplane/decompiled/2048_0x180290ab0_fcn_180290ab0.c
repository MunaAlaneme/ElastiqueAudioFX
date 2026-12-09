
void fcn.180290ab0(uint64_t arg1,int64_t arg2)

{
    int iVar1;
    double dVar2;
    float fVar3;
    uint32_t uVar4;
    int64_t iVar5;
    int64_t iVar6;
    uint32_t uVar7;
    float *pfVar8;
    int iVar9;
    uint64_t uVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    uint uVar15;
    float8 fVar16;
    float fVar17;
    float8 fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    
    iVar12 = *(arg1 + 8);
    fVar21 = 0.0;
    fVar22 = 0.0;
    fVar17 = *(arg1 + 0xa4);
    if ((0.0 < fVar17) && (0.0 < *(arg1 + 0x78))) {
        if (((*(arg1 + 0x78) + fVar17) * global.0x1802e4258 * global.0x1802cac78 < (iVar12 * 0x2b11) / *(arg1 + 0x3c))
           || (*(arg1 + 0xac) != '\0')) {
            iVar1 = *(arg1 + 0x10);
            *(arg1 + 0xac) = 0;
            if ((*(arg1 + 0x44) < iVar1) &&
               (fVar16 = iVar12 - (iVar1 + iVar1),
               CONCAT44(fVar16 >> 0x20 & global.0x1802cb770._4_4_,SUB84(fVar16,0) & global.0x1802cb770._0_4_) <=
               iVar12 * *0x1802e4248)) {
                *(arg1 + 0xac) = 1;
                iVar12 = iVar1;
            }
        }
        else {
            *(arg1 + 0xac) = 0;
        }
    }
    fVar3 = global.0x1802e4284;
    dVar2 = global.0x1802cb000;
    iVar1 = *(arg1 + 0x3c);
    fVar19 = iVar1;
    iVar13 = iVar12;
    if (0 < iVar12) {
        iVar5 = iVar12;
        iVar6 = iVar5 * 4;
        do {
            if (*(*(arg1 + 0x60) + iVar5 * 4) < *(*(arg1 + 0x60) + iVar6) * global.0x1802cb748) break;
            iVar13 = iVar13 + -1;
            iVar5 = iVar5 + -1;
        } while (0 < iVar5);
    }
    iVar11 = iVar1 >> 1;
    iVar9 = iVar12;
    if (iVar12 < iVar11) {
        iVar6 = iVar12 * 4;
        pfVar8 = iVar6 + *(arg1 + 0x60);
        do {
            if (*(iVar6 + *(arg1 + 0x60)) < *pfVar8 * global.0x1802cb748) break;
            iVar9 = iVar9 + 1;
            iVar6 = iVar6 + 4;
        } while (iVar9 < iVar11);
    }
    uVar7 = (fVar19 * *0x1802e4274) / global.0x1802e4284;
    pfVar8 = uVar7;
    fVar20 = (fVar19 * *0x1802e4290) / global.0x1802e4284;
    uVar4 = iVar12 >> 3;
    if (iVar12 >> 3 < uVar7) {
        uVar4 = uVar7;
    }
    iVar14 = iVar12 - uVar7;
    iVar6 = iVar12 * 4;
    if (iVar14 < 1) {
        iVar14 = 1;
    }
    fVar23 = (iVar9 - iVar13) / uVar4;
    *(arg1 + 0x24) = fVar23;
    iVar13 = iVar12 - fVar20;
    fVar16 = *(iVar6 + *(arg1 + 0x60));
    if (iVar11 < iVar13) {
        iVar13 = iVar11;
    }
    fVar18 = dVar2 / fVar16;
    if (iVar14 < iVar13) {
        pfVar8 = *(arg1 + 0x60) + iVar14 * 4;
        uVar10 = iVar13 - iVar14;
        do {
            fVar20 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            fVar18 = fVar18 * fVar20;
            uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
    }
    fVar18 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(pfVar8,dVar2 / (iVar13 - iVar14),iVar13 - iVar14,fVar18);
    fVar20 = global.0x1802cb740;
    fVar18 = fVar16 / fVar18;
    fVar16 = global.0x1802cac80;
    if (fVar18 <= global.0x1802cac80) {
        fVar16 = fVar18;
    }
    fVar23 = (global.0x1802cac80 - fVar16) + fVar23;
    *(arg1 + 0x24) = fVar23;
    fVar24 = fVar20;
    if (fVar23 <= fVar20) {
code_r0x000180290db5:
        if (0 < iVar12) {
            if (iVar12 < iVar11) {
                pfVar8 = *(arg1 + 0x58) + iVar6;
                uVar10 = iVar11 - iVar12;
                do {
                    fVar22 = fVar22 + *pfVar8;
                    pfVar8 = pfVar8 + 1;
                    uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
            }
            *(arg1 + 0x20) = 0;
            fVar17 = 0.0;
            fVar22 = fVar22 / (iVar11 - iVar12);
            iVar13 = iVar12;
            if (iVar12 < iVar1 >> 2) {
                pfVar8 = *(arg1 + 0x58);
                do {
                    pfVar8 = pfVar8 + iVar12;
                    fVar17 = fVar17 + *pfVar8;
                    iVar13 = iVar13 + iVar12;
                    *(arg1 + 0x20) = fVar17;
                } while (iVar13 < iVar1 >> 2);
            }
            if (global.0x1802e4230 < *(arg1 + 0x28) * *(arg1 + 0x28)) {
                if (iVar13 == iVar12) {
                    fVar24 = fVar17 / fVar22;
                    *(arg1 + 0x20) = fVar24;
                }
                else {
                    fVar24 = fVar17 / ((iVar13 / iVar12 + -1) * fVar22);
                    *(arg1 + 0x20) = fVar24;
                }
            }
            else {
                *(arg1 + 0x20) = fVar20;
            }
            goto code_r0x000180290e7a;
        }
    }
    else {
        fVar16 = (iVar12 * 0x2b11) / fVar19;
        if (((fVar17 * global.0x1802e4250 <= fVar16) && (fVar16 * global.0x1802e4250 <= fVar17)) || (fVar17 <= 0.0))
        goto code_r0x000180290db5;
    }
    *(arg1 + 0x20) = 0x3f800000;
code_r0x000180290e7a:
    fVar19 = sub.api_ms_win_crt_math_l1_1_0.dll_logf(fVar24);
    fVar22 = global.0x1802e427c;
    fVar17 = global.0x1802cde98;
    fVar19 = fVar19 * *0x1802e4260;
    *(arg2 + 4) = fVar19;
    fVar23 = *(arg1 + 0x3c);
    fVar24 = (iVar12 * 0x2b11) / fVar23;
    if (((fVar19 < fVar17) && (fVar24 < fVar22)) || ((fVar19 < *(arg1 + 0xa8) && (fVar22 <= fVar24)))) {
        fVar17 = *arg2;
        if (fVar17 * *0x1802cde60 < (fVar17 - fVar24 & *0x1802e3a20)) {
            iVar12 = (fVar23 * *(arg1 + 0x8c)) / fVar3 + global.0x1802cd978;
        }
        if (0 < iVar12) {
            fVar21 = fcn.1802910a0(*(arg1 + 0x58) + (iVar12 + -1) * 4);
            fVar21 = (fVar21 + iVar12) - fVar20;
        }
        *(arg1 + 0xa4) = fVar17;
        *arg2 = (fVar21 * fVar3) / fVar23;
        uVar15 = *(arg1 + 0x24);
        *(arg2 + 4) = 0;
    }
    else {
        fVar17 = fcn.1802910a0(*(arg1 + 0x58) + (iVar12 + -1) * 4);
        *(arg1 + 0x9c) = *(arg1 + 0x98);
        *(arg1 + 0x98) = *(arg1 + 0x94);
        *(arg1 + 0x94) = *(arg1 + 0x90);
        *(arg1 + 0x90) = *(arg1 + 0x8c);
        *(arg1 + 0x8c) = *(arg1 + 0x88);
        *(arg1 + 0x88) = *(arg1 + 0x84);
        *(arg1 + 0x84) = *(arg1 + 0x80);
        *(arg1 + 0x80) = *(arg1 + 0x7c);
        *(arg1 + 0x7c) = *(arg1 + 0x78);
        *(arg1 + 0x78) = *(arg1 + 0xa0);
        *(arg1 + 0xa0) = *arg2;
        *(arg1 + 0xa4) = *arg2;
        *arg2 = (((fVar17 + iVar12) - fVar20) * fVar3) / *(arg1 + 0x3c);
        uVar15 = *(arg1 + 0x24);
    }
    *(arg2 + 0x10) = uVar15;
    *(arg2 + 8) = *(arg1 + 0x28);
    *(arg2 + 0xc) = *(arg1 + 0x30);
    *(arg1 + 0x14) = *(arg1 + 8);
    *(arg1 + 0x18) = *(arg1 + 0xc);
    *(arg1 + 0x1c) = *(arg1 + 0x10);
    return;
}

