
ulong fcn.180289270(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float *pfVar1;
    double dVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int iVar8;
    int iVar9;
    int64_t iVar10;
    int64_t iVar11;
    int iVar12;
    int iVar13;
    int64_t iVar14;
    int64_t iVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    int iStackX_10;
    
    fVar17 = global.0x1802cb740;
    dVar2 = global.0x1802cac78;
    iStackX_10 = arg2;
    iVar8 = *(arg1 + 0x90);
    iVar9 = *(arg1 + 0x9c);
    if (*(arg1 + 0x3c) < global.0x1802cb740) {
        fVar18 = iStackX_10;
        fVar16 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar18 * *(arg1 + 0x3c) + global.0x1802cac78);
        if (fVar18 <= fVar16) {
            fVar16 = fVar18;
        }
        iStackX_10 = fVar16;
    }
    fVar19 = arg3;
    fVar18 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar19 * *(arg1 + 0x40) + dVar2);
    fVar16 = fVar19;
    if (fVar18 <= fVar19) {
        fVar16 = fVar18;
    }
    iVar12 = fVar16;
    if (iStackX_10 < 2) {
        fVar16 = *(arg1 + 0xcc);
    }
    else {
        fVar16 = (*(arg1 + 0xcc) + -1) / (iStackX_10 + -1);
    }
    *(arg1 + 0x30) = fVar16;
    iVar13 = 0;
    iVar3 = *(arg1 + 0x94) - iStackX_10;
    iVar4 = (iVar8 - iVar9) + arg4;
    *(arg1 + 0x98) = iVar3;
    iVar15 = iStackX_10;
    if (0 < *(arg1 + 0x80)) {
        iVar7 = 0;
        do {
            iVar8 = 0;
            iVar6 = 0;
            if (3 < iVar15) {
                iVar5 = (iVar4 - iVar15) * 4;
                iVar14 = (iVar15 - 4U >> 2) + 1;
                iVar6 = iVar14 * 4;
                iVar9 = iVar8;
                do {
                    iVar10 = *(arg1 + 0x98) + iVar9;
                    iVar11 = *(*(arg1 + 0x20) + iVar7);
                    *(iVar11 + iVar10 * 4) =
                         *(*(arg1 + 0x70) + (iVar9 * *(arg1 + 0x30) + dVar2) * 4) * *(*(iVar7 + *(arg1 + 0x10)) + iVar5)
                         + *(iVar11 + iVar10 * 4);
                    iVar10 = *(arg1 + 0x98) + iVar9;
                    iVar11 = *(*(arg1 + 0x20) + iVar7);
                    *(iVar11 + 4 + iVar10 * 4) =
                         *(*(arg1 + 0x70) + ((iVar9 + 1) * *(arg1 + 0x30) + dVar2) * 4) *
                         *(*(iVar7 + *(arg1 + 0x10)) + 4 + iVar5) + *(iVar11 + 4 + iVar10 * 4);
                    iVar10 = *(arg1 + 0x98) + iVar9;
                    iVar11 = *(*(arg1 + 0x20) + iVar7);
                    *(iVar11 + 8 + iVar10 * 4) =
                         *(*(arg1 + 0x70) + ((iVar9 + 2) * *(arg1 + 0x30) + dVar2) * 4) *
                         *(*(iVar7 + *(arg1 + 0x10)) + 8 + iVar5) + *(iVar11 + 8 + iVar10 * 4);
                    iVar10 = *(arg1 + 0x98) + iVar9;
                    iVar8 = iVar9 + 4;
                    iVar11 = *(*(arg1 + 0x20) + iVar7);
                    pfVar1 = *(iVar7 + *(arg1 + 0x10)) + 0xc + iVar5;
                    iVar5 = iVar5 + 0x10;
                    *(iVar11 + 0xc + iVar10 * 4) =
                         *(*(arg1 + 0x70) + ((iVar9 + 3) * *(arg1 + 0x30) + dVar2) * 4) * *pfVar1 +
                         *(iVar11 + 0xc + iVar10 * 4);
                    iVar14 = iVar14 + -1;
                    iVar9 = iVar8;
                } while (iVar14 != 0);
            }
            if (iVar6 < iVar15) {
                iVar5 = ((iVar4 - iVar15) + iVar6) * 4;
                iVar6 = iVar15 - iVar6;
                do {
                    iVar14 = *(*(arg1 + 0x20) + iVar7);
                    iVar11 = *(arg1 + 0x98) + iVar8;
                    pfVar1 = *(iVar7 + *(arg1 + 0x10)) + iVar5;
                    iVar5 = iVar5 + 4;
                    *(iVar14 + iVar11 * 4) =
                         *(*(arg1 + 0x70) + (iVar8 * *(arg1 + 0x30) + dVar2) * 4) * *pfVar1 + *(iVar14 + iVar11 * 4);
                    iVar6 = iVar6 + -1;
                    iVar8 = iVar8 + 1;
                } while (iVar6 != 0);
            }
            iVar13 = iVar13 + 1;
            iVar7 = iVar7 + 8;
        } while (iVar13 < *(arg1 + 0x80));
        iVar3 = *(arg1 + 0x98);
    }
    *(arg1 + 0x98) = iVar3 + iStackX_10;
    if (iVar12 < 2) {
        fVar16 = *(arg1 + 0xcc);
    }
    else {
        fVar16 = (*(arg1 + 0xcc) + -1) / (iVar12 + -1);
    }
    iVar8 = 0;
    *(arg1 + 0x30) = fVar16;
    fVar16 = global.0x1802e3a10;
    if (0 < *(arg1 + 0x80)) {
        iVar7 = 0;
        iVar15 = iVar12;
        do {
            iVar9 = 0;
            iVar6 = 0;
            if (3 < iVar15) {
                iVar5 = iVar4 * 4;
                iVar14 = (iVar15 - 4U >> 2) + 1;
                iVar6 = iVar14 * 4;
                do {
                    *(*(iVar7 + *(arg1 + 0x20)) + (*(arg1 + 0x98) + iVar9) * 4) =
                         (fVar17 - *(*(arg1 + 0x70) + (iVar9 * *(arg1 + 0x30) + dVar2) * 4)) *
                         *(*(iVar7 + *(arg1 + 0x10)) + iVar5);
                    *(*(iVar7 + *(arg1 + 0x20)) + 4 + (*(arg1 + 0x98) + iVar9) * 4) =
                         (fVar17 - *(*(arg1 + 0x70) + ((iVar9 + 1) * *(arg1 + 0x30) + dVar2) * 4)) *
                         *(*(iVar7 + *(arg1 + 0x10)) + 4 + iVar5);
                    iVar3 = iVar9 + 3;
                    *(*(iVar7 + *(arg1 + 0x20)) + 8 + (*(arg1 + 0x98) + iVar9) * 4) =
                         (fVar17 - *(*(arg1 + 0x70) + ((iVar9 + 2) * *(arg1 + 0x30) + dVar2) * 4)) *
                         *(*(iVar7 + *(arg1 + 0x10)) + 8 + iVar5);
                    pfVar1 = *(iVar7 + *(arg1 + 0x10)) + 0xc + iVar5;
                    iVar13 = *(arg1 + 0x98) + iVar9;
                    iVar9 = iVar9 + 4;
                    iVar5 = iVar5 + 0x10;
                    *(*(iVar7 + *(arg1 + 0x20)) + 0xc + iVar13 * 4) =
                         (fVar17 - *(*(arg1 + 0x70) + (iVar3 * *(arg1 + 0x30) + dVar2) * 4)) * *pfVar1;
                    iVar14 = iVar14 + -1;
                } while (iVar14 != 0);
            }
            if (iVar6 < iVar15) {
                iVar5 = (iVar4 + iVar6) * 4;
                iVar6 = iVar15 - iVar6;
                do {
                    fVar18 = iVar9;
                    pfVar1 = *(iVar7 + *(arg1 + 0x10)) + iVar5;
                    iVar5 = iVar5 + 4;
                    iVar3 = *(arg1 + 0x98) + iVar9;
                    iVar9 = iVar9 + 1;
                    *(*(iVar7 + *(arg1 + 0x20)) + iVar3 * 4) =
                         (fVar17 - *(*(arg1 + 0x70) + (fVar18 * *(arg1 + 0x30) + dVar2) * 4)) * *pfVar1;
                    iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
            }
            fVar18 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar19 * *(arg1 + 0x40) + fVar16);
            sub.VCRUNTIME140.dll_memset
                      (*(iVar7 + *(arg1 + 0x20)) + (*(arg1 + 0x98) + iVar9) * 4,0,fVar18 - iVar12 << 2);
            iVar8 = iVar8 + 1;
            iVar7 = iVar7 + 8;
        } while (iVar8 < *(arg1 + 0x80));
    }
    fVar17 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar19 * *(arg1 + 0x40) + dVar2);
    *(arg1 + 0x94) = fVar17 + *(arg1 + 0x98);
    return 0;
}

