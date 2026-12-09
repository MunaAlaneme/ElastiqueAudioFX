
ulong method.CPSOLAAnalysis.virtual_16(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int64_t iVar2;
    void *s2;
    uint *puVar3;
    float fVar4;
    double dVar5;
    double dVar6;
    float fVar7;
    uint uVar8;
    int iVar9;
    ulong uVar10;
    float *pfVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int64_t *piVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    float *pfVar19;
    int iVar20;
    int64_t iVar21;
    uint64_t uVar22;
    float fVar23;
    float fVar24;
    float fVar25;
    float8 fVar26;
    float fVar27;
    float fVar28;
    uint uVar29;
    uint uVar30;
    uint uVar31;
    uint uVar32;
    int iStackX_8;
    int iStackX_c;
    int64_t iStackX_10;
    int *in_stack_ffffffffffffff08;
    
    iVar14 = arg3;
    if (arg2 != 0) {
        pfVar11 = *(arg1 + 0xc0) + *(arg1 + 0x88) * 4;
        if (0 < iVar14) {
            uVar22 = arg3 & 0xffffffff;
            pfVar19 = pfVar11;
            do {
                *pfVar19 = 0.0;
                fVar23 = 0.0;
                iVar16 = 0;
                if (0 < *(arg1 + 0x78)) {
                    piVar15 = arg2;
                    do {
                        iVar21 = *piVar15;
                        iVar16 = iVar16 + 1;
                        piVar15 = piVar15 + 1;
                        fVar23 = fVar23 + *(pfVar19 + (iVar21 - pfVar11));
                        *pfVar19 = fVar23;
                    } while (iVar16 < *(arg1 + 0x78));
                }
                *(arg1 + 0x88) = *(arg1 + 0x88) + 1;
                pfVar19 = pfVar19 + 1;
                uVar22 = uVar22 - 1;
            } while (uVar22 != 0);
        }
        if ((*(arg1 + 0x112) != '\0') && (0 < iVar14)) {
            iVar16 = *(arg1 + 0xac);
            iVar21 = 0;
            do {
                iVar17 = 0;
                *(*(arg1 + 0x108) + iVar16 * 4) = 0;
                if (0 < *(arg1 + 0x78)) {
                    piVar15 = arg2;
                    do {
                        iVar2 = *piVar15;
                        iVar17 = iVar17 + 1;
                        piVar15 = piVar15 + 1;
                        *(*(arg1 + 0x108) + *(arg1 + 0xac) * 4) =
                             *(iVar2 + iVar21 * 4) + *(*(arg1 + 0x108) + *(arg1 + 0xac) * 4);
                    } while (iVar17 < *(arg1 + 0x78));
                }
                *(arg1 + 0xac) = *(arg1 + 0xac) + 1;
                iVar21 = iVar21 + 1;
                iVar16 = *(arg1 + 0xac);
            } while (iVar21 < iVar14);
        }
    }
    fVar7 = global.0x1802e3f18;
    dVar6 = global.0x1802e3f10;
    dVar5 = global.0x1802e3f08;
    fVar4 = global.0x1802cd990;
    fVar23 = global.0x1802cd978;
    if (*(arg1 + 0x50) * 2 <= *(arg1 + 0x88)) {
        uVar29 = SUB84(global.0x1802e3ef8,0);
        uVar30 = global.0x1802e3ef8 >> 0x20;
        uVar31 = SUB84(global.0x1802cafe8,0);
        uVar32 = global.0x1802cafe8 >> 0x20;
        fVar28 = global.0x1802cfa54;
        iStackX_10 = arg2;
        do {
            iVar21 = iStackX_10;
            iVar14 = 0;
            *(arg1 + 0x98) = *(arg1 + 0x98) + 1;
            *(arg1 + 0x8c) = *(arg1 + 0x5c) + -1;
            if (*(arg1 + 0x112) == '\0') {
                *(arg1 + 0xac) = 0;
                *(arg1 + 0x124) = 0x41400000;
            }
            else {
                uVar8 = fcn.18028ec70(*(arg1 + 0x118));
                iVar16 = *(arg1 + 0x50);
                *(arg1 + 0xb8) = uVar8;
                iVar17 = iVar16;
                if (iVar16 < *(arg1 + 0x58)) {
                    iVar17 = *(arg1 + 0x58);
                }
                if (*(arg1 + 0xb0) <= iVar17 + *(arg1 + 0x7c)) {
                    do {
                        if (*(arg1 + 0xac) <= iVar16 + *(arg1 + 0xb8)) {
                            if (iVar21 != 0) {
                                return 0;
                            }
                            break;
                        }
                        *(arg1 + 0x100) = *(arg1 + 0x124);
                        fcn.18028ed60(*(arg1 + 0x118),*(arg1 + 0x108),*(arg1 + 0xb8),arg1 + 0x120);
                        fVar27 = fVar4;
                        if (0.0 < *(arg1 + 0x120)) {
                            fVar27 = *(arg1 + 0xf8) / *(arg1 + 0x120);
                            fVar24 = *(arg1 + 0x50) * 2;
                            if (fVar24 <= fVar27) {
                                fVar27 = fVar24;
                            }
                        }
                        *(arg1 + 0xf4) = fVar27;
                        fVar27 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar27 + fVar23);
                        if (*(arg1 + 0xf4) <= 0.0) {
                            *(arg1 + 0xf4) = 0xbf800000;
                        }
                        iVar16 = *(arg1 + 0xb8);
                        *(arg1 + 0xac) = *(arg1 + 0xac) - iVar16;
                        *(arg1 + 0xb0) = *(arg1 + 0xb0) + iVar16;
                        if (0 < *(arg1 + 0xac)) {
                            sub.VCRUNTIME140.dll_memmove
                                      (*(arg1 + 0x108),*(arg1 + 0x108) + iVar16 * 4,*(arg1 + 0xac) << 2);
                        }
                        uVar8 = fcn.18028ec70(*(arg1 + 0x118));
                        iVar16 = *(arg1 + 0x50);
                        *(arg1 + 0xb8) = uVar8;
                        if (fVar27 < 1) {
                            iVar17 = iVar16 >> 2;
                            *(arg1 + 0x58) = iVar17;
                            *(arg1 + 0x5c) = iVar16 >> 3;
                            *(arg1 + 0x60) = iVar16 >> 4;
                            if (iVar16 >> 4 < *(arg1 + 100)) {
                                *(arg1 + 100) = iVar16 >> 5;
                            }
                        }
                        else {
                            iVar13 = *(arg1 + 0xf4);
                            iVar17 = iVar16 * 2;
                            if (iVar13 * 2 < iVar16 * 2) {
                                iVar17 = iVar13 * 2;
                            }
                            iVar16 = *(arg1 + 0x9c) * 2;
                            if (iVar17 < iVar16) {
                                iVar17 = iVar16;
                            }
                            iVar16 = *(arg1 + 0x9c) >> 2;
                            *(arg1 + 0x58) = iVar17;
                            *(arg1 + 0x5c) = iVar17 >> 1;
                            iVar17 = iVar17 >> 2;
                            *(arg1 + 0x60) = iVar17;
                            fVar26 = dVar5;
                            if (*(arg1 + 0x124) == 0.0) {
                                fVar26 = dVar6;
                            }
                            iVar9 = *(arg1 + 0xf4) * fVar26;
                            if (iVar9 < iVar16) {
                                iVar9 = iVar16;
                            }
                            if (iVar17 < iVar9) {
                                iVar9 = iVar17;
                            }
                            *(arg1 + 100) = iVar9;
                            iVar16 = *(arg1 + 0x5c);
                            if (iVar13 < 0) {
                                iVar17 = -iVar16;
                                if (-iVar16 < iVar13) {
                                    iVar17 = iVar13;
                                }
                                *(arg1 + 0x90) = iVar16 - iVar17;
                                iVar17 = *(arg1 + 0x58);
                            }
                            else {
                                iVar17 = iVar16;
                                if (iVar13 < iVar16) {
                                    iVar17 = iVar13;
                                }
                                *(arg1 + 0x90) = iVar16 - iVar17;
                                iVar17 = *(arg1 + 0x58);
                            }
                        }
                        iVar16 = *(arg1 + 0x50);
                        iVar13 = iVar16;
                        if (iVar16 < iVar17) {
                            iVar13 = iVar17;
                        }
                    } while (*(arg1 + 0xb0) <= iVar13 + *(arg1 + 0x7c));
                }
                iVar17 = *(arg1 + 0xf4);
                if (0 < iVar17) {
                    iVar13 = *(arg1 + 0x9c) * 2;
                    if (iVar17 < iVar13) {
                        iVar9 = iVar16 * 2;
                        if (iVar17 * 2 < iVar16 * 2) {
                            iVar9 = iVar17 * 2;
                        }
                        if (iVar9 < iVar13) {
                            iVar9 = iVar13;
                        }
                        iVar18 = *(arg1 + 0x9c) >> 2;
                        *(arg1 + 0x58) = iVar9;
                        iVar13 = iVar9 >> 2;
                        *(arg1 + 0x5c) = iVar9 >> 1;
                        *(arg1 + 0x60) = iVar13;
                        iVar16 = *(arg1 + 0xf4) * dVar5;
                        if (iVar16 < iVar18) {
                            iVar16 = iVar18;
                        }
                        if (iVar13 < iVar16) {
                            iVar16 = iVar13;
                        }
                        *(arg1 + 0x90) = (iVar9 >> 1) - iVar17;
                        *(arg1 + 100) = iVar16;
                    }
                }
            }
            uVar1 = *(arg1 + 0x58);
            if (*(arg1 + 0x88) < uVar1) {
                *(arg1 + 0x98) = *(arg1 + 0x98) + -1;
                return 0;
            }
            *(arg1 + 0x80) = *(arg1 + 0x5c) + *(arg1 + 0x7c);
            if (*(arg1 + 0x112) != '\0') {
                iVar16 = *(arg1 + 0x50);
                if (iVar16 >> 3 < uVar1) {
                    if (iVar16 >> 2 < uVar1) {
                        if (iVar16 >> 1 < uVar1) {
                            if (iVar16 < uVar1) {
                                if (iVar16 * 2 < uVar1) goto code_r0x00018028d46a;
                                uVar10 = *(arg1 + 0x38);
                            }
                            else {
                                uVar10 = *(arg1 + 0x30);
                            }
                        }
                        else {
                            uVar10 = *(arg1 + 0x28);
                        }
                    }
                    else {
                        uVar10 = *(arg1 + 0x20);
                    }
                }
                else {
                    uVar10 = *(arg1 + 0x18);
                }
                *(arg1 + 0x10) = uVar10;
            }
code_r0x00018028d46a:
            fcn.18028cb60(arg1,*(arg1 + 0xc0),arg1 + 0xe0U,uVar1);
            fVar26 = *(arg1 + 0xe0U);
            if (CONCAT44(uVar30,uVar29) < fVar26 || CONCAT44(uVar30,uVar29) == fVar26) {
                iVar21 = *(arg1 + 0x10);
                iVar16 = *(arg1 + 0x58);
                s2 = *(arg1 + 0xc0);
                iVar14 = *(arg1 + 0x5c);
                iStackX_8 = iVar16;
                iStackX_c = iVar16;
                (*global.0x18033d3b8)(*(iVar21 + 0x18),*(iVar21 + 8));
                (*global.0x18033d3b8)(*(iVar21 + 0x20),*(iVar21 + 8));
                sub.VCRUNTIME140.dll_memcpy(*(iVar21 + 0x18),s2,iVar16 << 2);
                sub.VCRUNTIME140.dll_memcpy(*(iVar21 + 0x20),s2 + iVar14 * 4,iVar16 << 2);
                in_stack_ffffffffffffff08 = &iStackX_8;
                fcn.180297690(*(iVar21 + 0x10),*(iVar21 + 0x28) + 4,*(iVar21 + 0x18),*(iVar21 + 0x20));
                (*global.0x18033d410)(*(iVar21 + 0x28));
                puVar3 = *(iVar21 + 0x28);
                iVar14 = *(iVar21 + 8) / 2 - iVar16;
                if (iVar14 < 1) {
                    *puVar3 = 0;
                }
                else {
                    iVar14 = iVar14 + 1;
                    iVar16 = iVar16 * 2 + -1;
                    sub.VCRUNTIME140.dll_memmove(puVar3 + iVar14,puVar3 + 1,iVar16 << 2);
                    (*global.0x18033d3b8)(*(iVar21 + 0x28),iVar14);
                    iVar16 = iVar16 + iVar14;
                    (*global.0x18033d3b8)(*(iVar21 + 0x28) + iVar16 * 4,*(iVar21 + 8) - iVar16);
                }
                iVar17 = *(arg1 + 100);
                fVar27 = 0.0;
                iVar13 = *(arg1 + 0x90);
                iVar20 = *(arg1 + 0x5c) + -1;
                iVar9 = -1;
                iVar18 = *(*(arg1 + 0x10) + 8) / 2;
                iVar14 = iVar18 + iVar13;
                iVar16 = iVar14 + iVar17;
                iVar14 = iVar14 - iVar17;
                iVar12 = iVar18 - iVar20;
                if (iVar14 < iVar12) {
                    iVar14 = iVar12 + -1;
                    iVar16 = iVar14 + iVar17 * 2;
                }
                else {
                    iVar20 = iVar18 + iVar20;
                    if (iVar20 < iVar16) {
                        iVar16 = iVar20 + -1;
                        iVar14 = iVar16 + iVar17 * -2;
                    }
                }
                iVar21 = iVar14;
                if (iVar21 <= iVar16) {
                    iVar2 = *(*(arg1 + 0x10) + 0x28);
                    do {
                        fVar24 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(*(iVar2 + iVar21 * 4) * fVar7);
                        if (fVar27 < fVar24) {
                            iVar9 = iVar14;
                            fVar27 = fVar24;
                        }
                        iVar14 = iVar14 + 1;
                        iVar21 = iVar21 + 1;
                    } while (iVar21 <= iVar16);
                    uVar31 = SUB84(global.0x1802cafe8,0);
                    uVar32 = global.0x1802cafe8 >> 0x20;
                }
                iVar14 = iVar9 - iVar18;
                if (iVar9 == -1) {
                    iVar14 = iVar13;
                }
            }
            *(arg1 + 0x8c) = iVar14;
            *(arg1 + 0x90) = iVar14;
            iVar16 = iVar14;
            if ((*(arg1 + 0x112) != '\0') && (*(arg1 + 0x124) != 0.0)) {
                iVar17 = (*(arg1 + 0x80) - *(arg1 + 0x7c)) - iVar14;
                if (*(arg1 + 0x9c) * 4 < iVar17) {
                    iVar13 = *(arg1 + 0x5c);
                    iVar21 = *(arg1 + 0xc0);
                    iVar17 = iVar17 >> 1;
                    iVar16 = -iVar17;
                    fVar27 = *(iVar21 + (iVar13 - iVar14) * 4);
                    fVar27 = fVar27 * fVar28 * fVar27;
                    iVar9 = iVar14;
                    if (iVar16 < iVar17) {
                        if (3 < iVar17 * 2) {
                            iVar18 = iVar13 - iVar14;
                            do {
                                iVar20 = iVar18 + iVar16;
                                if (iVar20 < 1) {
                                    iVar20 = 1;
                                }
                                fVar24 = *(iVar21 + iVar20 * 4);
                                fVar24 = fVar24 * fVar24;
                                fVar25 = fVar27;
                                if (fVar27 < fVar24) {
                                    fVar25 = fVar24;
                                }
                                iVar20 = iVar18 + 1 + iVar16;
                                iVar12 = iVar16;
                                if (fVar24 <= fVar27) {
                                    iVar12 = iVar9;
                                }
                                if (iVar20 < 1) {
                                    iVar20 = 1;
                                }
                                fVar27 = *(iVar21 + iVar20 * 4);
                                fVar27 = fVar27 * fVar27;
                                fVar24 = fVar25;
                                if (fVar25 < fVar27) {
                                    fVar24 = fVar27;
                                }
                                iVar9 = iVar18 + 2 + iVar16;
                                iVar20 = iVar16 + 1;
                                if (fVar27 <= fVar25) {
                                    iVar20 = iVar12;
                                }
                                if (iVar9 < 1) {
                                    iVar9 = 1;
                                }
                                fVar25 = *(iVar21 + iVar9 * 4);
                                fVar25 = fVar25 * fVar25;
                                fVar27 = fVar24;
                                if (fVar24 < fVar25) {
                                    fVar27 = fVar25;
                                }
                                iVar12 = iVar18 + 3 + iVar16;
                                iVar9 = iVar16 + 2;
                                if (fVar25 <= fVar24) {
                                    iVar9 = iVar20;
                                }
                                if (iVar12 < 1) {
                                    iVar12 = 1;
                                }
                                fVar24 = *(iVar21 + iVar12 * 4);
                                fVar24 = fVar24 * fVar24;
                                if (fVar27 < fVar24) {
                                    iVar9 = iVar16 + 3;
                                    fVar27 = fVar24;
                                }
                                iVar16 = iVar16 + 4;
                            } while (iVar16 < iVar17 + -3);
                        }
                        if (iVar16 < iVar17) {
                            do {
                                iVar18 = (iVar13 - iVar14) + iVar16;
                                if (iVar18 < 1) {
                                    iVar18 = 1;
                                }
                                fVar24 = *(iVar21 + iVar18 * 4);
                                fVar24 = fVar24 * fVar24;
                                if (fVar27 < fVar24) {
                                    iVar9 = iVar16;
                                    fVar27 = fVar24;
                                }
                                iVar16 = iVar16 + 1;
                            } while (iVar16 < iVar17);
                        }
                    }
                    iVar16 = *(arg1 + 0x8c);
                    if (iVar9 < -4) {
                        iVar14 = iVar16 + 2;
                    }
                    else if (iVar9 < 5) {
                        iVar9 = (iVar13 - iVar16) + iVar9;
                        if (iVar9 < 1) {
                            iVar9 = 1;
                        }
                        iVar14 = iVar13 - iVar9;
                    }
                    else {
                        iVar14 = iVar16 + -2;
                    }
                }
                if ((iVar14 < *(arg1 + 0x5c)) && (-*(arg1 + 0x5c) < iVar14)) {
                    *(arg1 + 0x8c) = iVar14;
                    iVar16 = iVar14;
                }
            }
            *(arg1 + 0x80) = *(arg1 + 0x80) - iVar16;
            iVar14 = *(arg1 + 0x80);
            *(arg1 + 0xbc) = *(arg1 + 0x80) - *(arg1 + 0x7c);
            iVar16 = (**(**(arg1 + 8) + 0x50))();
            uVar29 = in_stack_ffffffffffffff08 >> 0x20;
            if (iVar14 - iVar16 < *(arg1 + 0x9c) >> 2) {
                if (*(arg1 + 0x112) == '\0') {
                    iVar14 = *(arg1 + 0xa0);
                    iVar16 = *(arg1 + 0x50);
                    *(arg1 + 0x80) = *(arg1 + 0x7c) + iVar14;
                    *(arg1 + 0xbc) = iVar14;
                    if (0x3ff < iVar16) {
                        *(arg1 + 0x58) = iVar16;
                        iVar17 = iVar16 >> 1;
                        *(arg1 + 0x60) = iVar16 >> 2;
                        *(arg1 + 0x5c) = iVar17;
                        *(arg1 + 0x90) = iVar17 - iVar14;
                        *(arg1 + 100) = iVar17;
                    }
                    goto code_r0x00018028d8e0;
                }
                iVar16 = *(arg1 + 0xbc);
                *(arg1 + 0x88) = *(arg1 + 0x88) - iVar16;
                *(arg1 + 0xa0) = iVar16;
                *(arg1 + 0x7c) = iVar14;
                sub.VCRUNTIME140.dll_memmove(*(arg1 + 0xc0),*(arg1 + 0xc0) + iVar16 * 4,*(arg1 + 0x88) << 2);
            }
            else {
code_r0x00018028d8e0:
                if (*(arg1 + 0x88) < *(arg1 + 0xbc)) {
                    return 0;
                }
                fcn.18028f090(*(arg1 + 0x48),*(arg1 + 0xc0),*(arg1 + 200),*(arg1 + 0xbc));
                iVar21 = arg1;
                fcn.18028cb60(arg1,*(arg1 + 200),arg1 + 0xe0,*(arg1 + 0xbc));
                fVar28 = *(arg1 + 0xe0);
                if ((((fVar28 <= *(arg1 + 0xe8)) ||
                     (fVar28 < CONCAT44(uVar32,uVar31) || fVar28 == CONCAT44(uVar32,uVar31))) ||
                    (*(arg1 + 0x110) != '\0')) || (*(arg1 + 0x111) != '\0')) {
                    fVar27 = 0.0;
                }
                else {
                    fVar26 = sub.api_ms_win_crt_math_l1_1_0.dll_tanh(iVar21);
                    fVar27 = fVar26;
                }
                *(arg1 + 0xe8) = fVar28;
                fcn.18028f430(*(arg1 + 0x40),*(arg1 + 0xc0),*(arg1 + 200),*(arg1 + 0xbc));
                iVar21 = arg1;
                fcn.18028cb60(arg1,*(arg1 + 200),arg1 + 0xe4,*(arg1 + 0xbc));
                fVar28 = *(arg1 + 0xe4);
                if (((fVar28 <= *(arg1 + 0xec)) || (fVar28 <= global.0x1802caff0)) ||
                   ((*(arg1 + 0x110) != '\0' || (*(arg1 + 0x111) != '\0')))) {
                    fVar24 = 0.0;
                }
                else {
                    fVar26 = sub.api_ms_win_crt_math_l1_1_0.dll_tanh(iVar21);
                    fVar24 = fVar26;
                }
                *(arg1 + 0xec) = fVar28;
                if (fVar27 <= fVar24) {
                    fVar27 = fVar24;
                }
                if ((*(arg1 + 0x112) == '\0') && (fVar28 < global.0x1802e3f00)) {
                    *(arg1 + 0x124) = 0;
                }
                uVar1 = *(arg1 + 0xbc);
                fVar28 = 0.0;
                *(arg1 + 0x128) = 0;
                if (0 < uVar1) {
                    pfVar11 = *(arg1 + 0xc0);
                    fVar28 = 0.0;
                    uVar22 = uVar1;
                    do {
                        fVar24 = *pfVar11;
                        pfVar11 = pfVar11 + 1;
                        fVar28 = fVar24 * fVar24 + fVar28;
                        *(arg1 + 0x128) = fVar28;
                        uVar22 = uVar22 - 1;
                    } while (uVar22 != 0);
                }
                *(arg1 + 0x88) = *(arg1 + 0x88) - uVar1;
                *(arg1 + 0x128) = fVar28 / uVar1;
                sub.VCRUNTIME140.dll_memmove(*(arg1 + 0xc0),*(arg1 + 0xc0) + uVar1 * 4,*(arg1 + 0x88) << 2);
                *(arg1 + 0x7c) = *(arg1 + 0x80);
                in_stack_ffffffffffffff08 = CONCAT44(uVar29,fVar27);
                (**(**(arg1 + 8) + 0x38))
                          (*(arg1 + 8),*(arg1 + 0x80),*(arg1 + 0x124),*(arg1 + 0x128),in_stack_ffffffffffffff08,
                           *(arg1 + 0x130),*(arg1 + 0x5c) - *(arg1 + 0x90));
                fVar24 = global.0x1802e36f8;
                *(arg1 + 0xa0) = *(arg1 + 0xbc);
                *(arg1 + 0x111) = *(arg1 + 0x110);
                fVar28 = global.0x1802cfa54;
                *(arg1 + 0x110) = fVar24 < fVar27;
            }
            uVar31 = SUB84(global.0x1802cafe8,0);
            uVar32 = global.0x1802cafe8 >> 0x20;
            uVar29 = SUB84(global.0x1802e3ef8,0);
            uVar30 = global.0x1802e3ef8 >> 0x20;
        } while (*(arg1 + 0x50) * 2 <= *(arg1 + 0x88));
    }
    return 0;
}

