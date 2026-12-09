
void fcn.1802a0540(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    int iVar2;
    int64_t iVar3;
    float *pfVar4;
    int64_t iVar5;
    float *pfVar6;
    float *pfVar7;
    int64_t iVar8;
    int iVar9;
    int iVar10;
    float *pfVar11;
    float *pfVar12;
    float *pfVar13;
    int64_t iVar14;
    int64_t iVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    
    iVar10 = arg3;
    iVar8 = arg1;
    iVar9 = 0;
    iVar14 = iVar8 >> 1;
    iVar2 = ((iVar10 >> 0x1f) << 0x20 | arg3 & 0xffffffffU) / arg1;
    iVar15 = iVar2;
    if (1 < iVar14) {
        iVar5 = 1;
        if (4 < iVar14) {
            pfVar6 = arg2 + 0xc;
            iVar3 = (iVar14 - 5U >> 2) + 1;
            pfVar7 = arg2 + (iVar8 + -3) * 4;
            pfVar4 = arg4 + iVar10 * 4;
            iVar5 = iVar3 * 4 + 1;
            iVar9 = iVar2 * iVar3 * 4;
            pfVar11 = arg4;
            do {
                fVar1 = pfVar7[2];
                pfVar11 = pfVar11 + iVar15;
                fVar17 = pfVar6[-2];
                pfVar4 = pfVar4 + -iVar15;
                pfVar12 = pfVar11 + iVar15;
                fVar18 = *pfVar11 - *pfVar4;
                pfVar13 = pfVar4 + -iVar15;
                fVar16 = *pfVar4 + *pfVar11;
                pfVar6[-2] = fVar17 * fVar18 + fVar1 * fVar16;
                pfVar7[2] = fVar17 * fVar16 - fVar1 * fVar18;
                fVar1 = pfVar7[1];
                fVar18 = *pfVar12 - *pfVar13;
                fVar17 = pfVar6[-1];
                fVar16 = *pfVar13 + *pfVar12;
                pfVar6[-1] = fVar17 * fVar18 + fVar1 * fVar16;
                pfVar7[1] = fVar17 * fVar16 - fVar1 * fVar18;
                fVar1 = pfVar12[iVar15];
                pfVar11 = pfVar12 + iVar15 + iVar15;
                fVar17 = pfVar13[-iVar15];
                fVar16 = *pfVar7;
                fVar19 = fVar1 - fVar17;
                fVar18 = *pfVar6;
                fVar17 = fVar17 + fVar1;
                pfVar4 = pfVar13 + -iVar15 + -iVar15;
                *pfVar6 = fVar16 * fVar17 + fVar18 * fVar19;
                *pfVar7 = fVar18 * fVar17 - fVar16 * fVar19;
                fVar1 = pfVar6[1];
                fVar17 = pfVar7[-1];
                fVar18 = *pfVar11 - *pfVar4;
                fVar16 = *pfVar4 + *pfVar11;
                pfVar6[1] = fVar1 * fVar18 + fVar17 * fVar16;
                pfVar6 = pfVar6 + 4;
                pfVar7[-1] = fVar1 * fVar16 - fVar17 * fVar18;
                pfVar7 = pfVar7 + -4;
                iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
        }
        if (iVar5 < iVar14) {
            pfVar6 = arg4 + iVar9 * 4;
            pfVar7 = arg2 + (iVar8 - iVar5) * 4;
            pfVar4 = arg4 + (iVar10 - iVar9) * 4;
            do {
                fVar1 = *(arg2 + iVar5 * 4);
                pfVar6 = pfVar6 + iVar15;
                fVar17 = *pfVar7;
                pfVar4 = pfVar4 + -iVar15;
                fVar18 = *pfVar6 - *pfVar4;
                fVar16 = *pfVar4 + *pfVar6;
                *(arg2 + iVar5 * 4) = fVar17 * fVar16 + fVar1 * fVar18;
                iVar5 = iVar5 + 1;
                *pfVar7 = fVar1 * fVar16 - fVar17 * fVar18;
                pfVar7 = pfVar7 + -1;
            } while (iVar5 < iVar14);
        }
    }
    *(arg2 + iVar14 * 4) = *(arg2 + iVar14 * 4) * *arg4;
    return;
}

