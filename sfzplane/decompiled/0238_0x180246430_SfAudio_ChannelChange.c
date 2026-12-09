
ulong sym.sfzplane_x64.dll_SfAudio_ChannelChange
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int32_t arg_60h)

{
    uint *puVar1;
    float fVar2;
    char cVar3;
    uint8_t uVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    uint16_t uVar8;
    uint16_t uVar9;
    ushort uVar10;
    int16_t iVar11;
    int iVar12;
    float fVar13;
    unkbyte3 Var14;
    unkbyte3 Var15;
    unkbyte3 Var16;
    double dVar17;
    double dVar18;
    double dVar19;
    double dVar20;
    double dVar21;
    double dVar22;
    double dVar23;
    double dVar24;
    double dVar25;
    double dVar26;
    double dVar27;
    double dVar28;
    double dVar29;
    double dVar30;
    double dVar31;
    uint uVar32;
    uint32_t uVar33;
    int iVar34;
    ulong uVar35;
    int iVar36;
    ulong *puVar37;
    char *pcVar38;
    char *pcVar39;
    uint8_t *puVar40;
    uint8_t *puVar41;
    uint16_t *puVar42;
    ushort *puVar43;
    ushort *puVar44;
    ushort *puVar45;
    int16_t *piVar46;
    int16_t *piVar47;
    int16_t *piVar48;
    ushort *puVar49;
    int *piVar50;
    int *piVar51;
    int *piVar52;
    float *pfVar53;
    float *pfVar54;
    float *pfVar55;
    float8 *pfVar56;
    float8 *pfVar57;
    int64_t iVar58;
    uint64_t uVar59;
    uint64_t uVar60;
    ulong *puVar61;
    double dVar62;
    double dVar63;
    float8 fVar64;
    float8 fVar65;
    float8 fVar66;
    float8 fVar67;
    uchar uStackX_9;
    uint uStackX_10;
    int iStackX_20;
    uint32_t in_stack_00000028;
    int64_t var_bp_40h;
    int16_t var_48h;
    int16_t var_4ah;
    int64_t var_bp_50h;
    int8_t var_59h;
    int16_t var_5ah;
    uchar uStack_78;
    
    uVar32 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg4);
    dVar31 = global.0x1802cf868;
    dVar30 = global.0x1802cf860;
    dVar29 = global.0x1802cf858;
    dVar28 = global.0x1802cf850;
    dVar27 = global.0x1802cf848;
    dVar26 = global.0x1802cf840;
    dVar25 = global.0x1802cf838;
    dVar24 = global.0x1802cf830;
    dVar23 = global.0x1802cf828;
    dVar22 = global.0x1802cf820;
    dVar21 = global.0x1802cf818;
    dVar20 = global.0x1802cf810;
    dVar19 = global.0x1802cf808;
    dVar18 = global.0x1802cf800;
    dVar63 = global.0x1802cf7f8;
    dVar62 = global.0x1802cf7f0;
    dVar17 = global.0x1802cc820;
    uVar5 = *(arg4 + 2);
    uVar6 = *(arg4 + 0xc);
    iVar58 = uVar6 / uVar5;
    uVar33 = arg2;
    iVar36 = (uVar6 / uVar5) * uVar33;
    if (uVar5 == uVar33) {
        uVar35 = sym.sfzplane_x64.dll_SfAudio_Copy(arg4,arg1,arg4,arg3);
        return uVar35;
    }
    if (uVar5 < uVar33) {
        if (uVar5 == 1) {
            puVar37 = iVar36 * in_stack_00000028 + arg1;
            puVar61 = uVar6 * in_stack_00000028 + arg3;
            if (in_stack_00000028 < 1) {
                return 0;
            }
            uVar59 = in_stack_00000028;
            do {
                puVar61 = puVar61 - uVar6;
                if (0 < uVar33) {
                    uVar60 = arg2 & 0xffffffff;
                    do {
                        puVar37 = puVar37 - iVar58;
    //switch table (6 cases) at 0x1802472fc
                        switch(uVar32) {
                        case 0x10:
                        case 0x31:
                            *puVar37 = *puVar61;
                            break;
                        case 0x11:
                        case 0x40:
                            *puVar37 = *puVar61;
                            break;
                        case 0x12:
                        case 0x41:
                            *puVar37 = *puVar61;
                            *(puVar37 + 2) = *(puVar61 + 2);
                            break;
                        case 0x13:
                        case 0x20:
                        case 0x30:
                        case 0x42:
                            *puVar37 = *puVar61;
                            break;
                        case 0x21:
                            *puVar37 = *puVar61;
                        }
                        uVar60 = uVar60 - 1;
                    } while (uVar60 != 0);
                }
                uVar59 = uVar59 - 1;
            } while (uVar59 != 0);
            return 0;
        }
    }
    else if (uVar33 == 1) {
    //switch table (51 cases) at 0x180247348
        switch(uVar32) {
        case 0x10:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            uVar4 = *arg3;
                            puVar40 = arg3 + iVar58;
                            puVar41 = puVar40 + iVar58;
                            arg3 = puVar41 + iVar58 + iVar58;
                            fVar67 = fVar67 + (uVar4 ^ 0x80) * dVar19 + (*puVar40 ^ 0x80) * dVar19 +
                                     (*puVar41 ^ 0x80) * dVar19 + (puVar41[iVar58] ^ 0x80) * dVar19;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            uVar4 = *arg3;
                            arg3 = arg3 + iVar58;
                            fVar67 = fVar67 + (uVar4 ^ 0x80) * dVar19;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar21;
                    if (dVar28 <= fVar67) {
                        dVar62 = dVar20;
                        if (fVar67 <= dVar20) {
                            dVar62 = fVar67;
                        }
                    }
                    else {
                        dVar62 = dVar28;
                    }
                    iStackX_20._0_1_ = SUB81(dVar62 + dVar17,0);
                    *arg1 = iStackX_20 ^ 0x80;
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        case 0x11:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            iVar11 = *arg3;
                            piVar46 = arg3 + iVar58;
                            piVar47 = piVar46 + iVar58;
                            piVar48 = piVar47 + iVar58;
                            arg3 = piVar48 + iVar58;
                            fVar67 = fVar67 + iVar11 * dVar18 + *piVar46 * dVar18 + *piVar47 * dVar18 +
                                     *piVar48 * dVar18;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            iVar11 = *arg3;
                            arg3 = arg3 + iVar58;
                            fVar67 = fVar67 + iVar11 * dVar18;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar23;
                    if (dVar29 <= fVar67) {
                        dVar62 = dVar22;
                        if (fVar67 <= dVar22) {
                            dVar62 = fVar67;
                        }
                    }
                    else {
                        dVar62 = dVar29;
                    }
                    iStackX_20._0_2_ = SUB82(dVar62 + dVar17,0);
                    *arg1 = iStackX_20;
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        case 0x12:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            puVar49 = arg3 + iVar58;
                            uStackX_10 = CONCAT22(*(arg3 + 2),*arg3);
                            fVar64 = uStackX_10;
                            puVar43 = puVar49 + iVar58;
                            uStackX_10 = CONCAT22(*(puVar49 + 1),*puVar49);
                            fVar65 = uStackX_10;
                            puVar49 = puVar43 + iVar58;
                            uStackX_10 = CONCAT22(*(puVar43 + 1),*puVar43);
                            fVar66 = uStackX_10;
                            arg3 = puVar49 + iVar58;
                            uStackX_10 = CONCAT22(*(puVar49 + 1),*puVar49);
                            fVar67 = fVar67 + fVar64 * dVar63 + fVar65 * dVar63 + fVar66 * dVar63 + uStackX_10 * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            uVar10 = *arg3;
                            pcVar38 = arg3 + 2;
                            arg3 = arg3 + iVar58;
                            uStackX_10 = CONCAT22(*pcVar38,uVar10);
                            fVar67 = fVar67 + uStackX_10 * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar25;
                    if (dVar30 <= fVar67) {
                        dVar62 = dVar24;
                        if (fVar67 <= dVar24) {
                            dVar62 = fVar67;
                        }
                    }
                    else {
                        dVar62 = dVar30;
                    }
                    iStackX_20 = SUB84(dVar62 + dVar17,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *arg1 = iStackX_20;
                    *(arg1 + 2) = iStackX_20 >> 0x10;
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        case 0x13:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            iVar12 = *arg3;
                            piVar50 = arg3 + iVar58;
                            piVar51 = piVar50 + iVar58;
                            piVar52 = piVar51 + iVar58;
                            arg3 = piVar52 + iVar58;
                            fVar67 = fVar67 + iVar12 * dVar62 + *piVar50 * dVar62 + *piVar51 * dVar62 +
                                     *piVar52 * dVar62;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            iVar34 = *arg3;
                            arg3 = arg3 + iVar58;
                            fVar67 = fVar67 + iVar34 * dVar62;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar27;
                    if (dVar31 <= fVar67) {
                        dVar63 = dVar26;
                        if (fVar67 <= dVar26) {
                            dVar63 = fVar67;
                        }
                    }
                    else {
                        dVar63 = dVar31;
                    }
                    iStackX_20 = SUB84(dVar63 + dVar17,0);
                    *arg1 = iStackX_20;
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        default:
            goto code_r0x0001802472e0;
        case 0x20:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar13 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            fVar2 = *arg3;
                            pfVar53 = arg3 + iVar58;
                            pfVar54 = pfVar53 + iVar58;
                            pfVar55 = pfVar54 + iVar58;
                            arg3 = pfVar55 + iVar58;
                            fVar13 = fVar13 + fVar2 + *pfVar53 + *pfVar54 + *pfVar55;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            fVar2 = *arg3;
                            arg3 = arg3 + iVar58;
                            fVar13 = fVar13 + fVar2;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    *arg1 = fVar13;
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        case 0x21:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            pfVar56 = arg3 + iVar58 + iVar58;
                            pfVar57 = pfVar56 + iVar58;
                            fVar67 = fVar67 + *arg3 + *(arg3 + iVar58) + *pfVar56 + *pfVar57;
                            arg3 = pfVar57 + iVar58;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            fVar67 = fVar67 + *arg3;
                            arg3 = arg3 + iVar58;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    *arg1 = fVar67;
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
            }
            break;
        case 0x31:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            cVar3 = *arg3;
                            pcVar38 = arg3 + iVar58;
                            pcVar39 = pcVar38 + iVar58;
                            arg3 = pcVar39 + iVar58 + iVar58;
                            fVar67 = fVar67 + cVar3 * dVar19 + *pcVar38 * dVar19 + *pcVar39 * dVar19 +
                                     pcVar39[iVar58] * dVar19;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            cVar3 = *arg3;
                            arg3 = arg3 + iVar58;
                            fVar67 = fVar67 + cVar3 * dVar19;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar21;
                    if (dVar28 <= fVar67) {
                        dVar62 = dVar20;
                        if (fVar67 <= dVar20) {
                            dVar62 = fVar67;
                        }
                    }
                    else {
                        dVar62 = dVar28;
                    }
                    iStackX_20._0_1_ = SUB81(dVar62 + dVar17,0);
                    *arg1 = iStackX_20;
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        case 0x40:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            uVar6 = *arg3;
                            uVar7 = *(arg3 + iVar58);
                            puVar42 = arg3 + iVar58 + iVar58;
                            uVar8 = *puVar42;
                            puVar42 = puVar42 + iVar58;
                            uVar9 = *puVar42;
                            arg3 = puVar42 + iVar58;
                            fVar67 = (uVar6 << 8 | uVar6 >> 8) * dVar18 + fVar67 + (uVar7 << 8 | uVar7 >> 8) * dVar18 +
                                     (uVar8 << 8 | uVar8 >> 8) * dVar18 + (uVar9 >> 8 | uVar9 << 8) * dVar18;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            uVar5 = *arg3;
                            arg3 = arg3 + iVar58;
                            fVar67 = fVar67 + (uVar5 >> 8 | uVar5 << 8) * dVar18;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar23;
                    if (dVar29 <= fVar67) {
                        dVar62 = dVar22;
                        if (fVar67 <= dVar22) {
                            dVar62 = fVar67;
                        }
                    }
                    else {
                        dVar62 = dVar29;
                    }
                    if (dVar29 <= fVar67) {
                        dVar63 = dVar22;
                        if (fVar67 <= dVar22) {
                            dVar63 = fVar67;
                        }
                    }
                    else {
                        dVar63 = dVar29;
                    }
                    uStack_78 = SUB81(dVar62 + dVar17,0);
                    *arg1 = CONCAT11(uStack_78,dVar63 + dVar17 >> 8);
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        case 0x41:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            puVar49 = arg3 + 2;
                            puVar43 = arg3 + iVar58;
                            uStackX_9 = *arg3 >> 8;
                            Var14 = CONCAT21(*arg3,uStackX_9);
                            puVar44 = puVar43 + iVar58;
                            uStackX_9 = *puVar43 >> 8;
                            Var15 = CONCAT21(*puVar43,uStackX_9);
                            puVar45 = puVar44 + iVar58;
                            uStackX_9 = *puVar44 >> 8;
                            Var16 = CONCAT21(*puVar44,uStackX_9);
                            arg3 = puVar45 + iVar58;
                            uStackX_9 = *puVar45 >> 8;
                            fVar67 = fVar67 + CONCAT31(Var14,*puVar49) * dVar63 +
                                     CONCAT31(Var15,*(puVar43 + 1)) * dVar63 + CONCAT31(Var16,*(puVar44 + 1)) * dVar63
                                     + CONCAT31(CONCAT21(*puVar45,uStackX_9),*(puVar45 + 1)) * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            uVar10 = *arg3;
                            puVar49 = arg3 + 2;
                            arg3 = arg3 + iVar58;
                            uStackX_9 = uVar10 >> 8;
                            fVar67 = fVar67 + CONCAT31(CONCAT21(uVar10,uStackX_9),*puVar49) * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar25;
                    if (dVar30 <= fVar67) {
                        dVar62 = dVar24;
                        if (fVar67 <= dVar24) {
                            dVar62 = fVar67;
                        }
                    }
                    else {
                        dVar62 = dVar30;
                    }
                    fVar67 = dVar62 + dVar17;
                    uStackX_10._0_2_ = CONCAT11(fVar67 >> 8,fVar67 >> 0x10);
                    *arg1 = uStackX_10;
                    *(arg1 + 2) = SUB81(fVar67,0);
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
            break;
        case 0x42:
            if (0 < in_stack_00000028) {
                uVar59 = in_stack_00000028;
                do {
                    uVar5 = *(arg4 + 2);
                    iVar34 = 0;
                    fVar67 = 0.0;
                    if (3 < uVar5) {
                        uVar33 = (uVar5 - 4 >> 2) + 1;
                        uVar60 = uVar33;
                        iVar34 = uVar33 * 4;
                        do {
                            uVar32 = *arg3;
                            uStackX_10._0_3_ = CONCAT21(uVar32 >> 8,uVar32 >> 0x10) << 8;
                            uStackX_10 = CONCAT13(uVar32,uStackX_10);
                            uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar32 >> 0x18);
                            iVar12 = uStackX_10;
                            uVar32 = *(arg3 + iVar58);
                            uStackX_10._0_3_ = CONCAT21(uVar32 >> 8,uVar32 >> 0x10) << 8;
                            uStackX_10 = CONCAT13(uVar32,uStackX_10);
                            uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar32 >> 0x18);
                            uVar32 = *(arg3 + iVar58 * 2);
                            fVar64 = uStackX_10;
                            uStackX_10._0_3_ = CONCAT21(uVar32 >> 8,uVar32 >> 0x10) << 8;
                            puVar1 = arg3 + iVar58 * 3;
                            uStackX_10 = CONCAT13(uVar32,uStackX_10);
                            arg3 = arg3 + iVar58 * 4;
                            uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar32 >> 0x18);
                            uVar32 = *puVar1;
                            fVar65 = uStackX_10;
                            uStackX_10 = CONCAT31(CONCAT21(CONCAT11(uVar32,uVar32 >> 8),uVar32 >> 0x10),
                                                  uVar32 >> 0x18);
                            fVar67 = fVar67 + iVar12 * dVar62 + fVar64 * dVar62 + fVar65 * dVar62 + uStackX_10 * dVar62;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar34 < uVar5) {
                        uVar60 = uVar5 - iVar34;
                        do {
                            uVar32 = *arg3;
                            arg3 = arg3 + iVar58;
                            uStackX_10 = CONCAT31(CONCAT21(CONCAT11(uVar32,uVar32 >> 8),uVar32 >> 0x10),
                                                  uVar32 >> 0x18);
                            fVar67 = fVar67 + uStackX_10 * dVar62;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar67 = fVar67 * dVar27;
                    if (dVar31 <= fVar67) {
                        dVar63 = dVar26;
                        if (fVar67 <= dVar26) {
                            dVar63 = fVar67;
                        }
                    }
                    else {
                        dVar63 = dVar31;
                    }
                    fVar67 = dVar63 + dVar17;
                    *arg1 = CONCAT31(CONCAT21(CONCAT11(SUB81(fVar67,0),fVar67 >> 8),fVar67 >> 0x10),fVar67 >> 0x18);
                    arg1 = arg1 + iVar36;
                    uVar59 = uVar59 - 1;
                } while (uVar59 != 0);
                return 0;
            }
        }
        return 0;
    }
code_r0x0001802472e0:
    return 0x80004005;
}

