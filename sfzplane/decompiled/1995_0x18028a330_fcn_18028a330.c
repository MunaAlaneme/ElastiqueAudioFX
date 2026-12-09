
ulong fcn.18028a330(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    double dVar3;
    float fVar4;
    float fVar5;
    int iVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    int iVar9;
    int64_t iVar10;
    int iVar11;
    int iVar12;
    uint32_t uVar13;
    int64_t iVar14;
    int64_t iVar15;
    int iVar16;
    int iVar17;
    float *pfVar18;
    int64_t iVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    int iStackX_8;
    int iStack_88;
    
    iVar11 = arg2;
    iVar12 = iVar11 >> 4;
    iVar17 = ((*(arg1 + 0x90) - *(arg1 + 0x9c)) - iVar11) + arg4;
    fVar1 = *(arg1 + 0x3c);
    if (iVar12 < 2) {
        fVar20 = *(arg1 + 0xcc);
    }
    else {
        fVar20 = (*(arg1 + 0xcc) + -1) / (iVar12 + -1);
    }
    *(arg1 + 0x30) = fVar20;
    fVar5 = global.0x1802e3a08;
    fVar4 = global.0x1802d76e0;
    iVar6 = *(arg1 + 0x94) - iVar11;
    *(arg1 + 0x98) = iVar6;
    fVar20 = global.0x1802cb740;
    dVar3 = global.0x1802cac78;
    iStack_88 = 0;
    if (0 < *(arg1 + 0x80)) {
        iVar19 = 0;
        do {
            iVar6 = 0;
            if (0 < iVar12) {
                do {
                    iVar15 = iVar6 * *(arg1 + 0x3c) * fVar4;
                    fVar22 = 0.0;
                    fVar23 = *(*(arg1 + 0x70) + (iVar6 * *(arg1 + 0x30) + dVar3) * 4);
                    iVar14 = *(arg1 + 0x98) + iVar6;
                    iVar10 = *(*(arg1 + 0x20) + iVar19);
                    *(iVar10 + iVar14 * 4) = (fVar20 - fVar23) * *(iVar10 + iVar14 * 4);
                    uVar8 = iVar15;
                    iVar9 = *(arg1 + 200);
                    iVar10 = *(*(arg1 + 0x10) + iVar19);
                    iVar16 = *(arg1 + 0xc0) * 0x80;
                    iVar14 = (iVar15 >> 0xf) + iVar17;
                    uVar13 = (uVar8 & 0x7fff) * iVar9 >> 0xf;
                    pfVar18 = iVar10 + iVar14 * 4;
                    if (uVar13 < iVar16) {
                        do {
                            iVar15 = uVar13;
                            uVar7 = uVar13 & 0x7f;
                            uVar13 = uVar13 + iVar9;
                            fVar21 = *pfVar18;
                            pfVar18 = pfVar18 + -1;
                            fVar22 = fVar22 + (uVar7 * fVar5 * *(*(arg1 + 0x68) + (iVar15 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar15 >> 7) * 4)) * fVar21;
                        } while (uVar13 < iVar16);
                    }
                    uVar7 = -uVar8 & 0x7fff;
                    iVar16 = *(arg1 + 0xc0) * 0x80 + -0x80;
                    pfVar18 = iVar10 + (iVar14 + 1) * 4;
                    fVar21 = 0.0;
                    uVar8 = uVar7 * iVar9 >> 0xf;
                    uVar13 = uVar8 + iVar9;
                    if (uVar7 != 0) {
                        uVar13 = uVar8;
                    }
                    if (uVar13 < iVar16) {
                        do {
                            iVar10 = uVar13;
                            uVar8 = uVar13 & 0x7f;
                            uVar13 = uVar13 + iVar9;
                            fVar2 = *pfVar18;
                            pfVar18 = pfVar18 + 1;
                            fVar21 = fVar21 + (uVar8 * fVar5 * *(*(arg1 + 0x68) + (iVar10 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar10 >> 7) * 4)) * fVar2;
                        } while (uVar13 < iVar16);
                    }
                    iVar9 = *(arg1 + 0x98) + iVar6;
                    iVar6 = iVar6 + 1;
                    iVar14 = iVar9;
                    iVar10 = *(*(arg1 + 0x20) + iVar19);
                    *(iVar10 + iVar14 * 4) = fVar23 * *(arg1 + 0x54) * (fVar21 + fVar22) + *(iVar10 + iVar14 * 4);
                } while (iVar6 < iVar12);
            }
            iStack_88 = iStack_88 + 1;
            iVar19 = iVar19 + 8;
        } while (iStack_88 < *(arg1 + 0x80));
        iVar6 = *(arg1 + 0x98);
    }
    iVar6 = iVar6 + iVar12;
    *(arg1 + 0x98) = iVar6;
    iStackX_8 = 0;
    if (*(arg1 + 0x80) < 1) {
        fVar20 = *(arg1 + 0x40);
    }
    else {
        iVar19 = 0;
        fVar23 = (iVar11 - iVar12) + arg3;
        do {
            iVar6 = 0;
            if (fVar23 * *(arg1 + 0x40) <= 0.0) {
                fVar20 = *(arg1 + 0x40);
            }
            else {
                fVar22 = 0.0;
                do {
                    fVar20 = 0.0;
                    iVar16 = *(arg1 + 0xc0) * 0x80;
                    iVar10 = *(*(arg1 + 0x10) + iVar19);
                    iVar14 = fVar22 * *(arg1 + 0x3c) * fVar4;
                    uVar8 = iVar14;
                    iVar9 = *(arg1 + 200);
                    iVar14 = (iVar14 >> 0xf) + iVar12 * fVar1 + iVar17;
                    uVar13 = (uVar8 & 0x7fff) * iVar9 >> 0xf;
                    pfVar18 = iVar10 + iVar14 * 4;
                    if (uVar13 < iVar16) {
                        do {
                            iVar15 = uVar13;
                            uVar7 = uVar13 & 0x7f;
                            uVar13 = uVar13 + iVar9;
                            fVar22 = *pfVar18;
                            pfVar18 = pfVar18 + -1;
                            fVar20 = fVar20 + (uVar7 * fVar5 * *(*(arg1 + 0x68) + (iVar15 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar15 >> 7) * 4)) * fVar22;
                        } while (uVar13 < iVar16);
                    }
                    uVar7 = -uVar8 & 0x7fff;
                    iVar16 = *(arg1 + 0xc0) * 0x80 + -0x80;
                    pfVar18 = iVar10 + (iVar14 + 1) * 4;
                    fVar22 = 0.0;
                    uVar8 = uVar7 * iVar9 >> 0xf;
                    uVar13 = uVar8 + iVar9;
                    if (uVar7 != 0) {
                        uVar13 = uVar8;
                    }
                    if (uVar13 < iVar16) {
                        do {
                            iVar10 = uVar13;
                            uVar8 = uVar13 & 0x7f;
                            uVar13 = uVar13 + iVar9;
                            fVar21 = *pfVar18;
                            pfVar18 = pfVar18 + 1;
                            fVar22 = fVar22 + (uVar8 * fVar5 * *(*(arg1 + 0x68) + (iVar10 >> 7) * 4) +
                                              *(*(arg1 + 0x60) + (iVar10 >> 7) * 4)) * fVar21;
                        } while (uVar13 < iVar16);
                    }
                    iVar9 = *(arg1 + 0x98) + iVar6;
                    iVar6 = iVar6 + 1;
                    *(*(*(arg1 + 0x20) + iVar19) + iVar9 * 4) = (fVar22 + fVar20) * *(arg1 + 0x54);
                    fVar20 = *(arg1 + 0x40);
                    fVar22 = iVar6;
                } while (fVar22 < fVar23 * fVar20);
            }
            iStackX_8 = iStackX_8 + 1;
            iVar19 = iVar19 + 8;
        } while (iStackX_8 < *(arg1 + 0x80));
        iVar6 = *(arg1 + 0x98);
    }
    iVar6 = iVar6 + ((iVar11 - iVar12) + arg3) * fVar20;
    *(arg1 + 0x94) = iVar6;
    *(arg1 + 0x98) = iVar6 - iVar11 * fVar20;
    return 0;
}

