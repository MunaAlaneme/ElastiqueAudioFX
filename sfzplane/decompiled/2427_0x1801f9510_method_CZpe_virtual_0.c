
ulong method.CZpe.virtual_0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    float8 fVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    bool bVar9;
    float8 fVar10;
    uint64_t uVar11;
    double dVar12;
    double dVar13;
    double dVar14;
    double dVar15;
    int iVar16;
    ulong uVar17;
    int iVar18;
    int iVar19;
    uint uVar20;
    uint32_t uVar21;
    float8 fVar22;
    uint uVar25;
    float8 fVar23;
    double dVar24;
    uint32_t uVar26;
    float fVar27;
    double dVar28;
    double dVar29;
    uint uVar30;
    uint uVar31;
    
    dVar12 = global.0x1802caca0;
    dVar28 = global.0x1802cac90;
    dVar29 = global.0x1802cac80;
    iVar5 = *(arg1 + 0x428);
    iVar18 = arg3;
    iVar6 = *(arg1 + 0x488);
    iVar7 = *(arg1 + 0x42c);
    iVar8 = *(arg1 + 0x478);
    fVar1 = *(arg1 + 0x468);
    fVar10 = *(arg2 + 8) / global.0x1802caca0;
    fVar2 = *(arg1 + 0x470);
    fVar3 = *(arg1 + 0x480);
    fVar4 = *(arg1 + 0x450);
    *(arg1 + 0x468) = fVar10;
    fVar22 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(dVar29,*(arg2 + 0x10) / dVar28);
    *(arg1 + 0x470) = fVar22;
    uVar20 = SUB84(fVar22,0);
    uVar25 = fVar22 >> 0x20;
    iVar19 = 0xc - *(arg2 + 0x30);
    *(arg1 + 0x488) = iVar19;
    fVar23 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(dVar29,*(arg2 + 0x20) / dVar28);
    dVar14 = global.0x1802cb028;
    dVar24 = global.0x1802caff8;
    *(arg1 + 0x480) = fVar23;
    *(arg1 + 0x450) = *(arg2 + 0x28);
    iVar16 = *(arg2 + 0x18);
    *(arg1 + 0x478) = iVar16;
    *(arg1 + 0x428) = *arg2;
    *(arg1 + 0x42c) = *(arg2 + 0x48);
    if (dVar24 <= fVar10) {
        if (fVar10 <= dVar14) goto code_r0x0001801f968e;
        uVar17 = 0x4024000000000000;
    }
    else {
        uVar17 = 0x3fb99999a0000000;
    }
    *(arg1 + 0x468) = uVar17;
code_r0x0001801f968e:
    dVar15 = global.0x1802cb748;
    if (fVar22 < global.0x1802cb748) {
        *(arg1 + 0x470) = 0x3fd0000000000000;
        uVar20 = SUB84(dVar15,0);
        uVar25 = dVar15 >> 0x20;
    }
    dVar13 = global.0x1802cb010;
    uVar30 = SUB84(global.0x1802cb010,0);
    uVar11 = global.0x1802cb010 >> 0x20;
    if (global.0x1802cb010 <= CONCAT44(uVar25,uVar20) && CONCAT44(uVar25,uVar20) != global.0x1802cb010) {
        *(arg1 + 0x470) = 0x4010000000000000;
        uVar20 = uVar30;
        uVar25 = uVar11;
    }
    if (iVar16 < 0) {
        *(arg1 + 0x478) = 0;
    }
    else {
        if (1 < iVar16) {
            iVar16 = 1;
        }
        *(arg1 + 0x478) = iVar16;
    }
    if (iVar19 < 3) {
        *(arg1 + 0x488) = 3;
    }
    else {
        if (9 < iVar19) {
            iVar19 = 9;
        }
        *(arg1 + 0x488) = iVar19;
    }
    if (dVar15 <= fVar23) {
        if (dVar13 < fVar23) {
            *(arg1 + 0x480) = 0x4010000000000000;
        }
    }
    else {
        *(arg1 + 0x480) = 0x3fd0000000000000;
    }
    if (0.0 <= *(arg1 + 0x450)) {
        if (dVar12 < *(arg1 + 0x450)) {
            *(arg1 + 0x450) = 0x4059000000000000;
        }
    }
    else {
        *(arg1 + 0x450) = 0;
    }
    dVar15 = global.0x1802cb738;
    fVar10 = *(arg1 + 0x468);
    bVar9 = fVar10 == *(arg1 + 0x440);
    fVar27 = fVar10 * CONCAT44(uVar25,uVar20);
    fVar22 = CONCAT44(uVar25,uVar20);
    if (fVar27 < global.0x1802cb734) {
        if (bVar9) {
            fVar22 = dVar24 / fVar10 + global.0x1802cb738;
            *(arg1 + 0x470) = fVar22;
            fVar27 = fVar22 * fVar10;
            *(arg1 + 0x448) = fVar22;
        }
        else {
            fVar10 = dVar24 / CONCAT44(uVar25,uVar20) + global.0x1802cb738;
            *(arg1 + 0x468) = fVar10;
            fVar27 = fVar10 * CONCAT44(uVar25,uVar20);
            *(arg1 + 0x440) = fVar10;
            fVar22 = CONCAT44(uVar25,uVar20);
        }
    }
    if (global.0x1802cb758 < fVar27) {
        if (bVar9) {
            fVar22 = dVar14 / fVar10 - dVar15;
            *(arg1 + 0x470) = fVar22;
            *(arg1 + 0x448) = fVar22;
        }
        else {
            fVar10 = dVar14 / fVar22 - dVar15;
            *(arg1 + 0x468) = fVar10;
            *(arg1 + 0x440) = fVar10;
        }
    }
    //switch table (6 cases) at 0x1801f9ac0
    switch(*(arg1 + 0x428)) {
    case 0:
    case 2:
    case 4:
    case 5:
        break;
    default:
        *(arg1 + 0x428) = 0;
        break;
    case 3:
        *(arg1 + 0x428) = 2;
    }
    *(arg2 + 8) = fVar10 * dVar12;
    fVar22 = sub.api_ms_win_crt_math_l1_1_0.dll_log(dVar29);
    fVar23 = sub.api_ms_win_crt_math_l1_1_0.dll_log(*(arg1 + 0x470));
    *(arg2 + 0x10) = (fVar23 / fVar22) * dVar28;
    *(arg2 + 0x30) = 0xc - *(arg1 + 0x488);
    fVar23 = sub.api_ms_win_crt_math_l1_1_0.dll_log(*(arg1 + 0x480));
    *(arg2 + 0x20) = (fVar23 / fVar22) * dVar28;
    *(arg2 + 0x28) = *(arg1 + 0x450);
    *(arg2 + 0x18) = *(arg1 + 0x478);
    *arg2 = *(arg1 + 0x428);
    *(arg2 + 0x48) = *(arg1 + 0x42c);
    dVar24 = global.0x1802cb000;
    if (*(arg2 + 0x4c) == 0) {
        *(arg1 + 0x468) = (fVar10 * dVar12) / dVar12;
        dVar24 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(dVar29,*(arg2 + 0x10) / dVar28);
    }
    else {
        *(arg1 + 0x468) = 0x3ff0000000000000;
        iVar18 = 1;
    }
    *(arg1 + 0x470) = dVar24;
    fVar10 = *(arg1 + 0x468);
    uVar20 = SUB84(dVar24,0);
    uVar25 = dVar24 >> 0x20;
    uVar30 = SUB84(fVar10,0);
    uVar31 = fVar10 >> 0x20;
    if (iVar18 == 0) {
        uVar30 = *(arg1 + 0x430);
        uVar31 = *(arg1 + 0x430) >> 0x20;
        uVar20 = *(arg1 + 0x438);
        uVar25 = *(arg1 + 0x438) >> 0x20;
    }
    else {
        *(arg1 + 0x430) = fVar10;
        *(arg1 + 0x438) = dVar24;
    }
    fVar22 = fVar10 - CONCAT44(uVar31,uVar30);
    fVar23 = *(arg1 + 0xc) + (*(arg1 + 0xc) >> 0x1f & 0x3ffU) >> 10;
    fVar22 = CONCAT44(fVar22 >> 0x20 & global.0x1802cb770._4_4_,SUB84(fVar22,0) & global.0x1802cb770._0_4_) / fVar23;
    dVar29 = global.0x1802caff0;
    if (fVar22 <= global.0x1802caff0) {
        dVar29 = fVar22;
    }
    fVar22 = dVar24 - CONCAT44(uVar25,uVar20);
    fVar23 = CONCAT44(fVar22 >> 0x20 & global.0x1802cb770._4_4_,SUB84(fVar22,0) & global.0x1802cb770._0_4_) / fVar23;
    dVar28 = global.0x1802caff0;
    if (fVar23 <= global.0x1802caff0) {
        dVar28 = fVar23;
    }
    uVar21 = SUB84(global.0x1802cb780,0);
    uVar26 = global.0x1802cb780 >> 0x20;
    if (fVar10 < CONCAT44(uVar31,uVar30)) {
        dVar29 = CONCAT44(dVar29 >> 0x20 ^ uVar26,SUB84(dVar29,0) ^ uVar21);
    }
    *(arg1 + 0x458) = dVar29;
    if (dVar24 < CONCAT44(uVar25,uVar20)) {
        dVar28 = CONCAT44(dVar28 >> 0x20 ^ uVar26,SUB84(dVar28,0) ^ uVar21);
    }
    *(arg1 + 0x460) = dVar28;
    if ((*(arg1 + 0x428) == iVar5) && (*(arg2 + 0x4c) == 0)) {
        if ((((((fVar10 != fVar1) && (dVar24 != fVar2)) && (*(arg1 + 0x488) != iVar6)) &&
             ((*(arg1 + 0x480) != fVar3 && (*(arg1 + 0x450) != fVar4)))) &&
            ((*(arg1 + 0x478) != iVar8 && ((*(arg1 + 0x428) != iVar5 && (*(arg1 + 0x42c) != iVar7)))))) && (iVar18 == 0)
           ) {
            return 0;
        }
    }
    else {
        fcn.1801fa080(arg1);
    }
    return 1;
}

