
void method.CZpe.virtual_8(int64_t arg1,int64_t arg2)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    int64_t *piVar4;
    int64_t iVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    int iVar11;
    int iVar12;
    float fVar13;
    float8 fVar14;
    float8 fVar15;
    float8 fVar16;
    float8 fVar17;
    float8 fVar18;
    double dVar19;
    uint32_t uVar20;
    uint32_t uVar21;
    uint32_t uVar22;
    uint32_t uVar23;
    float afStackX_10 [2];
    
    dVar19 = global.0x1802cb770;
    fVar8 = global.0x1802cb758;
    fVar13 = global.0x1802cb734;
    uVar22 = SUB84(global.0x1802cb770,0);
    uVar23 = global.0x1802cb770 >> 0x20;
    if (((arg2 != '\0') &&
        ((*(arg1 + 0x468) - *(arg1 + 0x430) & global.0x1802cb770) <=
         CONCAT44(*(arg1 + 0x458) >> 0x20 & uVar23,*(arg1 + 0x458) & uVar22))) &&
       ((*(arg1 + 0x470) - *(arg1 + 0x438) & global.0x1802cb770) <=
        CONCAT44(*(arg1 + 0x460) >> 0x20 & uVar23,*(arg1 + 0x460) & uVar22))) {
        return;
    }
    fVar17 = *(arg1 + 0x470);
    fVar18 = *(arg1 + 0x430);
    fVar1 = *(arg1 + 0x468);
    fVar2 = *(arg1 + 0x458);
    fVar3 = *(arg1 + 0x460);
    uVar20 = SUB84(fVar2,0) & uVar22;
    uVar21 = fVar2 >> 0x20 & uVar23;
    uVar22 = SUB84(fVar3,0) & uVar22;
    uVar23 = fVar3 >> 0x20 & uVar23;
    fVar16 = *(arg1 + 0x438);
    do {
        fVar14 = fVar1 - fVar18 & dVar19;
        if (fVar14 < CONCAT44(uVar21,uVar20) || fVar14 == CONCAT44(uVar21,uVar20)) {
            fVar18 = fVar1;
        }
        else {
            fVar18 = fVar2 + fVar18;
        }
        *(arg1 + 0x430) = fVar18;
        fVar15 = fVar17 - fVar16 & dVar19;
        fVar14 = fVar17;
        if (CONCAT44(uVar23,uVar22) <= fVar15 && fVar15 != CONCAT44(uVar23,uVar22)) {
            fVar14 = fVar3 + fVar16;
        }
        *(arg1 + 0x438) = fVar14;
    } while (((fVar14 != fVar17) || (fVar18 != fVar1)) &&
            ((fVar16 = fVar14, fVar18 * fVar14 < fVar13 || (fVar8 < fVar18 * fVar14))));
    iVar12 = 10000;
    afStackX_10[0] = fVar14;
    iVar11 = (**(**(arg1 + 0x18) + 0x30))(*(arg1 + 0x18),arg2,afStackX_10,*(arg1 + 0x42c) != 0);
    fVar9 = global.0x1802cb75c;
    fVar8 = global.0x1802cb740;
    fVar13 = global.0x1802cb72c;
    if (iVar11 != 0) {
code_r0x0001801f9ce1:
        fVar10 = global.0x1802cb760;
        fVar7 = global.0x1802cb730;
        fVar6 = fVar9;
        if (afStackX_10[0] * fVar18 < fVar8) {
            fVar6 = fVar13;
        }
        afStackX_10[0] = afStackX_10[0] + fVar6;
        iVar12 = iVar12 + -1;
        if (iVar12 != 0) goto code_r0x0001801f9d12;
        fVar13 = fVar8;
        do {
            if (fVar8 <= fVar13) {
                fVar13 = fVar10;
            }
            else {
                fVar13 = fVar7;
            }
            afStackX_10[0] = fVar13 / *(arg1 + 0x430);
            iVar11 = (**(**(arg1 + 0x18) + 0x30))();
        } while (iVar11 != 0);
    }
code_r0x0001801f9da0:
    if (*(arg1 + 0x438) != afStackX_10[0]) {
        fVar17 = (*(arg1 + 0x470) - afStackX_10[0] & dVar19) / (*(arg1 + 0xc) + (*(arg1 + 0xc) >> 0x1f & 0x3ffU) >> 10);
        dVar19 = global.0x1802caff0;
        if (fVar17 <= global.0x1802caff0) {
            dVar19 = fVar17;
        }
        if (*(arg1 + 0x470) < afStackX_10[0]) {
            dVar19 = CONCAT44(dVar19 >> 0x20 ^ global.0x1802cb780._4_4_,SUB84(dVar19,0) ^ global.0x1802cb780._0_4_);
        }
        *(arg1 + 0x460) = dVar19;
    }
    *(arg1 + 0x430) = fVar18;
    *(arg1 + 0x438) = afStackX_10[0];
    if (1 < *(arg1 + 0x428)) {
        return;
    }
    if (arg2 != '\0') {
        return;
    }
    iVar11 = *(arg1 + 0x488);
    if (iVar11 < 3) {
        iVar11 = 3;
    }
    else if (iVar11 < 10) {
        if (iVar11 == 2) {
            fVar13 = global.0x1802cb754;
            goto code_r0x0001801f9e88;
        }
    }
    else {
        iVar11 = 9;
    }
    fVar13 = sub.api_ms_win_crt_math_l1_1_0.dll_powf(global.0x1802cb750,iVar11);
code_r0x0001801f9e88:
    iVar11 = fVar13;
    if (iVar11 < 8) {
        iVar11 = 8;
    }
    else if (0x200 < iVar11) {
        iVar11 = 0x200;
    }
    (**(**(arg1 + 0x18) + 0x40))(*(arg1 + 0x18),iVar11);
    fVar17 = sub.api_ms_win_crt_math_l1_1_0.dll_log(*(arg1 + 0x438));
    piVar4 = *(arg1 + 0x18);
    iVar5 = *piVar4;
    fVar17 = sub.api_ms_win_crt_math_l1_1_0.dll_exp(((0.0 - fVar17) * *(arg1 + 0x450)) / global.0x1802caca0 + fVar17);
    (**(iVar5 + 0x38))(piVar4,fVar17);
    return;
code_r0x0001801f9d12:
    iVar11 = (**(**(arg1 + 0x18) + 0x30))();
    if (iVar11 == 0) goto code_r0x0001801f9da0;
    goto code_r0x0001801f9ce1;
}

