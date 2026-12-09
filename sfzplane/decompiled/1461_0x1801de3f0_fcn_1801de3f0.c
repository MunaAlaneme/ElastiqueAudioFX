
ulong fcn.1801de3f0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar5;
    float8 fVar6;
    float8 fVar7;
    float8 fVar8;
    float8 fVar9;
    float8 fVar10;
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
    uint16_t uVar23;
    uint32_t uVar24;
    ulong uVar25;
    uint8_t uVar26;
    uint64_t uVar27;
    int64_t iVar28;
    uint32_t uVar29;
    uint32_t uVar30;
    int iVar31;
    uint64_t uVar32;
    float fVar33;
    float8 fVar34;
    ulong uStack_f0;
    float8 fStack_e8;
    uint32_t uStack_e0;
    uint uStack_dc;
    ulong uStack_d8;
    float8 fStack_c8;
    int iStack_c0;
    
    fVar33 = *arg1;
    fVar34 = fVar33;
    uStack_f0 = ABS(fVar34);
    if ((*(arg1 + 2) & 0x7f80) == 0x7f80) {
        if ((uStack_f0 == 0) && (uStack_f0._4_4_ == 0x7ff00000)) {
            fVar34 = fVar34 * global.0x1802f1900;
            uVar25 = 0x13;
            *arg2 = fVar34;
            *arg3 = fVar34;
        }
        else {
            uVar25 = 0;
            *arg2 = fVar33 * fVar33;
            *arg3 = fVar33 * fVar33;
        }
        return uVar25;
    }
    if (uStack_f0._6_2_ >> 4 < 0x303) {
        if (fVar34 == global.0x1802f1900) {
            fVar33 = *0x1802f18f8;
            *arg2 = *arg1;
            *arg3 = fVar33;
        }
        else {
            uStack_f0 = *0x1802f18f8 - uStack_f0;
            *arg2 = (fVar34 * *0x1802f18e8 - fVar34) * *0x1802f18f0;
            *arg3 = uStack_f0;
        }
        return 0;
    }
    if (uStack_f0._6_2_ >> 4 < 0x410) {
        fStack_c8 = global.0x1802f1900;
        iVar31 = 0;
    }
    else {
        uStack_d8 = ABS(fVar34);
        fVar3 = uStack_d8;
        uVar23 = uStack_d8._6_2_ >> 4;
        uVar24 = uVar23;
        uVar29 = fVar34 >> 0x3f;
        uVar27 = uVar29;
        if (uVar24 < 0x41d) {
            fVar34 = uStack_d8 * *0x1802f1960;
            uStack_dc = fVar34 >> 0x20;
            uStack_e0 = SUB84(fVar34,0);
            uVar30 = ((uStack_dc | 0xfff00000) << 0xb | uStack_e0 >> 0x15) >> (0x1eU - (fVar34 >> 0x34) & 0x1f);
            fVar34 = (uVar30 & 1) + uVar30;
            if (uVar24 < 0x416) {
                uStack_d8 = uStack_d8 - fVar34 * *0x1802f1970;
                fVar3 = uStack_d8 - fVar34 * *0x1802f1978;
                fStack_e8 = fVar3 - fVar34 * *0x1802f1980;
                fVar34 = (((uStack_d8 - fVar3) - fVar34 * *0x1802f1978) + ((fVar3 - fStack_e8) - fVar34 * *0x1802f1980))
                         - fVar34 * *0x1802f1988;
            }
            else {
                uStack_d8 = uStack_d8 - fVar34 * *0x1802f1990;
                fVar3 = uStack_d8 - fVar34 * *0x1802f1998;
                fVar1 = fVar3 - fVar34 * *0x1802f19a0;
                fVar3 = ((uStack_d8 - fVar3) - fVar34 * *0x1802f1998) + ((fVar3 - fVar1) - fVar34 * *0x1802f19a0);
                fVar16 = fVar3 + fVar1;
                fStack_e8 = fVar16 - fVar34 * *0x1802f19a8;
                fVar34 = ((fVar1 - fVar16) + fVar3 + ((fVar16 - fStack_e8) - fVar34 * *0x1802f19a8)) -
                         fVar34 * *0x1802f19b0;
            }
            fVar3 = *(uVar27 * 8 + 0x1802f1930);
            fStack_c8 = 0.0;
            fVar34 = fVar3 * fStack_e8 + fVar34 * fVar3;
            iVar31 = (uVar30 + 1 >> 1) * (uVar29 * -2 + 1);
        }
        else {
            uStack_d8 = CONCAT26(uStack_d8._6_2_ & 0x800f | (uVar24 - 200 & 0x7ff) << 4,uStack_d8);
            uStack_f0._4_4_ = uStack_d8 >> 0x20;
            uStack_f0 = CONCAT44(uStack_f0._4_4_,SUB84(fVar3,0)) & 0xfffffffff8000000;
            uStack_d8 = uStack_d8 - uStack_f0;
            iVar31 = (uVar24 - 0x41c) * 0x147ae >> 0x15;
            iVar28 = iVar31;
            fVar16 = uStack_d8 * *(iVar28 * 8 + 0x1802f19c0);
            fVar3 = uStack_f0 * *(iVar28 * 8 + 0x1802f19c8);
            fVar2 = uStack_d8 * *(iVar28 * 8 + 0x1802f19c8);
            fVar34 = fVar16 + fVar3;
            fVar3 = fVar3 + (fVar16 - fVar34);
            fVar34 = fVar34 - (fVar34 + fVar3 & global.0x1802f19b8 << (0x26U - (iVar31 * -0x19 + -0x1c + uVar23) & 0x3f)
                              );
            fVar4 = uStack_f0 * *(iVar28 * 8 + 0x1802f19d0);
            fVar16 = fVar2 + fVar34;
            fVar1 = fVar4 + fVar16;
            fVar34 = (fVar16 - fVar1) + fVar4 + (fVar34 - fVar16) + fVar2 + fVar3;
            fVar22 = uStack_d8 * *(iVar28 * 8 + 0x1802f19d0);
            fVar10 = uStack_f0 * *(iVar28 * 8 + 0x1802f19d8);
            fVar3 = fVar10 + fVar22 + fVar34 + fVar1;
            uVar26 = 0x33 - (fVar3 >> 0x34);
            uVar32 = fVar3 >> (uVar26 & 0x3f);
            uVar24 = uVar32;
            fVar1 = fVar1 - (uVar32 << (uVar26 & 0x3f));
            fVar3 = fVar34 + fVar1;
            fVar16 = fVar3 + *((uVar24 & 1) * 8 + 0x1802f1920);
            fVar2 = fVar16 + fVar22;
            iVar31 = (uVar29 * -2 + 1) * (uVar24 + 1 >> 1);
            fVar11 = uStack_d8 * *(iVar28 * 8 + 0x1802f19d8);
            fVar4 = fVar2 + fVar10;
            fVar5 = fVar11 + fVar4;
            fVar12 = uStack_f0 * *(iVar28 * 8 + 0x1802f19e0);
            fVar6 = fVar12 + fVar5;
            fVar13 = uStack_d8 * *(iVar28 * 8 + 0x1802f19e0);
            fVar7 = fVar13 + fVar6;
            fVar14 = uStack_f0 * *(iVar28 * 8 + 0x1802f19e8);
            fVar8 = fVar14 + fVar7;
            fVar9 = uStack_d8 * *(iVar28 * 8 + 0x1802f19e8) + uStack_f0 * *(iVar28 * 8 + 0x1802f19f0);
            fVar17 = fVar9 + fVar8;
            fVar18 = uStack_d8 * *(iVar28 * 8 + 0x1802f19f0) + uStack_f0 * *(iVar28 * 8 + 0x1802f19f8);
            fVar19 = fVar18 + fVar17;
            fVar20 = uStack_d8 * *(iVar28 * 8 + 0x1802f19f8) + uStack_f0 * *(iVar28 * 8 + 0x1802f1a00);
            fVar21 = fVar20 + fVar19;
            fVar15 = fVar21 * *0x1802f1940;
            fVar15 = (fVar21 + fVar15) - fVar15;
            fVar34 = (fVar19 - fVar15) + fVar20 +
                     (fVar17 - fVar19) + fVar18 +
                     (fVar8 - fVar17) + fVar9 +
                     (fVar7 - fVar8) + fVar14 +
                     (fVar6 - fVar7) + fVar13 +
                     (fVar5 - fVar6) + fVar12 +
                     (fVar4 - fVar5) + fVar11 +
                     (fVar2 - fVar4) + fVar10 + (fVar16 - fVar2) + fVar22 + (fVar1 - fVar3) + fVar34;
            fVar3 = fVar34 * *0x1802f1950 + (fVar34 + fVar15) * *0x1802f1958;
            fVar16 = fVar3 + fVar15 * *0x1802f1950;
            fVar34 = fVar16 * *(uVar27 * 8 + 0x1802f1930);
            fStack_c8 = ((fVar15 * *0x1802f1950 - fVar16) + fVar3) * *(uVar27 * 8 + 0x1802f1930);
        }
    }
    fVar3 = fVar34 * *0x1802f1880 + *0x1802f1888;
    iStack_c0 = SUB84(fVar3,0);
    fVar3 = fVar3 - *0x1802f1888;
    fVar34 = fVar34 - fVar3 * *0x1802f1890;
    fVar21 = fVar34 - fVar3 * *0x1802f1898;
    fVar16 = fVar21 * fVar21;
    fVar22 = (((fStack_c8 - fVar3 * *0x1802f1898) - fVar3 * *0x1802f18a0) + fVar34) - fVar21;
    fVar17 = (((fVar16 * *0x1802f18e0 + *0x1802f18d8) * fVar16 + *0x1802f18d0) * fVar16 + *0x1802f18c8) * fVar16;
    fVar18 = (((fVar16 * *0x1802f18c0 + *0x1802f18b8) * fVar16 + *0x1802f18b0) * fVar16 + *0x1802f18a8) * fVar16 *
             fVar21;
    uVar27 = (iStack_c0 + iVar31 * 0x10 & 0x3fU) << 2;
    uVar32 = (iStack_c0 + 0x10 + iVar31 * 0x10 & 0x3fU) << 2;
    fVar34 = *(uVar27 * 8 + 0x1802f1080);
    fVar3 = *(uVar27 * 8 + 0x1802f1088);
    fVar16 = *(uVar32 * 8 + 0x1802f1080);
    fVar1 = *(uVar32 * 8 + 0x1802f1088);
    fVar19 = fVar21 * *(uVar32 * 8 + 0x1802f1098);
    fVar4 = fVar16 + *(uVar32 * 8 + 0x1802f1098);
    fVar20 = fVar21 * *(uVar27 * 8 + 0x1802f1098);
    fVar5 = fVar34 + *(uVar27 * 8 + 0x1802f1098);
    fVar34 = fVar21 * fVar34;
    fVar6 = fVar19 + fVar1;
    fVar16 = fVar21 * fVar16;
    fVar7 = fVar20 + fVar3;
    fVar8 = fVar34 + fVar7;
    fVar2 = *(uVar32 * 8 + 0x1802f1090);
    fVar9 = fVar16 + fVar6;
    *arg2 = fVar8 + fVar18 * fVar5 + fVar17 * fVar3 + fVar22 * (fVar5 - fVar21 * fVar3) + *(uVar27 * 8 + 0x1802f1090) +
                    fVar20 + (fVar3 - fVar7) + fVar34 + (fVar7 - fVar8);
    *arg3 = fVar9 + fVar18 * fVar4 + fVar17 * fVar1 + fVar22 * (fVar4 - fVar21 * fVar1) + fVar2 +
                    fVar19 + (fVar1 - fVar6) + (fVar6 - fVar9) + fVar16;
    return 0;
}

