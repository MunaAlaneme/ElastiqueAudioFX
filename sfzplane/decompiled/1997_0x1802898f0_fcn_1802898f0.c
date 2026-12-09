
ulong fcn.1802898f0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float fVar3;
    int iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int iVar7;
    int64_t iVar8;
    uint32_t uVar9;
    int64_t iVar10;
    int iVar11;
    int64_t iVar12;
    int iVar13;
    int iVar14;
    float *pfVar15;
    int64_t iVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    int iStackX_8;
    int iStackX_10;
    
    fVar19 = global.0x1802cd978;
    iVar14 = arg2;
    iVar11 = (*(arg1 + 0x90) - *(arg1 + 0x9c)) + arg4;
    fVar17 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(iVar14 * *(arg1 + 0x3c) + global.0x1802cd978);
    if (iVar14 < 2) {
        fVar20 = *(arg1 + 0xcc);
    }
    else {
        fVar20 = (*(arg1 + 0xcc) + -1) / (iVar14 + -1);
    }
    *(arg1 + 0x30) = fVar20;
    fVar3 = global.0x1802e3a08;
    fVar2 = global.0x1802d76e0;
    iVar4 = *(arg1 + 0x94) - iVar14;
    *(arg1 + 0x98) = iVar4;
    fVar20 = global.0x1802cb740;
    iStackX_8 = 0;
    if (0 < *(arg1 + 0x80)) {
        iVar16 = 0;
        do {
            iVar4 = 0;
            if (0 < iVar14) {
                do {
                    fVar18 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(iVar4 * *(arg1 + 0x30) + fVar19);
                    fVar22 = 0.0;
                    fVar18 = *(*(arg1 + 0x70) + fVar18 * 4);
                    iVar10 = *(arg1 + 0x98) + iVar4;
                    iVar12 = iVar4 * *(arg1 + 0x3c) * fVar2 + fVar19;
                    iVar8 = *(*(arg1 + 0x20) + iVar16);
                    *(iVar8 + iVar10 * 4) = (fVar20 - fVar18) * *(iVar8 + iVar10 * 4);
                    uVar6 = iVar12;
                    iVar7 = *(arg1 + 200);
                    iVar8 = *(*(arg1 + 0x10) + iVar16);
                    iVar10 = (iVar12 >> 0xf) + (iVar11 - fVar17);
                    iVar13 = *(arg1 + 0xc0) * 0x80;
                    uVar9 = (uVar6 & 0x7fff) * iVar7 >> 0xf;
                    pfVar15 = iVar8 + iVar10 * 4;
                    if (uVar9 < iVar13) {
                        do {
                            iVar12 = uVar9;
                            uVar5 = uVar9 & 0x7f;
                            uVar9 = uVar9 + iVar7;
                            fVar21 = *pfVar15;
                            pfVar15 = pfVar15 + -1;
                            fVar22 = fVar22 + (uVar5 * fVar3 * *(*(arg1 + 0x68) + (iVar12 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar12 >> 7) * 4)) * fVar21;
                        } while (uVar9 < iVar13);
                    }
                    uVar5 = -uVar6 & 0x7fff;
                    iVar13 = *(arg1 + 0xc0) * 0x80 + -0x80;
                    pfVar15 = iVar8 + (iVar10 + 1) * 4;
                    fVar21 = 0.0;
                    uVar6 = uVar5 * iVar7 >> 0xf;
                    uVar9 = uVar6 + iVar7;
                    if (uVar5 != 0) {
                        uVar9 = uVar6;
                    }
                    if (uVar9 < iVar13) {
                        do {
                            iVar8 = uVar9;
                            uVar6 = uVar9 & 0x7f;
                            uVar9 = uVar9 + iVar7;
                            fVar1 = *pfVar15;
                            pfVar15 = pfVar15 + 1;
                            fVar21 = fVar21 + (uVar6 * fVar3 * *(*(arg1 + 0x68) + (iVar8 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar8 >> 7) * 4)) * fVar1;
                        } while (uVar9 < iVar13);
                    }
                    iVar7 = *(arg1 + 0x98) + iVar4;
                    iVar4 = iVar4 + 1;
                    iVar10 = iVar7;
                    iVar8 = *(*(arg1 + 0x20) + iVar16);
                    *(iVar8 + iVar10 * 4) = fVar18 * *(arg1 + 0x54) * (fVar21 + fVar22) + *(iVar8 + iVar10 * 4);
                } while (iVar4 < iVar14);
            }
            iStackX_8 = iStackX_8 + 1;
            iVar16 = iVar16 + 8;
        } while (iStackX_8 < *(arg1 + 0x80));
        iVar4 = *(arg1 + 0x98);
    }
    iVar14 = iVar14 + iVar4;
    *(arg1 + 0x98) = iVar14;
    iStackX_10 = 0;
    fVar17 = arg3;
    if (*(arg1 + 0x80) < 1) {
        fVar20 = *(arg1 + 0x40);
    }
    else {
        iVar16 = 0;
        do {
            fVar20 = *(arg1 + 0x40);
            iVar14 = 0;
            fVar18 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar20 * fVar17 + fVar19);
            if (0.0 < fVar18) {
                fVar18 = 0.0;
                do {
                    fVar20 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar18 * *(arg1 + 0x3c) * fVar2 + fVar19);
                    fVar22 = 0.0;
                    iVar4 = *(arg1 + 200);
                    iVar8 = *(*(arg1 + 0x10) + iVar16);
                    iVar7 = *(arg1 + 0xc0) * 0x80;
                    uVar6 = fVar20;
                    iVar10 = (fVar20 >> 0xf) + iVar11;
                    uVar9 = (uVar6 & 0x7fff) * iVar4 >> 0xf;
                    pfVar15 = iVar8 + iVar10 * 4;
                    if (uVar9 < iVar7) {
                        do {
                            iVar12 = uVar9;
                            uVar5 = uVar9 & 0x7f;
                            uVar9 = uVar9 + iVar4;
                            fVar20 = *pfVar15;
                            pfVar15 = pfVar15 + -1;
                            fVar22 = fVar22 + (uVar5 * fVar3 * *(*(arg1 + 0x68) + (iVar12 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar12 >> 7) * 4)) * fVar20;
                        } while (uVar9 < iVar7);
                    }
                    uVar5 = -uVar6 & 0x7fff;
                    iVar7 = *(arg1 + 0xc0) * 0x80 + -0x80;
                    pfVar15 = iVar8 + (iVar10 + 1) * 4;
                    fVar20 = 0.0;
                    uVar6 = uVar5 * iVar4 >> 0xf;
                    uVar9 = iVar4 + uVar6;
                    if (uVar5 != 0) {
                        uVar9 = uVar6;
                    }
                    if (uVar9 < iVar7) {
                        do {
                            iVar8 = uVar9;
                            uVar6 = uVar9 & 0x7f;
                            uVar9 = uVar9 + iVar4;
                            fVar18 = *pfVar15;
                            pfVar15 = pfVar15 + 1;
                            fVar20 = fVar20 + (uVar6 * fVar3 * *(*(arg1 + 0x68) + (iVar8 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar8 >> 7) * 4)) * fVar18;
                        } while (uVar9 < iVar7);
                    }
                    iVar4 = *(arg1 + 0x98) + iVar14;
                    iVar14 = iVar14 + 1;
                    fVar18 = iVar14;
                    *(*(*(arg1 + 0x20) + iVar16) + iVar4 * 4) = (fVar20 + fVar22) * *(arg1 + 0x54);
                    fVar20 = *(arg1 + 0x40);
                    fVar22 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar20 * fVar17 + fVar19);
                } while (fVar18 < fVar22);
            }
            iStackX_10 = iStackX_10 + 1;
            iVar16 = iVar16 + 8;
        } while (iStackX_10 < *(arg1 + 0x80));
        iVar14 = *(arg1 + 0x98);
    }
    fVar19 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar17 * fVar20 + global.0x1802cac78);
    *(arg1 + 0x94) = fVar19 + iVar14;
    return 0;
}

