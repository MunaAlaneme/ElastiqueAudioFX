
ulong sym.sfzplane_x64.dll_SfAudio_MonoChannel(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    char *pcVar1;
    float fVar2;
    uint8_t uVar3;
    int16_t iVar4;
    ushort uVar5;
    float fVar6;
    double dVar7;
    double dVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    uint uVar12;
    uint32_t uVar13;
    uint32_t uVar14;
    ulong uVar15;
    int iVar16;
    int iVar17;
    ushort *puVar18;
    ushort *puVar19;
    float *pfVar20;
    float *pfVar21;
    float *pfVar22;
    float8 *pfVar23;
    float8 *pfVar24;
    uint16_t uVar25;
    int iVar26;
    uint64_t uVar27;
    int iVar28;
    uint64_t uVar29;
    int64_t iVar30;
    int64_t iVar31;
    float8 fVar32;
    float8 fVar33;
    float8 fVar34;
    double dVar35;
    float8 fVar36;
    uint uStackX_8;
    int iStackX_10;
    
    uVar29 = arg4 & 0xffffffff;
    uVar12 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg3);
    dVar11 = global.0x1802cf860;
    dVar10 = global.0x1802cf838;
    dVar9 = global.0x1802cf830;
    dVar8 = global.0x1802cf7f8;
    dVar7 = global.0x1802cc820;
    uVar25 = *(arg3 + 2);
    uVar27 = uVar25;
    uVar13 = *(arg3 + 0xc) / uVar25;
    iVar31 = uVar13;
    iVar30 = (uVar25 * uVar13) / uVar25;
    iVar28 = arg4;
    if (uVar25 == 1) {
        uVar15 = sym.sfzplane_x64.dll_SfAudio_Copy(arg3,arg1,arg3,arg2);
    }
    else {
    //switch table (18 cases) at 0x180249a30
        switch(uVar12) {
        case 0x10:
            if (0 < iVar28) {
                do {
                    iVar28 = 0;
                    iVar16 = uVar27;
                    if (iVar16 != 0) {
                        do {
                            uVar3 = *arg2;
                            arg2 = arg2 + iVar31;
                            iVar28 = iVar28 + uVar3;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                        uVar27 = *(arg3 + 2);
                    }
                    iVar17 = 0;
                    if (iVar16 != 0) {
                        do {
                            *arg1 = iVar28 / iVar16;
                            iVar17 = iVar17 + 1;
                            uVar27 = *(arg3 + 2);
                            arg1 = arg1 + iVar30;
                        } while (iVar17 < *(arg3 + 2));
                    }
                    uVar29 = uVar29 - 1;
                } while (uVar29 != 0);
                return 0;
            }
            break;
        case 0x11:
            if (0 < iVar28) {
                do {
                    iVar28 = 0;
                    iVar16 = uVar27;
                    if (iVar16 != 0) {
                        do {
                            iVar4 = *arg2;
                            arg2 = arg2 + iVar31;
                            iVar28 = iVar28 + iVar4;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                        uVar27 = *(arg3 + 2);
                    }
                    iVar17 = 0;
                    if (iVar16 != 0) {
                        do {
                            *arg1 = iVar28 / iVar16;
                            iVar17 = iVar17 + 1;
                            uVar27 = *(arg3 + 2);
                            arg1 = arg1 + iVar30;
                        } while (iVar17 < *(arg3 + 2));
                    }
                    uVar29 = uVar29 - 1;
                } while (uVar29 != 0);
                return 0;
            }
            break;
        case 0x12:
            if (0 < iVar28) {
                do {
                    iVar28 = 0;
                    fVar36 = 0.0;
                    uVar13 = uVar27;
                    if (3 < uVar13) {
                        uVar14 = (uVar13 - 4 >> 2) + 1;
                        uVar27 = uVar14;
                        iVar28 = uVar14 * 4;
                        do {
                            puVar18 = arg2 + iVar31;
                            uStackX_8 = CONCAT22(*(arg2 + 2),*arg2);
                            fVar32 = uStackX_8;
                            puVar19 = puVar18 + iVar31;
                            uStackX_8 = CONCAT22(*(puVar18 + 1),*puVar18);
                            fVar33 = uStackX_8;
                            puVar18 = puVar19 + iVar31;
                            uStackX_8 = CONCAT22(*(puVar19 + 1),*puVar19);
                            fVar34 = uStackX_8;
                            arg2 = puVar18 + iVar31;
                            uStackX_8 = CONCAT22(*(puVar18 + 1),*puVar18);
                            fVar36 = fVar36 + fVar32 * dVar8 + fVar33 * dVar8 + fVar34 * dVar8 + uStackX_8 * dVar8;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                    }
                    if (iVar28 < uVar13) {
                        uVar27 = uVar13 - iVar28;
                        do {
                            uVar5 = *arg2;
                            pcVar1 = arg2 + 2;
                            arg2 = arg2 + iVar31;
                            uStackX_8 = CONCAT22(*pcVar1,uVar5);
                            fVar36 = fVar36 + uStackX_8 * dVar8;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                    }
                    iVar28 = 0;
                    if (uVar13 != 0) {
                        fVar36 = (fVar36 / uVar13) * dVar10;
                        do {
                            if (dVar11 <= fVar36) {
                                dVar35 = dVar9;
                                if (fVar36 <= dVar9) {
                                    dVar35 = fVar36;
                                }
                            }
                            else {
                                dVar35 = dVar11;
                            }
                            iStackX_10 = SUB84(dVar35 + dVar7,0);
                            if (iStackX_10 < -0x800000) {
                                iStackX_10 = -0x800000;
                            }
                            else if (0x7fffff < iStackX_10) {
                                iStackX_10 = 0x7fffff;
                            }
                            *arg1 = iStackX_10;
                            iVar28 = iVar28 + 1;
                            *(arg1 + 2) = iStackX_10 >> 0x10;
                            arg1 = arg1 + iVar30;
                            uVar25 = *(arg3 + 2);
                        } while (iVar28 < uVar25);
                    }
                    uVar27 = uVar25;
                    uVar29 = uVar29 - 1;
                } while (uVar29 != 0);
                return 0;
            }
            break;
        case 0x13:
            if (0 < iVar28) {
                do {
                    iVar17 = 0;
                    iVar26 = 0;
                    iVar28 = 0;
                    iVar16 = 0;
                    uVar13 = uVar27;
                    if (1 < uVar13) {
                        uVar14 = (uVar13 - 2 >> 1) + 1;
                        uVar27 = uVar14;
                        iVar16 = uVar14 * 2;
                        do {
                            iVar17 = iVar17 + *arg2;
                            iVar26 = iVar26 + *(arg2 + iVar31);
                            arg2 = arg2 + iVar31 + iVar31;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                        uVar27 = *(arg3 + 2);
                    }
                    if (iVar16 < uVar13) {
                        iVar28 = *arg2;
                        arg2 = arg2 + iVar31;
                    }
                    iVar16 = 0;
                    if (uVar13 != 0) {
                        do {
                            *arg1 = (iVar26 + iVar17 + iVar28) / uVar13;
                            iVar16 = iVar16 + 1;
                            uVar27 = *(arg3 + 2);
                            arg1 = arg1 + iVar30;
                        } while (iVar16 < *(arg3 + 2));
                    }
                    uVar29 = uVar29 - 1;
                } while (uVar29 != 0);
                return 0;
            }
            break;
        default:
            return 0x80004005;
        case 0x20:
            if (0 < iVar28) {
                do {
                    fVar6 = 0.0;
                    iVar28 = 0;
                    uVar13 = uVar27;
                    if (3 < uVar13) {
                        uVar14 = (uVar13 - 4 >> 2) + 1;
                        uVar27 = uVar14;
                        iVar28 = uVar14 * 4;
                        do {
                            fVar2 = *arg2;
                            pfVar20 = arg2 + iVar31;
                            pfVar21 = pfVar20 + iVar31;
                            pfVar22 = pfVar21 + iVar31;
                            arg2 = pfVar22 + iVar31;
                            fVar6 = fVar6 + fVar2 + *pfVar20 + *pfVar21 + *pfVar22;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                    }
                    if (iVar28 < uVar13) {
                        uVar27 = uVar13 - iVar28;
                        do {
                            fVar2 = *arg2;
                            arg2 = arg2 + iVar31;
                            fVar6 = fVar6 + fVar2;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                    }
                    iVar28 = 0;
                    if (uVar13 != 0) {
                        do {
                            *arg1 = fVar6 / uVar13;
                            iVar28 = iVar28 + 1;
                            uVar25 = *(arg3 + 2);
                            arg1 = arg1 + iVar30;
                        } while (iVar28 < uVar25);
                    }
                    uVar27 = uVar25;
                    uVar29 = uVar29 - 1;
                } while (uVar29 != 0);
                return 0;
            }
            break;
        case 0x21:
            if (0 < iVar28) {
                do {
                    fVar36 = 0.0;
                    iVar28 = 0;
                    uVar13 = uVar27;
                    if (3 < uVar13) {
                        uVar14 = (uVar13 - 4 >> 2) + 1;
                        uVar27 = uVar14;
                        iVar28 = uVar14 * 4;
                        do {
                            pfVar23 = arg2 + iVar31 + iVar31;
                            pfVar24 = pfVar23 + iVar31;
                            fVar36 = fVar36 + *arg2 + *(arg2 + iVar31) + *pfVar23 + *pfVar24;
                            arg2 = pfVar24 + iVar31;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                    }
                    if (iVar28 < uVar13) {
                        uVar27 = uVar13 - iVar28;
                        do {
                            fVar36 = fVar36 + *arg2;
                            arg2 = arg2 + iVar31;
                            uVar27 = uVar27 - 1;
                        } while (uVar27 != 0);
                    }
                    iVar28 = 0;
                    if (uVar13 != 0) {
                        do {
                            *arg1 = fVar36 / uVar13;
                            iVar28 = iVar28 + 1;
                            uVar25 = *(arg3 + 2);
                            arg1 = arg1 + iVar30;
                        } while (iVar28 < uVar25);
                    }
                    uVar27 = uVar25;
                    uVar29 = uVar29 - 1;
                } while (uVar29 != 0);
            }
        }
        uVar15 = 0;
    }
    return uVar15;
}

