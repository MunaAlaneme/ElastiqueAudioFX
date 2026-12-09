
ulong fcn.180289e90(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float *pfVar1;
    float fVar2;
    double dVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int64_t iVar8;
    int64_t iVar9;
    int iVar10;
    int64_t iVar11;
    int64_t iVar12;
    int64_t iVar13;
    int iVar14;
    int iVar15;
    int64_t iVar16;
    int64_t iVar17;
    float fVar18;
    
    iVar7 = arg2;
    iVar15 = iVar7 >> 4;
    iVar6 = (*(arg1 + 0x90) - *(arg1 + 0x9c)) + arg4;
    if (iVar15 < 2) {
        fVar18 = *(arg1 + 0xcc);
    }
    else {
        fVar18 = (*(arg1 + 0xcc) + -1) / (iVar15 + -1);
    }
    iVar10 = 0;
    iVar14 = 0;
    *(arg1 + 0x30) = fVar18;
    iVar4 = *(arg1 + 0x94) - iVar7;
    iVar17 = iVar15;
    *(arg1 + 0x98) = iVar4;
    fVar18 = global.0x1802cb740;
    dVar3 = global.0x1802cac78;
    if (0 < *(arg1 + 0x80)) {
        iVar13 = 0;
        do {
            iVar4 = 0;
            iVar16 = 0;
            if (3 < iVar17) {
                iVar11 = (iVar6 - iVar7) * 4;
                iVar12 = (iVar17 - 4U >> 2) + 1;
                iVar16 = iVar12 * 4;
                do {
                    fVar2 = *(*(arg1 + 0x70) + (iVar4 * *(arg1 + 0x30) + dVar3) * 4);
                    iVar8 = *(arg1 + 0x98) + iVar4;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar9 + iVar8 * 4) = (fVar18 - fVar2) * *(iVar9 + iVar8 * 4);
                    iVar8 = *(arg1 + 0x98) + iVar4;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar9 + iVar8 * 4) = fVar2 * *(*(iVar13 + *(arg1 + 0x10)) + iVar11) + *(iVar9 + iVar8 * 4);
                    fVar2 = *(*(arg1 + 0x70) + ((iVar4 + 1) * *(arg1 + 0x30) + dVar3) * 4);
                    iVar8 = *(arg1 + 0x98) + iVar4;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar9 + 4 + iVar8 * 4) = (fVar18 - fVar2) * *(iVar9 + 4 + iVar8 * 4);
                    iVar8 = *(arg1 + 0x98) + iVar4;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar9 + 4 + iVar8 * 4) =
                         fVar2 * *(*(iVar13 + *(arg1 + 0x10)) + 4 + iVar11) + *(iVar9 + 4 + iVar8 * 4);
                    fVar2 = *(*(arg1 + 0x70) + ((iVar4 + 2) * *(arg1 + 0x30) + dVar3) * 4);
                    iVar8 = *(arg1 + 0x98) + iVar4;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar9 + 8 + iVar8 * 4) = (fVar18 - fVar2) * *(iVar9 + 8 + iVar8 * 4);
                    iVar8 = *(arg1 + 0x98) + iVar4;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar9 + 8 + iVar8 * 4) =
                         fVar2 * *(*(iVar13 + *(arg1 + 0x10)) + 8 + iVar11) + *(iVar9 + 8 + iVar8 * 4);
                    fVar2 = *(*(arg1 + 0x70) + ((iVar4 + 3) * *(arg1 + 0x30) + dVar3) * 4);
                    iVar8 = *(arg1 + 0x98) + iVar4;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar9 + 0xc + iVar8 * 4) = (fVar18 - fVar2) * *(iVar9 + 0xc + iVar8 * 4);
                    iVar5 = *(arg1 + 0x98) + iVar4;
                    iVar4 = iVar4 + 4;
                    iVar8 = iVar5;
                    iVar9 = *(iVar13 + *(arg1 + 0x20));
                    pfVar1 = *(iVar13 + *(arg1 + 0x10)) + 0xc + iVar11;
                    iVar11 = iVar11 + 0x10;
                    *(iVar9 + 0xc + iVar8 * 4) = fVar2 * *pfVar1 + *(iVar9 + 0xc + iVar8 * 4);
                    iVar12 = iVar12 + -1;
                } while (iVar12 != 0);
            }
            if (iVar16 < iVar17) {
                iVar11 = ((iVar6 - iVar7) + iVar16) * 4;
                iVar16 = iVar17 - iVar16;
                do {
                    fVar2 = *(*(arg1 + 0x70) + (iVar4 * *(arg1 + 0x30) + dVar3) * 4);
                    iVar9 = *(arg1 + 0x98) + iVar4;
                    iVar12 = *(iVar13 + *(arg1 + 0x20));
                    *(iVar12 + iVar9 * 4) = (fVar18 - fVar2) * *(iVar12 + iVar9 * 4);
                    iVar5 = *(arg1 + 0x98) + iVar4;
                    iVar4 = iVar4 + 1;
                    iVar9 = iVar5;
                    iVar12 = *(iVar13 + *(arg1 + 0x20));
                    pfVar1 = *(iVar13 + *(arg1 + 0x10)) + iVar11;
                    iVar11 = iVar11 + 4;
                    *(iVar12 + iVar9 * 4) = fVar2 * *pfVar1 + *(iVar12 + iVar9 * 4);
                    iVar16 = iVar16 + -1;
                } while (iVar16 != 0);
            }
            iVar14 = iVar14 + 1;
            iVar13 = iVar13 + 8;
        } while (iVar14 < *(arg1 + 0x80));
        iVar4 = *(arg1 + 0x98);
    }
    iVar4 = iVar4 + iVar15;
    *(arg1 + 0x98) = iVar4;
    if (0 < *(arg1 + 0x80)) {
        iVar17 = 0;
        do {
            sub.VCRUNTIME140.dll_memcpy
                      (*(iVar17 + *(arg1 + 0x20)) + *(arg1 + 0x98) * 4,
                       *(iVar17 + *(arg1 + 0x10)) + ((iVar15 - iVar7) + iVar6) * 4,(iVar7 - iVar15) + arg3 << 2);
            iVar10 = iVar10 + 1;
            iVar17 = iVar17 + 8;
        } while (iVar10 < *(arg1 + 0x80));
        iVar4 = *(arg1 + 0x98);
    }
    iVar6 = (iVar4 - iVar15) + iVar7 + arg3;
    *(arg1 + 0x94) = iVar6;
    *(arg1 + 0x98) = iVar6 - iVar7;
    return 0;
}

