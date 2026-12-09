
ulong sym.sfzplane_x64.dll_SfAudio_ChannelChangeAvg
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int32_t arg_60h)

{
    uint *puVar1;
    float fVar2;
    char cVar3;
    uint16_t uVar4;
    uint16_t uVar5;
    uint16_t uVar6;
    uint16_t uVar7;
    uint16_t uVar8;
    ushort uVar9;
    int64_t iVar10;
    float fVar11;
    unkbyte3 Var12;
    unkbyte3 Var13;
    unkbyte3 Var14;
    double dVar15;
    double dVar16;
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
    int16_t iVar30;
    uint uVar31;
    uint32_t uVar32;
    ulong uVar33;
    int iVar34;
    ulong *puVar35;
    char *pcVar36;
    char *pcVar37;
    uint8_t *puVar38;
    uint16_t *puVar39;
    ushort *puVar40;
    ushort *puVar41;
    ushort *puVar42;
    int16_t *piVar43;
    int16_t *piVar44;
    int16_t *piVar45;
    ushort *puVar46;
    int *piVar47;
    int *piVar48;
    int *piVar49;
    float *pfVar50;
    float *pfVar51;
    float *pfVar52;
    float8 *pfVar53;
    float8 *pfVar54;
    int64_t iVar55;
    uint64_t uVar56;
    int iVar57;
    int iVar58;
    int iVar59;
    uint64_t uVar60;
    ulong *puVar61;
    int iVar62;
    double dVar63;
    double dVar64;
    float8 fVar65;
    float8 fVar66;
    float8 fVar67;
    float8 fVar68;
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
    
    uVar31 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg4);
    dVar29 = global.0x1802cf868;
    dVar28 = global.0x1802cf860;
    dVar27 = global.0x1802cf858;
    dVar26 = global.0x1802cf850;
    dVar25 = global.0x1802cf848;
    dVar24 = global.0x1802cf840;
    dVar23 = global.0x1802cf838;
    dVar22 = global.0x1802cf830;
    dVar21 = global.0x1802cf828;
    dVar20 = global.0x1802cf820;
    dVar19 = global.0x1802cf818;
    dVar18 = global.0x1802cf810;
    dVar17 = global.0x1802cf808;
    dVar16 = global.0x1802cf800;
    dVar63 = global.0x1802cf7f8;
    dVar64 = global.0x1802cf7f0;
    dVar15 = global.0x1802cc820;
    uVar4 = *(arg4 + 2);
    uVar5 = *(arg4 + 0xc);
    iVar55 = uVar5 / uVar4;
    uVar32 = arg2;
    iVar34 = (uVar5 / uVar4) * uVar32;
    if (uVar4 == uVar32) {
        uVar33 = sym.sfzplane_x64.dll_SfAudio_Copy(arg4,arg1,arg4,arg3);
        return uVar33;
    }
    if (uVar4 < uVar32) {
        if (uVar4 == 1) {
            puVar35 = iVar34 * in_stack_00000028 + arg1;
            puVar61 = uVar5 * in_stack_00000028 + arg3;
            if (in_stack_00000028 < 1) {
                return 0;
            }
            uVar56 = in_stack_00000028;
            do {
                puVar61 = puVar61 - uVar5;
                if (0 < uVar32) {
                    uVar60 = arg2 & 0xffffffff;
                    do {
                        puVar35 = puVar35 - iVar55;
    //switch table (6 cases) at 0x1802482d0
                        switch(uVar31) {
                        case 0x10:
                        case 0x31:
                            *puVar35 = *puVar61;
                            break;
                        case 0x11:
                        case 0x40:
                            *puVar35 = *puVar61;
                            break;
                        case 0x12:
                        case 0x41:
                            *puVar35 = *puVar61;
                            *(puVar35 + 2) = *(puVar61 + 2);
                            break;
                        case 0x13:
                        case 0x20:
                        case 0x30:
                        case 0x42:
                            *puVar35 = *puVar61;
                            break;
                        case 0x21:
                            *puVar35 = *puVar61;
                        }
                        uVar60 = uVar60 - 1;
                    } while (uVar60 != 0);
                }
                uVar56 = uVar56 - 1;
            } while (uVar56 != 0);
            return 0;
        }
    }
    else if (uVar32 == 1) {
    //switch table (51 cases) at 0x18024831c
        switch(uVar31) {
        case 0x10:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar57 = 0;
                    iVar58 = 0;
                    iVar62 = 0;
                    iVar59 = 0;
                    if (1 < uVar4) {
                        uVar32 = (uVar4 - 2 >> 1) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 2;
                        do {
                            puVar38 = arg3 + iVar55;
                            iVar57 = iVar57 + ((*arg3 ^ 0x80) << 8);
                            arg3 = puVar38 + iVar55;
                            iVar58 = iVar58 + ((*puVar38 ^ 0x80) << 8);
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        iVar62 = (*arg3 ^ 0x80) << 8;
                        arg3 = arg3 + iVar55;
                    }
                    iVar10 = (iVar57 + iVar58 + iVar62) / uVar4;
                    iVar59 = iVar10;
                    if (iVar59 < -0x8000) {
                        iVar30 = -0x8000;
                    }
                    else {
                        iVar30 = iVar10;
                        if (0x7fff < iVar59) {
                            iVar30 = 0x7fff;
                        }
                    }
                    fVar68 = iVar30 * dVar16 * dVar19;
                    if (dVar26 <= fVar68) {
                        dVar64 = dVar18;
                        if (fVar68 <= dVar18) {
                            dVar64 = fVar68;
                        }
                    }
                    else {
                        dVar64 = dVar26;
                    }
                    iStackX_20._0_1_ = SUB81(dVar64 + dVar15,0);
                    *arg1 = iStackX_20 ^ 0x80;
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        case 0x11:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            iVar30 = *arg3;
                            piVar43 = arg3 + iVar55;
                            piVar44 = piVar43 + iVar55;
                            piVar45 = piVar44 + iVar55;
                            arg3 = piVar45 + iVar55;
                            fVar68 = fVar68 + iVar30 * dVar16 + *piVar43 * dVar16 + *piVar44 * dVar16 +
                                     *piVar45 * dVar16;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            iVar30 = *arg3;
                            arg3 = arg3 + iVar55;
                            fVar68 = fVar68 + iVar30 * dVar16;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar68 = (fVar68 / uVar4) * dVar21;
                    if (dVar27 <= fVar68) {
                        dVar64 = dVar20;
                        if (fVar68 <= dVar20) {
                            dVar64 = fVar68;
                        }
                    }
                    else {
                        dVar64 = dVar27;
                    }
                    iStackX_20._0_2_ = SUB82(dVar64 + dVar15,0);
                    *arg1 = iStackX_20;
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        case 0x12:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            puVar46 = arg3 + iVar55;
                            uStackX_10 = CONCAT22(*(arg3 + 2),*arg3);
                            fVar65 = uStackX_10;
                            puVar40 = puVar46 + iVar55;
                            uStackX_10 = CONCAT22(*(puVar46 + 1),*puVar46);
                            fVar66 = uStackX_10;
                            puVar46 = puVar40 + iVar55;
                            uStackX_10 = CONCAT22(*(puVar40 + 1),*puVar40);
                            fVar67 = uStackX_10;
                            arg3 = puVar46 + iVar55;
                            uStackX_10 = CONCAT22(*(puVar46 + 1),*puVar46);
                            fVar68 = fVar68 + fVar65 * dVar63 + fVar66 * dVar63 + fVar67 * dVar63 + uStackX_10 * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            uVar9 = *arg3;
                            pcVar36 = arg3 + 2;
                            arg3 = arg3 + iVar55;
                            uStackX_10 = CONCAT22(*pcVar36,uVar9);
                            fVar68 = fVar68 + uStackX_10 * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar68 = (fVar68 / uVar4) * dVar23;
                    if (dVar28 <= fVar68) {
                        dVar64 = dVar22;
                        if (fVar68 <= dVar22) {
                            dVar64 = fVar68;
                        }
                    }
                    else {
                        dVar64 = dVar28;
                    }
                    iStackX_20 = SUB84(dVar64 + dVar15,0);
                    if (iStackX_20 < -0x800000) {
                        iStackX_20 = -0x800000;
                    }
                    else if (0x7fffff < iStackX_20) {
                        iStackX_20 = 0x7fffff;
                    }
                    *arg1 = iStackX_20;
                    *(arg1 + 2) = iStackX_20 >> 0x10;
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        case 0x13:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            iVar57 = *arg3;
                            piVar47 = arg3 + iVar55;
                            piVar48 = piVar47 + iVar55;
                            piVar49 = piVar48 + iVar55;
                            arg3 = piVar49 + iVar55;
                            fVar68 = fVar68 + iVar57 * dVar64 + *piVar47 * dVar64 + *piVar48 * dVar64 +
                                     *piVar49 * dVar64;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            iVar59 = *arg3;
                            arg3 = arg3 + iVar55;
                            fVar68 = fVar68 + iVar59 * dVar64;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar68 = (fVar68 / uVar4) * dVar25;
                    if (dVar29 <= fVar68) {
                        dVar63 = dVar24;
                        if (fVar68 <= dVar24) {
                            dVar63 = fVar68;
                        }
                    }
                    else {
                        dVar63 = dVar29;
                    }
                    iStackX_20 = SUB84(dVar63 + dVar15,0);
                    *arg1 = iStackX_20;
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        default:
            goto code_r0x0001802482b1;
        case 0x20:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar11 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            fVar2 = *arg3;
                            pfVar50 = arg3 + iVar55;
                            pfVar51 = pfVar50 + iVar55;
                            pfVar52 = pfVar51 + iVar55;
                            arg3 = pfVar52 + iVar55;
                            fVar11 = fVar11 + fVar2 + *pfVar50 + *pfVar51 + *pfVar52;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            fVar2 = *arg3;
                            arg3 = arg3 + iVar55;
                            fVar11 = fVar11 + fVar2;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    *arg1 = fVar11 / uVar4;
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        case 0x21:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            pfVar53 = arg3 + iVar55 + iVar55;
                            pfVar54 = pfVar53 + iVar55;
                            fVar68 = fVar68 + *arg3 + *(arg3 + iVar55) + *pfVar53 + *pfVar54;
                            arg3 = pfVar54 + iVar55;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            fVar68 = fVar68 + *arg3;
                            arg3 = arg3 + iVar55;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    *arg1 = fVar68 / uVar4;
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
            }
            break;
        case 0x31:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            cVar3 = *arg3;
                            pcVar36 = arg3 + iVar55;
                            pcVar37 = pcVar36 + iVar55;
                            arg3 = pcVar37 + iVar55 + iVar55;
                            fVar68 = fVar68 + cVar3 * dVar17 + *pcVar36 * dVar17 + *pcVar37 * dVar17 +
                                     pcVar37[iVar55] * dVar17;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            cVar3 = *arg3;
                            arg3 = arg3 + iVar55;
                            fVar68 = fVar68 + cVar3 * dVar17;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar68 = (fVar68 / uVar4) * dVar19;
                    if (dVar26 <= fVar68) {
                        dVar64 = dVar18;
                        if (fVar68 <= dVar18) {
                            dVar64 = fVar68;
                        }
                    }
                    else {
                        dVar64 = dVar26;
                    }
                    iStackX_20._0_1_ = SUB81(dVar64 + dVar15,0);
                    *arg1 = iStackX_20;
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        case 0x40:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            uVar5 = *arg3;
                            uVar6 = *(arg3 + iVar55);
                            puVar39 = arg3 + iVar55 + iVar55;
                            uVar7 = *puVar39;
                            puVar39 = puVar39 + iVar55;
                            uVar8 = *puVar39;
                            arg3 = puVar39 + iVar55;
                            fVar68 = (uVar5 << 8 | uVar5 >> 8) * dVar16 + fVar68 + (uVar6 << 8 | uVar6 >> 8) * dVar16 +
                                     (uVar7 << 8 | uVar7 >> 8) * dVar16 + (uVar8 >> 8 | uVar8 << 8) * dVar16;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            uVar5 = *arg3;
                            arg3 = arg3 + iVar55;
                            fVar68 = fVar68 + (uVar5 >> 8 | uVar5 << 8) * dVar16;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar68 = (fVar68 / uVar4) * dVar21;
                    if (dVar27 <= fVar68) {
                        dVar64 = dVar20;
                        if (fVar68 <= dVar20) {
                            dVar64 = fVar68;
                        }
                    }
                    else {
                        dVar64 = dVar27;
                    }
                    if (dVar27 <= fVar68) {
                        dVar63 = dVar20;
                        if (fVar68 <= dVar20) {
                            dVar63 = fVar68;
                        }
                    }
                    else {
                        dVar63 = dVar27;
                    }
                    uStack_78 = SUB81(dVar64 + dVar15,0);
                    *arg1 = CONCAT11(uStack_78,dVar63 + dVar15 >> 8);
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        case 0x41:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            puVar46 = arg3 + 2;
                            puVar40 = arg3 + iVar55;
                            uStackX_9 = *arg3 >> 8;
                            Var12 = CONCAT21(*arg3,uStackX_9);
                            puVar41 = puVar40 + iVar55;
                            uStackX_9 = *puVar40 >> 8;
                            Var13 = CONCAT21(*puVar40,uStackX_9);
                            puVar42 = puVar41 + iVar55;
                            uStackX_9 = *puVar41 >> 8;
                            Var14 = CONCAT21(*puVar41,uStackX_9);
                            arg3 = puVar42 + iVar55;
                            uStackX_9 = *puVar42 >> 8;
                            fVar68 = fVar68 + CONCAT31(Var12,*puVar46) * dVar63 +
                                     CONCAT31(Var13,*(puVar40 + 1)) * dVar63 + CONCAT31(Var14,*(puVar41 + 1)) * dVar63
                                     + CONCAT31(CONCAT21(*puVar42,uStackX_9),*(puVar42 + 1)) * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            uVar9 = *arg3;
                            puVar46 = arg3 + 2;
                            arg3 = arg3 + iVar55;
                            uStackX_9 = uVar9 >> 8;
                            fVar68 = fVar68 + CONCAT31(CONCAT21(uVar9,uStackX_9),*puVar46) * dVar63;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar68 = (fVar68 / uVar4) * dVar23;
                    if (dVar28 <= fVar68) {
                        dVar64 = dVar22;
                        if (fVar68 <= dVar22) {
                            dVar64 = fVar68;
                        }
                    }
                    else {
                        dVar64 = dVar28;
                    }
                    fVar68 = dVar64 + dVar15;
                    uStackX_10._0_2_ = CONCAT11(fVar68 >> 8,fVar68 >> 0x10);
                    *arg1 = uStackX_10;
                    *(arg1 + 2) = SUB81(fVar68,0);
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
            break;
        case 0x42:
            if (0 < in_stack_00000028) {
                uVar56 = in_stack_00000028;
                do {
                    uVar4 = *(arg4 + 2);
                    iVar59 = 0;
                    fVar68 = 0.0;
                    if (3 < uVar4) {
                        uVar32 = (uVar4 - 4 >> 2) + 1;
                        uVar60 = uVar32;
                        iVar59 = uVar32 * 4;
                        do {
                            uVar31 = *arg3;
                            uStackX_10._0_3_ = CONCAT21(uVar31 >> 8,uVar31 >> 0x10) << 8;
                            uStackX_10 = CONCAT13(uVar31,uStackX_10);
                            uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar31 >> 0x18);
                            iVar57 = uStackX_10;
                            uVar31 = *(arg3 + iVar55);
                            uStackX_10._0_3_ = CONCAT21(uVar31 >> 8,uVar31 >> 0x10) << 8;
                            uStackX_10 = CONCAT13(uVar31,uStackX_10);
                            uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar31 >> 0x18);
                            uVar31 = *(arg3 + iVar55 * 2);
                            fVar65 = uStackX_10;
                            uStackX_10._0_3_ = CONCAT21(uVar31 >> 8,uVar31 >> 0x10) << 8;
                            puVar1 = arg3 + iVar55 * 3;
                            uStackX_10 = CONCAT13(uVar31,uStackX_10);
                            arg3 = arg3 + iVar55 * 4;
                            uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar31 >> 0x18);
                            uVar31 = *puVar1;
                            fVar66 = uStackX_10;
                            uStackX_10 = CONCAT31(CONCAT21(CONCAT11(uVar31,uVar31 >> 8),uVar31 >> 0x10),
                                                  uVar31 >> 0x18);
                            fVar68 = fVar68 + iVar57 * dVar64 + fVar65 * dVar64 + fVar66 * dVar64 + uStackX_10 * dVar64;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    if (iVar59 < uVar4) {
                        uVar60 = uVar4 - iVar59;
                        do {
                            uVar31 = *arg3;
                            arg3 = arg3 + iVar55;
                            uStackX_10 = CONCAT31(CONCAT21(CONCAT11(uVar31,uVar31 >> 8),uVar31 >> 0x10),
                                                  uVar31 >> 0x18);
                            fVar68 = fVar68 + uStackX_10 * dVar64;
                            uVar60 = uVar60 - 1;
                        } while (uVar60 != 0);
                    }
                    fVar68 = (fVar68 / uVar4) * dVar25;
                    if (dVar29 <= fVar68) {
                        dVar63 = dVar24;
                        if (fVar68 <= dVar24) {
                            dVar63 = fVar68;
                        }
                    }
                    else {
                        dVar63 = dVar29;
                    }
                    fVar68 = dVar63 + dVar15;
                    *arg1 = CONCAT31(CONCAT21(CONCAT11(SUB81(fVar68,0),fVar68 >> 8),fVar68 >> 0x10),fVar68 >> 0x18);
                    arg1 = arg1 + iVar34;
                    uVar56 = uVar56 - 1;
                } while (uVar56 != 0);
                return 0;
            }
        }
        return 0;
    }
code_r0x0001802482b1:
    return 0x80004005;
}

