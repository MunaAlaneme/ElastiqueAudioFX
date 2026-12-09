
ulong sym.sfzplane_x64.dll_SfAudio_FillWithSample
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,ulong noname_4,ulong noname_5,int32_t arg_40h
                )

{
    int64_t iVar1;
    int16_t iVar2;
    double dVar3;
    double dVar4;
    double dVar5;
    double dVar6;
    double dVar7;
    double dVar8;
    double dVar9;
    double dVar10;
    double dVar11;
    double dVar12;
    int iVar13;
    int iVar14;
    uint32_t uVar15;
    uint32_t uVar16;
    size_t n;
    float8 *pfVar17;
    float *pfVar18;
    uint *puVar19;
    int *piVar20;
    int16_t *piVar21;
    uint64_t uVar22;
    uint64_t uVar23;
    double dVar24;
    float8 fVar25;
    double dVar26;
    uchar uStack0000000000000029;
    uchar uStack000000000000002a;
    char cStack000000000000002b;
    uint uStack_48;
    int8_t var_30h;
    int16_t var_2fh;
    int iStack_30;
    int16_t var_bp_20h;
    int16_t var_1eh;
    int64_t var_bp_18h;
    
    uVar15 = noname_4;
    uVar23 = noname_4;
    if (noname_4 == 0) {
        return 0;
    }
    iVar13 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg1);
    iVar14 = sym.sfzplane_x64.dll_SfAudio_GetSampleType(arg3);
    dVar12 = global.0x1802cf868;
    dVar11 = global.0x1802cf860;
    dVar10 = global.0x1802cf858;
    dVar9 = global.0x1802cf848;
    dVar8 = global.0x1802cf840;
    dVar7 = global.0x1802cf838;
    dVar6 = global.0x1802cf830;
    dVar5 = global.0x1802cf828;
    dVar4 = global.0x1802cf820;
    dVar26 = global.0x1802cf800;
    dVar24 = global.0x1802cf7f8;
    dVar3 = global.0x1802cc820;
    if (iVar13 == iVar14) {
        if (noname_4 == 0) {
            return 0;
        }
        n = *(arg1 + 0xc);
        do {
            sub.VCRUNTIME140.dll_memcpy(arg2,arg4,n);
            n = *(arg1 + 0xc);
            arg2 = arg2 + n;
            uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        return 0;
    }
    if (iVar14 == 0x11) {
        if (iVar13 == 0x12) {
            uVar22 = 0;
            if (noname_4 == 0) {
                return 0;
            }
            piVar21 = arg2;
            do {
                uVar22 = uVar22 + 1;
                uStack000000000000002a = *arg4 >> 8;
                *piVar21 = *arg4 << 8;
                *(piVar21 + 1) = uStack000000000000002a;
                iVar2 = *(arg4 + 2);
                uStack_48._0_2_ = iVar2 << 8;
                piVar21 = arg2 + uVar22 * 3;
                *piVar21 = uStack_48;
                uStack_48._2_1_ = iVar2 >> 8;
                *(piVar21 + 1) = uStack_48._2_1_;
                uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            return 0;
        }
        if (iVar13 == 0x13) {
            uVar22 = 0;
            if (noname_4 == 0) {
                return 0;
            }
            piVar20 = arg2;
            do {
                uVar22 = uVar22 + 1;
                *piVar20 = *arg4 << 0x10;
                piVar20 = arg2 + uVar22 * 4;
                *piVar20 = *(arg4 + 2) << 0x10;
                uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            return 0;
        }
        if (iVar13 == 0x20) {
            uVar23 = 0;
            uVar15 = 0;
            if (3 < noname_4) {
                uVar15 = (noname_4 - 4 >> 2) + 1;
                uVar22 = uVar15;
                uVar15 = uVar15 * 4;
                pfVar18 = arg2;
                do {
                    iVar13 = uVar23;
                    *pfVar18 = *arg4 * dVar26;
                    *(arg2 + (iVar13 + 1) * 4) = *(arg4 + 2) * dVar26;
                    *(arg2 + (iVar13 + 1) * 4) = *arg4 * dVar26;
                    *(arg2 + (iVar13 + 2) * 4) = *(arg4 + 2) * dVar26;
                    *(arg2 + (iVar13 + 2) * 4) = *arg4 * dVar26;
                    *(arg2 + (iVar13 + 3) * 4) = *(arg4 + 2) * dVar26;
                    *(arg2 + (iVar13 + 3) * 4) = *arg4 * dVar26;
                    uVar23 = iVar13 + 4;
                    pfVar18 = arg2 + uVar23 * 4;
                    *pfVar18 = *(arg4 + 2) * dVar26;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (noname_4 <= uVar15) {
                return 0;
            }
            pfVar18 = arg2 + uVar23 * 4;
            uVar22 = noname_4 - uVar15;
            do {
                uVar23 = uVar23 + 1;
                *pfVar18 = *arg4 * dVar26;
                pfVar18 = arg2 + uVar23 * 4;
                *pfVar18 = *(arg4 + 2) * dVar26;
                uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
            return 0;
        }
        if (iVar13 == 0x21) {
            uVar23 = 0;
            uVar15 = 0;
            if (3 < noname_4) {
                uVar15 = (noname_4 - 4 >> 2) + 1;
                uVar22 = uVar15;
                uVar15 = uVar15 * 4;
                pfVar17 = arg2;
                do {
                    iVar13 = uVar23;
                    *pfVar17 = *arg4 * dVar26;
                    *(arg2 + (iVar13 + 1) * 8) = *(arg4 + 2) * dVar26;
                    *(arg2 + (iVar13 + 1) * 8) = *arg4 * dVar26;
                    *(arg2 + (iVar13 + 2) * 8) = *(arg4 + 2) * dVar26;
                    *(arg2 + (iVar13 + 2) * 8) = *arg4 * dVar26;
                    *(arg2 + (iVar13 + 3) * 8) = *(arg4 + 2) * dVar26;
                    *(arg2 + (iVar13 + 3) * 8) = *arg4 * dVar26;
                    uVar23 = iVar13 + 4;
                    pfVar17 = arg2 + uVar23 * 8;
                    *pfVar17 = *(arg4 + 2) * dVar26;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (noname_4 <= uVar15) {
                return 0;
            }
            pfVar17 = arg2 + uVar23 * 8;
            uVar22 = noname_4 - uVar15;
            do {
                uVar23 = uVar23 + 1;
                *pfVar17 = *arg4 * dVar26;
                pfVar17 = arg2 + uVar23 * 8;
                *pfVar17 = *(arg4 + 2) * dVar26;
                uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
            return 0;
        }
        if (iVar13 == 0x30) {
            uVar22 = 0;
            if (noname_4 == 0) {
                return 0;
            }
            piVar20 = arg2;
            do {
                uVar22 = uVar22 + 1;
                *piVar20 = *arg4 << 8;
                piVar20 = arg2 + uVar22 * 4;
                *piVar20 = *(arg4 + 2) << 8;
                uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            return 0;
        }
    }
    else if (iVar14 == 0x12) {
        if (iVar13 == 0x11) {
            uVar23 = 0;
            uVar16 = 0;
            if (3 < noname_4) {
                uVar16 = (noname_4 - 4 >> 2) + 1;
                uVar22 = uVar16;
                uVar16 = uVar16 * 4;
                do {
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    fVar25 = CONCAT13(cStack000000000000002b,*arg4) * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + uVar23 * 2) = iStack_30;
                    iVar13 = uVar23;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    fVar25 = uStack_48 * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + (iVar13 + 1) * 2) = iStack_30;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    fVar25 = CONCAT13(cStack000000000000002b,*arg4) * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + (iVar13 + 1) * 2) = iStack_30;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    fVar25 = uStack_48 * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + (iVar13 + 2) * 2) = iStack_30;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    fVar25 = CONCAT13(cStack000000000000002b,*arg4) * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + (iVar13 + 2) * 2) = iStack_30;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    fVar25 = uStack_48 * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + (iVar13 + 3) * 2) = iStack_30;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    fVar25 = CONCAT13(cStack000000000000002b,*arg4) * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + (iVar13 + 3) * 2) = iStack_30;
                    uVar23 = iVar13 + 4;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    fVar25 = uStack_48 * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + uVar23 * 2) = iStack_30;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (uVar15 <= uVar16) {
                return 0;
            }
            uVar22 = uVar15 - uVar16;
            do {
                cStack000000000000002b = *(arg4 + 2) >> 7;
                fVar25 = CONCAT13(cStack000000000000002b,*arg4) * dVar24 * dVar5;
                if (dVar10 <= fVar25) {
                    dVar26 = dVar4;
                    if (fVar25 <= dVar4) {
                        dVar26 = fVar25;
                    }
                }
                else {
                    dVar26 = dVar10;
                }
                iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                *(arg2 + uVar23 * 2) = iStack_30;
                uVar23 = uVar23 + 1;
                uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                fVar25 = uStack_48 * dVar24 * dVar5;
                if (dVar10 <= fVar25) {
                    dVar26 = dVar4;
                    if (fVar25 <= dVar4) {
                        dVar26 = fVar25;
                    }
                }
                else {
                    dVar26 = dVar10;
                }
                iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                *(arg2 + uVar23 * 2) = iStack_30;
                uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
            return 0;
        }
        if (iVar13 == 0x13) {
            uVar22 = 0;
            if (noname_4 == 0) {
                return 0;
            }
            piVar20 = arg2;
            do {
                uVar22 = uVar22 + 1;
                uStack0000000000000029 = *arg4 >> 8;
                _var_30h = CONCAT22(CONCAT11(*(arg4 + 2),uStack0000000000000029),*arg4 << 8);
                *piVar20 = _var_30h;
                piVar20 = arg2 + uVar22 * 4;
                iStack_30 = *(arg4 + 3) << 8;
                *piVar20 = iStack_30;
                uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            return 0;
        }
        if (iVar13 == 0x20) {
            uVar23 = 0;
            uVar16 = 0;
            if (3 < noname_4) {
                uVar16 = (noname_4 - 4 >> 2) + 1;
                uVar22 = uVar16;
                uVar16 = uVar16 * 4;
                pfVar18 = arg2;
                do {
                    iVar13 = uVar23;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *pfVar18 = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *(arg2 + (iVar13 + 1) * 4) = uStack_48 * dVar24;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *(arg2 + (iVar13 + 1) * 4) = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *(arg2 + (iVar13 + 2) * 4) = uStack_48 * dVar24;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *(arg2 + (iVar13 + 2) * 4) = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *(arg2 + (iVar13 + 3) * 4) = uStack_48 * dVar24;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *(arg2 + (iVar13 + 3) * 4) = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uVar23 = iVar13 + 4;
                    pfVar18 = arg2 + uVar23 * 4;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *pfVar18 = uStack_48 * dVar24;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (uVar15 <= uVar16) {
                return 0;
            }
            pfVar18 = arg2 + uVar23 * 4;
            uVar22 = uVar15 - uVar16;
            do {
                uVar23 = uVar23 + 1;
                cStack000000000000002b = *(arg4 + 2) >> 7;
                *pfVar18 = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                pfVar18 = arg2 + uVar23 * 4;
                uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                *pfVar18 = uStack_48 * dVar24;
                uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
            return 0;
        }
        if (iVar13 == 0x21) {
            uVar23 = 0;
            uVar16 = 0;
            if (3 < noname_4) {
                uVar16 = (noname_4 - 4 >> 2) + 1;
                uVar22 = uVar16;
                uVar16 = uVar16 * 4;
                pfVar17 = arg2;
                do {
                    iVar13 = uVar23;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *pfVar17 = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *(arg2 + (iVar13 + 1) * 8) = uStack_48 * dVar24;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *(arg2 + (iVar13 + 1) * 8) = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *(arg2 + (iVar13 + 2) * 8) = uStack_48 * dVar24;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *(arg2 + (iVar13 + 2) * 8) = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *(arg2 + (iVar13 + 3) * 8) = uStack_48 * dVar24;
                    cStack000000000000002b = *(arg4 + 2) >> 7;
                    *(arg2 + (iVar13 + 3) * 8) = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                    uVar23 = iVar13 + 4;
                    pfVar17 = arg2 + uVar23 * 8;
                    uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                    *pfVar17 = uStack_48 * dVar24;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
            }
            if (uVar15 <= uVar16) {
                return 0;
            }
            pfVar17 = arg2 + uVar23 * 8;
            uVar22 = uVar15 - uVar16;
            do {
                uVar23 = uVar23 + 1;
                cStack000000000000002b = *(arg4 + 2) >> 7;
                *pfVar17 = CONCAT13(cStack000000000000002b,*arg4) * dVar24;
                pfVar17 = arg2 + uVar23 * 8;
                uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                *pfVar17 = uStack_48 * dVar24;
                uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
            return 0;
        }
        if (iVar13 == 0x30) {
            uVar22 = 0;
            if (noname_4 == 0) {
                return 0;
            }
            puVar19 = arg2;
            do {
                uVar22 = uVar22 + 1;
                cStack000000000000002b = *(arg4 + 2) >> 7;
                *puVar19 = CONCAT13(cStack000000000000002b,*arg4);
                puVar19 = arg2 + uVar22 * 4;
                uStack_48 = CONCAT22(*(arg4 + 5),*(arg4 + 3));
                *puVar19 = uStack_48;
                uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            return 0;
        }
    }
    else if (0x1f < iVar14) {
        if (iVar14 < 0x22) {
    //switch table (32 cases) at 0x180245d94
            switch(iVar13) {
            case 0x11:
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    do {
                        fVar25 = *arg4 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + uVar23 * 2) = iStack_30;
                        iVar13 = uVar23;
                        fVar25 = *(arg4 + 4) * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 2) = iStack_30;
                        fVar25 = *arg4 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 2) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 2) = iStack_30;
                        fVar25 = *arg4 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 2) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 2) = iStack_30;
                        fVar25 = *arg4 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 2) = iStack_30;
                        uVar23 = iVar13 + 4;
                        fVar25 = *(arg4 + 4) * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar24 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                        *(arg2 + uVar23 * 2) = iStack_30;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                uVar22 = noname_4 - uVar15;
                do {
                    fVar25 = *arg4 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar24 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                    *(arg2 + uVar23 * 2) = iStack_30;
                    uVar23 = uVar23 + 1;
                    fVar25 = *(arg4 + 4) * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar24 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar24 + dVar3,0);
                    *(arg2 + uVar23 * 2) = iStack_30;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            case 0x12:
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    do {
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        iVar1 = arg2 + uVar23 * 2;
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        iVar13 = uVar23;
                        uVar23 = iVar13 + 1;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        iVar1 = arg2 + uVar23 * 2;
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        uVar23 = iVar13 + 2;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        iVar1 = arg2 + uVar23 * 2;
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        uVar23 = iVar13 + 3;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        iVar1 = arg2 + uVar23 * 2;
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        uVar23 = iVar13 + 4;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        if (iStack_30 < -0x800000) {
                            iStack_30 = -0x800000;
                        }
                        else if (0x7fffff < iStack_30) {
                            iStack_30 = 0x7fffff;
                        }
                        iVar1 = arg2 + uVar23 * 2;
                        *(uVar23 + iVar1) = iStack_30;
                        *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                uVar22 = noname_4 - uVar15;
                do {
                    fVar25 = *arg4 * dVar7;
                    if (dVar11 <= fVar25) {
                        dVar24 = dVar6;
                        if (fVar25 <= dVar6) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar11;
                    }
                    iStack_30 = SUB84(dVar24 + dVar3,0);
                    if (iStack_30 < -0x800000) {
                        iStack_30 = -0x800000;
                    }
                    else if (0x7fffff < iStack_30) {
                        iStack_30 = 0x7fffff;
                    }
                    iVar1 = arg2 + uVar23 * 2;
                    *(uVar23 + iVar1) = iStack_30;
                    *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                    uVar23 = uVar23 + 1;
                    fVar25 = *(arg4 + 4) * dVar7;
                    if (dVar11 <= fVar25) {
                        dVar24 = dVar6;
                        if (fVar25 <= dVar6) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar11;
                    }
                    iStack_30 = SUB84(dVar24 + dVar3,0);
                    if (iStack_30 < -0x800000) {
                        iStack_30 = -0x800000;
                    }
                    else if (0x7fffff < iStack_30) {
                        iStack_30 = 0x7fffff;
                    }
                    iVar1 = arg2 + uVar23 * 2;
                    *(uVar23 + iVar1) = iStack_30;
                    *(uVar23 + 2 + iVar1) = iStack_30 >> 0x10;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            case 0x13:
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    do {
                        fVar25 = *arg4 * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + uVar23 * 4) = iStack_30;
                        iVar13 = uVar23;
                        fVar25 = *(arg4 + 4) * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 4) = iStack_30;
                        fVar25 = *arg4 * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 4) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 4) = iStack_30;
                        fVar25 = *arg4 * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 4) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 4) = iStack_30;
                        fVar25 = *arg4 * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 4) = iStack_30;
                        uVar23 = iVar13 + 4;
                        fVar25 = *(arg4 + 4) * dVar9;
                        if (dVar12 <= fVar25) {
                            dVar24 = dVar8;
                            if (fVar25 <= dVar8) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar12;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + uVar23 * 4) = iStack_30;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                uVar22 = noname_4 - uVar15;
                do {
                    fVar25 = *arg4 * dVar9;
                    if (dVar12 <= fVar25) {
                        dVar24 = dVar8;
                        if (fVar25 <= dVar8) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar12;
                    }
                    iStack_30 = SUB84(dVar24 + dVar3,0);
                    *(arg2 + uVar23 * 4) = iStack_30;
                    uVar23 = uVar23 + 1;
                    fVar25 = *(arg4 + 4) * dVar9;
                    if (dVar12 <= fVar25) {
                        dVar24 = dVar8;
                        if (fVar25 <= dVar8) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar12;
                    }
                    iStack_30 = SUB84(dVar24 + dVar3,0);
                    *(arg2 + uVar23 * 4) = iStack_30;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            case 0x20:
            case 0x21:
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    puVar19 = arg2;
                    do {
                        iVar13 = uVar23;
                        *puVar19 = *arg4;
                        *(arg2 + (iVar13 + 1) * 4) = *(arg4 + 4);
                        *(arg2 + (iVar13 + 1) * 4) = *arg4;
                        *(arg2 + (iVar13 + 2) * 4) = *(arg4 + 4);
                        *(arg2 + (iVar13 + 2) * 4) = *arg4;
                        *(arg2 + (iVar13 + 3) * 4) = *(arg4 + 4);
                        *(arg2 + (iVar13 + 3) * 4) = *arg4;
                        uVar23 = iVar13 + 4;
                        puVar19 = arg2 + uVar23 * 4;
                        *puVar19 = *(arg4 + 4);
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                puVar19 = arg2 + uVar23 * 4;
                uVar22 = noname_4 - uVar15;
                do {
                    uVar23 = uVar23 + 1;
                    *puVar19 = *arg4;
                    puVar19 = arg2 + uVar23 * 4;
                    *puVar19 = *(arg4 + 4);
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            case 0x30:
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    do {
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + uVar23 * 4) = iStack_30;
                        iVar13 = uVar23;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 4) = iStack_30;
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 4) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 4) = iStack_30;
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 4) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 4) = iStack_30;
                        fVar25 = *arg4 * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 4) = iStack_30;
                        uVar23 = iVar13 + 4;
                        fVar25 = *(arg4 + 4) * dVar7;
                        if (dVar11 <= fVar25) {
                            dVar24 = dVar6;
                            if (fVar25 <= dVar6) {
                                dVar24 = fVar25;
                            }
                        }
                        else {
                            dVar24 = dVar11;
                        }
                        iStack_30 = SUB84(dVar24 + dVar3,0);
                        *(arg2 + uVar23 * 4) = iStack_30;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                uVar22 = noname_4 - uVar15;
                do {
                    fVar25 = *arg4 * dVar7;
                    if (dVar11 <= fVar25) {
                        dVar24 = dVar6;
                        if (fVar25 <= dVar6) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar11;
                    }
                    iStack_30 = SUB84(dVar24 + dVar3,0);
                    *(arg2 + uVar23 * 4) = iStack_30;
                    uVar23 = uVar23 + 1;
                    fVar25 = *(arg4 + 4) * dVar7;
                    if (dVar11 <= fVar25) {
                        dVar24 = dVar6;
                        if (fVar25 <= dVar6) {
                            dVar24 = fVar25;
                        }
                    }
                    else {
                        dVar24 = dVar11;
                    }
                    iStack_30 = SUB84(dVar24 + dVar3,0);
                    *(arg2 + uVar23 * 4) = iStack_30;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
        }
        else if (iVar14 == 0x30) {
            if (iVar13 == 0x11) {
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    do {
                        fVar25 = *arg4 * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + uVar23 * 2) = iStack_30;
                        iVar13 = uVar23;
                        fVar25 = *(arg4 + 4) * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 2) = iStack_30;
                        fVar25 = *arg4 * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + (iVar13 + 1) * 2) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 2) = iStack_30;
                        fVar25 = *arg4 * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + (iVar13 + 2) * 2) = iStack_30;
                        fVar25 = *(arg4 + 4) * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 2) = iStack_30;
                        fVar25 = *arg4 * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + (iVar13 + 3) * 2) = iStack_30;
                        uVar23 = iVar13 + 4;
                        fVar25 = *(arg4 + 4) * dVar24 * dVar5;
                        if (dVar10 <= fVar25) {
                            dVar26 = dVar4;
                            if (fVar25 <= dVar4) {
                                dVar26 = fVar25;
                            }
                        }
                        else {
                            dVar26 = dVar10;
                        }
                        iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                        *(arg2 + uVar23 * 2) = iStack_30;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                uVar22 = noname_4 - uVar15;
                do {
                    fVar25 = *arg4 * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + uVar23 * 2) = iStack_30;
                    uVar23 = uVar23 + 1;
                    fVar25 = *(arg4 + 4) * dVar24 * dVar5;
                    if (dVar10 <= fVar25) {
                        dVar26 = dVar4;
                        if (fVar25 <= dVar4) {
                            dVar26 = fVar25;
                        }
                    }
                    else {
                        dVar26 = dVar10;
                    }
                    iStack_30._0_2_ = SUB82(dVar26 + dVar3,0);
                    *(arg2 + uVar23 * 2) = iStack_30;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
            if (iVar13 == 0x12) {
                uVar22 = 0;
                if (noname_4 == 0) {
                    return 0;
                }
                do {
                    iVar13 = *arg4;
                    if (iVar13 < -0x800000) {
                        iVar13 = -0x800000;
                    }
                    else if (0x7fffff < iVar13) {
                        iVar13 = 0x7fffff;
                    }
                    iVar1 = arg2 + uVar22 * 2;
                    *(uVar22 + iVar1) = iVar13;
                    *(uVar22 + 2 + iVar1) = iVar13 >> 0x10;
                    uVar22 = uVar22 + 1;
                    iVar13 = *(arg4 + 4);
                    if (iVar13 < -0x800000) {
                        iVar13 = -0x800000;
                    }
                    else if (0x7fffff < iVar13) {
                        iVar13 = 0x7fffff;
                    }
                    iVar1 = arg2 + uVar22 * 2;
                    *(uVar22 + iVar1) = iVar13;
                    *(uVar22 + 2 + iVar1) = iVar13 >> 0x10;
                    uVar23 = uVar23 - 1;
                } while (uVar23 != 0);
                return 0;
            }
            if (iVar13 == 0x13) {
                uVar22 = 0;
                if (noname_4 == 0) {
                    return 0;
                }
                do {
                    iVar13 = *arg4;
                    if (iVar13 < -0x800000) {
                        iVar13 = -0x800000;
                    }
                    else if (0x7fffff < iVar13) {
                        iVar13 = 0x7fffff;
                    }
                    *(arg2 + uVar22 * 4) = iVar13 << 8;
                    uVar22 = uVar22 + 1;
                    iVar13 = *(arg4 + 4);
                    if (iVar13 < -0x800000) {
                        iVar13 = -0x800000;
                    }
                    else if (0x7fffff < iVar13) {
                        iVar13 = 0x7fffff;
                    }
                    *(arg2 + uVar22 * 4) = iVar13 << 8;
                    uVar23 = uVar23 - 1;
                } while (uVar23 != 0);
                return 0;
            }
            if (iVar13 == 0x20) {
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    pfVar18 = arg2;
                    do {
                        iVar13 = uVar23;
                        *pfVar18 = *arg4 * dVar24;
                        *(arg2 + (iVar13 + 1) * 4) = *(arg4 + 4) * dVar24;
                        *(arg2 + (iVar13 + 1) * 4) = *arg4 * dVar24;
                        *(arg2 + (iVar13 + 2) * 4) = *(arg4 + 4) * dVar24;
                        *(arg2 + (iVar13 + 2) * 4) = *arg4 * dVar24;
                        *(arg2 + (iVar13 + 3) * 4) = *(arg4 + 4) * dVar24;
                        *(arg2 + (iVar13 + 3) * 4) = *arg4 * dVar24;
                        uVar23 = iVar13 + 4;
                        pfVar18 = arg2 + uVar23 * 4;
                        *pfVar18 = *(arg4 + 4) * dVar24;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                pfVar18 = arg2 + uVar23 * 4;
                uVar22 = noname_4 - uVar15;
                do {
                    uVar23 = uVar23 + 1;
                    *pfVar18 = *arg4 * dVar24;
                    pfVar18 = arg2 + uVar23 * 4;
                    *pfVar18 = *(arg4 + 4) * dVar24;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
            if (iVar13 == 0x21) {
                uVar23 = 0;
                uVar15 = 0;
                if (3 < noname_4) {
                    uVar15 = (noname_4 - 4 >> 2) + 1;
                    uVar22 = uVar15;
                    uVar15 = uVar15 * 4;
                    pfVar17 = arg2;
                    do {
                        iVar13 = uVar23;
                        *pfVar17 = *arg4 * dVar24;
                        *(arg2 + (iVar13 + 1) * 8) = *(arg4 + 4) * dVar24;
                        *(arg2 + (iVar13 + 1) * 8) = *arg4 * dVar24;
                        *(arg2 + (iVar13 + 2) * 8) = *(arg4 + 4) * dVar24;
                        *(arg2 + (iVar13 + 2) * 8) = *arg4 * dVar24;
                        *(arg2 + (iVar13 + 3) * 8) = *(arg4 + 4) * dVar24;
                        *(arg2 + (iVar13 + 3) * 8) = *arg4 * dVar24;
                        uVar23 = iVar13 + 4;
                        pfVar17 = arg2 + uVar23 * 8;
                        *pfVar17 = *(arg4 + 4) * dVar24;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                if (noname_4 <= uVar15) {
                    return 0;
                }
                pfVar17 = arg2 + uVar23 * 8;
                uVar22 = noname_4 - uVar15;
                do {
                    uVar23 = uVar23 + 1;
                    *pfVar17 = *arg4 * dVar24;
                    pfVar17 = arg2 + uVar23 * 8;
                    *pfVar17 = *(arg4 + 4) * dVar24;
                    uVar22 = uVar22 - 1;
                } while (uVar22 != 0);
                return 0;
            }
        }
    }
    sym.sfzplane_x64.dll_SfAudio_FillSilence(arg1,arg2);
    return 0;
}

