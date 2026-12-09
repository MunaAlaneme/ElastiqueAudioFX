
uint32_t fcn.1801e8c40(ulong noname_0,int64_t arg1)

{
    float8 fVar1;
    uint16_t uVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    uint8_t uVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    uint32_t uVar8;
    int iVar9;
    int64_t iVar10;
    float8 in_XMM0_Qa;
    float8 fVar11;
    float8 fVar12;
    float8 fVar13;
    float8 fVar14;
    float8 fVar15;
    float8 fVar16;
    float8 fVar17;
    float8 fVar18;
    float8 fVar19;
    float8 fVar20;
    float8 fVar21;
    float8 fVar22;
    float8 fVar23;
    float8 fVar24;
    float8 fVar25;
    float8 fVar26;
    float8 fVar27;
    float8 fVar28;
    float8 fVar29;
    float8 fVar30;
    float8 fVar31;
    float8 fVar32;
    int64_t var_8h;
    int64_t var_10h;
    int64_t var_bp_20h;
    int64_t var_28h;
    int64_t var_30h;
    int64_t var_40h;
    int64_t var_50h;
    ulong uStack_48;
    uint32_t uStack_28;
    uint uStack_24;
    float8 fStack_20;
    
    var_10h = ABS(in_XMM0_Qa);
    iVar10 = var_10h;
    uVar2 = var_10h._6_2_ >> 4;
    uVar6 = uVar2;
    uVar3 = in_XMM0_Qa >> 0x3f;
    uVar4 = uVar3;
    if (0x41c < uVar6) {
        var_10h = CONCAT26(var_10h._6_2_ & 0x800f | (uVar6 - 200 & 0x7ff) << 4,var_10h);
        iVar9 = (uVar6 - 0x41c) * 0x147ae >> 0x15;
        uStack_48._4_4_ = var_10h >> 0x20;
        uStack_48 = CONCAT44(uStack_48._4_4_,iVar10) & 0xfffffffff8000000;
        iVar10 = iVar9;
        fVar18 = var_10h - uStack_48;
        fVar15 = *(iVar10 * 8 + 0x1802f3280) * fVar18;
        fVar20 = uStack_48 * *(iVar10 * 8 + 0x1802f3288);
        fVar11 = fVar15 + fVar20;
        fVar20 = fVar20 + (fVar15 - fVar11);
        fVar16 = *(iVar10 * 8 + 0x1802f3288) * fVar18;
        fVar11 = fVar11 - (fVar11 + fVar20 & global.0x1802f3278 << (0x26U - (iVar9 * -0x19 + -0x1c + uVar2) & 0x3f));
        fVar15 = fVar11 + fVar16;
        fVar26 = uStack_48 * *(iVar10 * 8 + 0x1802f3290);
        fVar21 = fVar15 + fVar26;
        fVar22 = *(iVar10 * 8 + 0x1802f3290) * fVar18;
        fVar11 = fVar26 + (fVar15 - fVar21) + fVar16 + (fVar11 - fVar15) + fVar20;
        fVar12 = uStack_48 * *(iVar10 * 8 + 0x1802f3298);
        fVar15 = fVar21 + fVar11 + fVar22 + fVar12;
        uVar5 = 0x33 - (fVar15 >> 0x34);
        uVar7 = fVar15 >> (uVar5 & 0x3f);
        uVar6 = uVar7;
        fVar21 = fVar21 - (uVar7 << (uVar5 & 0x3f));
        fVar27 = fVar21 + fVar11;
        fVar15 = fVar27 + *((uVar6 & 1) * 8 + 0x1802f31e0);
        fVar28 = fVar15 + fVar22;
        fVar20 = fVar28 + fVar12;
        fVar29 = *(iVar10 * 8 + 0x1802f3298) * fVar18;
        fVar13 = fVar20 + fVar29;
        fVar26 = uStack_48 * *(iVar10 * 8 + 0x1802f32a0);
        fVar23 = fVar13 + fVar26;
        fVar24 = *(iVar10 * 8 + 0x1802f32a0) * fVar18;
        fVar1 = uStack_48 * *(iVar10 * 8 + 0x1802f32a8);
        fVar30 = fVar23 + fVar24;
        fVar16 = fVar30 + fVar1;
        fVar31 = *(iVar10 * 8 + 0x1802f32a8) * fVar18 + uStack_48 * *(iVar10 * 8 + 0x1802f32b0);
        fVar14 = fVar16 + fVar31;
        fVar25 = *(iVar10 * 8 + 0x1802f32b0) * fVar18 + uStack_48 * *(iVar10 * 8 + 0x1802f32b8);
        fVar19 = fVar18 * *(iVar10 * 8 + 0x1802f32b8) + uStack_48 * *(iVar10 * 8 + 0x1802f32c0);
        fVar18 = fVar14 + fVar25;
        fVar17 = fVar18 + fVar19;
        fVar32 = fVar17 * *0x1802f3200;
        fVar32 = (fVar17 + fVar32) - fVar32;
        fVar11 = fVar19 + (fVar18 - fVar32) +
                 fVar25 + (fVar14 - fVar18) +
                 fVar31 + (fVar16 - fVar14) +
                 fVar1 + (fVar30 - fVar16) +
                 fVar24 + (fVar23 - fVar30) +
                 fVar26 + (fVar13 - fVar23) +
                 fVar29 + (fVar20 - fVar13) +
                 (fVar28 - fVar20) + fVar12 + (fVar15 - fVar28) + fVar22 + (fVar21 - fVar27) + fVar11;
        fVar26 = global.0x1802f3210 * fVar11 + (fVar11 + fVar32) * *0x1802f3218;
        fVar32 = fVar32 * global.0x1802f3210;
        fVar15 = fVar32 + fVar26;
        fVar11 = *(uVar4 * 8 + 0x1802f31f0);
        *arg1 = fVar15 * *(uVar4 * 8 + 0x1802f31f0);
        *(arg1 + 8) = ((fVar32 - fVar15) + fVar26) * fVar11;
        return (uVar3 * -2 + 1) * (uVar6 + 1 >> 1) & 3;
    }
    fVar11 = global.0x1802f3220 * var_10h;
    uStack_24 = fVar11 >> 0x20;
    uStack_28 = SUB84(fVar11,0);
    uVar8 = ((uStack_24 | 0xfff00000) << 0xb | uStack_28 >> 0x15) >> (0x1eU - (fVar11 >> 0x34) & 0x1f);
    fVar11 = (uVar8 & 1) + uVar8;
    if (uVar6 < 0x416) {
        fVar15 = var_10h - global.0x1802f3230 * fVar11;
        fVar26 = fVar15 - global.0x1802f3238 * fVar11;
        fStack_20 = fVar26 - global.0x1802f3240 * fVar11;
        fVar11 = (((fVar15 - fVar26) - global.0x1802f3238 * fVar11) +
                 ((fVar26 - fStack_20) - global.0x1802f3240 * fVar11)) - fVar11 * global.0x1802f3248;
    }
    else {
        fVar26 = var_10h - global.0x1802f3250 * fVar11;
        fVar16 = fVar26 - global.0x1802f3258 * fVar11;
        fVar15 = fVar16 - global.0x1802f3260 * fVar11;
        fVar16 = ((fVar26 - fVar16) - global.0x1802f3258 * fVar11) + ((fVar16 - fVar15) - global.0x1802f3260 * fVar11);
        fVar26 = fVar15 + fVar16;
        fStack_20 = fVar26 - global.0x1802f3268 * fVar11;
        fVar11 = ((fVar15 - fVar26) + fVar16 + ((fVar26 - fStack_20) - global.0x1802f3268 * fVar11)) -
                 fVar11 * global.0x1802f3270;
    }
    fVar15 = *(uVar4 * 8 + 0x1802f31f0);
    fStack_20 = fStack_20 * fVar15;
    fVar11 = fVar11 * fVar15;
    fVar15 = fStack_20 + fVar11;
    *(arg1 + 8) = fVar11 + (fStack_20 - fVar15);
    *arg1 = fVar15;
    return (uVar3 * -2 + 1) * (uVar8 + 1 >> 1) & 3;
}

