
ulong sym.sfzplane_x64.dll_SfAudio_ExtractChannelPair
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int32_t arg_60h)

{
    uint16_t uVar1;
    double dVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    double dVar7;
    double dVar8;
    int iVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    int iVar12;
    uint32_t uVar13;
    ulong uVar14;
    uint8_t *puVar15;
    uint8_t *puVar16;
    uint8_t *puVar17;
    uint8_t *puVar18;
    ushort *puVar19;
    uint *puVar20;
    ulong *puVar21;
    uint64_t uVar22;
    int64_t iVar23;
    double dVar24;
    double dVar25;
    float8 fVar26;
    uint uStackX_8;
    uint uStackX_18;
    int iStackX_20;
    uint32_t in_stack_00000028;
    int64_t var_40h;
    int16_t var_50h;
    int16_t var_52h;
    int64_t var_58h;
    
    uVar22 = in_stack_00000028;
    iVar9 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg4);
    dVar8 = global.0x1802cf860;
    dVar7 = global.0x1802cf850;
    dVar6 = global.0x1802cf838;
    dVar5 = global.0x1802cf830;
    dVar4 = global.0x1802cf818;
    dVar3 = global.0x1802cf810;
    dVar25 = global.0x1802cf800;
    dVar24 = global.0x1802cf7f8;
    dVar2 = global.0x1802cc820;
    uVar1 = *(arg4 + 0xc);
    uVar11 = uVar1;
    uVar10 = uVar1 / *(arg4 + 2);
    iVar23 = uVar10;
    if (*(arg4 + 2) == 2) {
        uVar14 = sym.sfzplane_x64.dll_SfAudio_Copy(arg4,arg1,arg4,arg3);
        return uVar14;
    }
    puVar15 = uVar10 * arg2 + arg3;
    if (iVar9 - 0x10U < 0x12) {
        uVar13 = uVar1;
    //switch table (18 cases) at 0x180248ea8
        switch(iVar9) {
        case 0x10:
            iVar9 = 0;
            if (3 < in_stack_00000028) {
                iVar12 = uVar13 - uVar10;
                uVar13 = (in_stack_00000028 - 4 >> 2) + 1;
                uVar22 = uVar13;
                iVar9 = uVar13 * 4;
                do {
                    puVar17 = puVar15 + iVar23;
                    fVar26 = ((*puVar15 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *arg1 = uStackX_8 ^ 0x80;
                    puVar18 = arg1 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    fVar26 = ((*puVar17 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *puVar18 = uStackX_8 ^ 0x80;
                    puVar18 = puVar18 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    fVar26 = ((*puVar15 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *puVar18 = uStackX_8 ^ 0x80;
                    puVar18 = puVar18 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    fVar26 = ((*puVar17 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *puVar18 = uStackX_8 ^ 0x80;
                    puVar18 = puVar18 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    fVar26 = ((*puVar15 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *puVar18 = uStackX_8 ^ 0x80;
                    puVar18 = puVar18 + iVar23;
                    puVar16 = puVar17 + iVar12;
                    fVar26 = ((*puVar17 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *puVar18 = uStackX_8 ^ 0x80;
                    puVar18 = puVar18 + iVar23;
                    fVar26 = ((*puVar16 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *puVar18 = uStackX_8 ^ 0x80;
                    puVar15 = puVar16 + iVar23 + iVar12;
                    fVar26 = ((puVar16[iVar23] ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    puVar18[iVar23] = uStackX_8 ^ 0x80;
                    arg1 = puVar18 + iVar23 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (iVar9 < in_stack_00000028) {
                uVar22 = in_stack_00000028 - iVar9;
                do {
                    puVar17 = puVar15 + iVar23;
                    fVar26 = ((*puVar15 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *arg1 = uStackX_8 ^ 0x80;
                    puVar15 = puVar17 + (uVar11 - uVar10);
                    fVar26 = ((*puVar17 ^ 0x80) << 8) * dVar25 * dVar4;
                    if (dVar7 <= fVar26) {
                        dVar24 = dVar3;
                        if (fVar26 <= dVar3) {
                            dVar24 = fVar26;
                        }
                    }
                    else {
                        dVar24 = dVar7;
                    }
                    uStackX_8._0_1_ = SUB81(dVar24 + dVar2,0);
                    *(arg1 + iVar23) = uStackX_8 ^ 0x80;
                    arg1 = arg1 + iVar23 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
            break;
        case 0x11:
            if (0 < in_stack_00000028) {
                do {
                    puVar17 = puVar15 + iVar23;
                    *arg1 = *puVar15;
                    puVar15 = puVar17 + (uVar13 - uVar10);
                    *(arg1 + iVar23) = *puVar17;
                    arg1 = arg1 + iVar23 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
            break;
        case 0x12:
            iVar9 = 0;
            if (3 < in_stack_00000028) {
                iVar12 = uVar13 - uVar10;
                uVar11 = (in_stack_00000028 - 4 >> 2) + 1;
                uVar22 = uVar11;
                iVar9 = uVar11 * 4;
                do {
                    puVar17 = puVar15 + iVar23;
                    uStackX_8 = CONCAT22(puVar15[2],*puVar15);
                    fVar26 = uStackX_8 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *arg1 = iStackX_20;
                    *(arg1 + 2) = iStackX_20 >> 0x10;
                    puVar19 = arg1 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    uStackX_18 = CONCAT22(puVar17[2],*puVar17);
                    fVar26 = uStackX_18 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    puVar19 = puVar19 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    uStackX_8 = CONCAT22(puVar15[2],*puVar15);
                    fVar26 = uStackX_8 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    puVar19 = puVar19 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    uStackX_18 = CONCAT22(puVar17[2],*puVar17);
                    fVar26 = uStackX_18 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    puVar19 = puVar19 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    uStackX_8 = CONCAT22(puVar15[2],*puVar15);
                    fVar26 = uStackX_8 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    puVar19 = puVar19 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    uStackX_18 = CONCAT22(puVar17[2],*puVar17);
                    fVar26 = uStackX_18 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    puVar19 = puVar19 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    uStackX_8 = CONCAT22(puVar15[2],*puVar15);
                    fVar26 = uStackX_8 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    puVar19 = puVar19 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    uStackX_18 = CONCAT22(puVar17[2],*puVar17);
                    fVar26 = uStackX_18 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    arg1 = puVar19 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (iVar9 < in_stack_00000028) {
                uVar22 = in_stack_00000028 - iVar9;
                do {
                    puVar17 = puVar15 + iVar23;
                    uStackX_8 = CONCAT22(puVar15[2],*puVar15);
                    fVar26 = uStackX_8 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *arg1 = iStackX_20;
                    *(arg1 + 2) = iStackX_20 >> 0x10;
                    puVar19 = arg1 + iVar23;
                    puVar15 = puVar17 + (uVar13 - uVar10);
                    uStackX_18 = CONCAT22(puVar17[2],*puVar17);
                    fVar26 = uStackX_18 * dVar24 * dVar6;
                    if (dVar8 <= fVar26) {
                        dVar25 = dVar5;
                        if (fVar26 <= dVar5) {
                            dVar25 = fVar26;
                        }
                    }
                    else {
                        dVar25 = dVar8;
                    }
                    iStackX_20 = SUB84(dVar25 + dVar2,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *puVar19 = iStackX_20;
                    *(puVar19 + 1) = iStackX_20 >> 0x10;
                    arg1 = puVar19 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
            break;
        case 0x13:
            if (0 < in_stack_00000028) {
                do {
                    puVar17 = puVar15 + iVar23;
                    *arg1 = *puVar15;
                    puVar15 = puVar17 + (uVar13 - uVar10);
                    *(arg1 + iVar23) = *puVar17;
                    arg1 = arg1 + iVar23 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
            break;
        default:
            goto code_r0x000180248e8d;
        case 0x20:
            iVar9 = 0;
            if (3 < in_stack_00000028) {
                iVar12 = uVar11 - uVar10;
                uVar11 = (in_stack_00000028 - 4 >> 2) + 1;
                uVar22 = uVar11;
                iVar9 = uVar11 * 4;
                do {
                    puVar17 = puVar15 + iVar23;
                    *arg1 = *puVar15;
                    puVar15 = puVar17 + iVar12;
                    *(arg1 + iVar23) = *puVar17;
                    puVar20 = arg1 + iVar23 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    *puVar20 = *puVar15;
                    puVar20 = puVar20 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    *puVar20 = *puVar17;
                    puVar20 = puVar20 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    *puVar20 = *puVar15;
                    puVar20 = puVar20 + iVar23;
                    puVar18 = puVar17 + iVar12;
                    *puVar20 = *puVar17;
                    puVar20 = puVar20 + iVar23;
                    *puVar20 = *puVar18;
                    puVar20 = puVar20 + iVar23;
                    puVar15 = puVar18 + iVar23 + iVar12;
                    *puVar20 = *(puVar18 + iVar23);
                    arg1 = puVar20 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (iVar9 < in_stack_00000028) {
                uVar22 = in_stack_00000028 - iVar9;
                do {
                    puVar17 = puVar15 + iVar23;
                    *arg1 = *puVar15;
                    puVar15 = puVar17 + (uVar13 - uVar10);
                    *(arg1 + iVar23) = *puVar17;
                    arg1 = arg1 + iVar23 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
            break;
        case 0x21:
            iVar9 = 0;
            if (3 < in_stack_00000028) {
                iVar12 = uVar1 - uVar10;
                uVar13 = (in_stack_00000028 - 4 >> 2) + 1;
                uVar22 = uVar13;
                iVar9 = uVar13 * 4;
                do {
                    puVar17 = puVar15 + iVar23;
                    *arg1 = *puVar15;
                    puVar15 = puVar17 + iVar12;
                    *(arg1 + iVar23) = *puVar17;
                    puVar21 = arg1 + iVar23 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    *puVar21 = *puVar15;
                    puVar21 = puVar21 + iVar23;
                    puVar15 = puVar17 + iVar12;
                    *puVar21 = *puVar17;
                    puVar21 = puVar21 + iVar23;
                    puVar17 = puVar15 + iVar23;
                    *puVar21 = *puVar15;
                    puVar21 = puVar21 + iVar23;
                    puVar18 = puVar17 + iVar12;
                    *puVar21 = *puVar17;
                    puVar21 = puVar21 + iVar23;
                    *puVar21 = *puVar18;
                    puVar21 = puVar21 + iVar23;
                    puVar15 = puVar18 + iVar23 + iVar12;
                    *puVar21 = *(puVar18 + iVar23);
                    arg1 = puVar21 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (iVar9 < in_stack_00000028) {
                uVar22 = in_stack_00000028 - iVar9;
                do {
                    puVar17 = puVar15 + iVar23;
                    *arg1 = *puVar15;
                    puVar15 = puVar17 + (uVar11 - uVar10);
                    *(arg1 + iVar23) = *puVar17;
                    arg1 = arg1 + iVar23 + iVar23;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
        }
        uVar14 = 0;
    }
    else {
code_r0x000180248e8d:
        uVar14 = 0x80004005;
    }
    return uVar14;
}

