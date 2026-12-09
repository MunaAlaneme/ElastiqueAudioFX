
void fcn.1802a19e0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    int iVar3;
    int64_t iVar4;
    float *pfVar5;
    int64_t iVar6;
    float *pfVar7;
    float *pfVar8;
    int64_t iVar9;
    int iVar10;
    int iVar11;
    float *pfVar12;
    float *pfVar13;
    float *pfVar14;
    int64_t iVar15;
    int64_t iVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    
    iVar11 = arg3;
    iVar9 = arg1;
    iVar10 = 0;
    iVar15 = iVar9 >> 1;
    iVar3 = ((iVar11 >> 0x1f) << 0x20 | arg3 & 0xffffffffU) / arg1;
    iVar16 = iVar3;
    if (1 < iVar15) {
        iVar6 = 1;
        if (4 < iVar15) {
            pfVar7 = arg2 + 0xc;
            iVar4 = (iVar15 - 5U >> 2) + 1;
            pfVar8 = arg2 + (iVar9 + -3) * 4;
            pfVar5 = arg4 + iVar11 * 4;
            iVar6 = iVar4 * 4 + 1;
            iVar10 = iVar3 * iVar4 * 4;
            pfVar12 = arg4;
            do {
                fVar1 = pfVar8[2];
                pfVar12 = pfVar12 + iVar16;
                fVar2 = pfVar7[-2];
                pfVar5 = pfVar5 + -iVar16;
                pfVar13 = pfVar12 + iVar16;
                fVar19 = *pfVar12 - *pfVar5;
                pfVar14 = pfVar5 + -iVar16;
                fVar17 = *pfVar5 + *pfVar12;
                pfVar8[2] = fVar2 * fVar17 + fVar1 * fVar19;
                fVar18 = pfVar7[-1];
                pfVar7[-2] = fVar1 * fVar17 - fVar2 * fVar19;
                fVar1 = pfVar8[1];
                fVar19 = *pfVar13 - *pfVar14;
                fVar17 = *pfVar14 + *pfVar13;
                pfVar8[1] = fVar18 * fVar17 + fVar1 * fVar19;
                fVar2 = *pfVar7;
                pfVar7[-1] = fVar1 * fVar17 - fVar18 * fVar19;
                fVar1 = pfVar13[iVar16];
                pfVar12 = pfVar13 + iVar16 + iVar16;
                fVar18 = pfVar14[-iVar16];
                fVar17 = *pfVar8;
                fVar19 = fVar1 - fVar18;
                fVar18 = fVar18 + fVar1;
                pfVar5 = pfVar14 + -iVar16 + -iVar16;
                *pfVar8 = fVar17 * fVar19 + fVar2 * fVar18;
                fVar1 = pfVar7[1];
                *pfVar7 = fVar17 * fVar18 - fVar2 * fVar19;
                fVar2 = pfVar8[-1];
                fVar17 = *pfVar12 - *pfVar5;
                fVar18 = *pfVar5 + *pfVar12;
                pfVar8[-1] = fVar1 * fVar18 + fVar2 * fVar17;
                pfVar8 = pfVar8 + -4;
                pfVar7[1] = fVar2 * fVar18 - fVar1 * fVar17;
                pfVar7 = pfVar7 + 4;
                iVar4 = iVar4 + -1;
            } while (iVar4 != 0);
        }
        if (iVar6 < iVar15) {
            pfVar7 = arg4 + iVar10 * 4;
            pfVar8 = arg2 + (iVar9 - iVar6) * 4;
            pfVar5 = arg4 + (iVar11 - iVar10) * 4;
            do {
                fVar1 = *pfVar8;
                pfVar7 = pfVar7 + iVar16;
                fVar2 = *(arg2 + iVar6 * 4);
                pfVar5 = pfVar5 + -iVar16;
                fVar17 = *pfVar7 - *pfVar5;
                fVar18 = *pfVar5 + *pfVar7;
                *pfVar8 = fVar1 * fVar17 + fVar2 * fVar18;
                pfVar8 = pfVar8 + -1;
                *(arg2 + iVar6 * 4) = fVar1 * fVar18 - fVar2 * fVar17;
                iVar6 = iVar6 + 1;
            } while (iVar6 < iVar15);
        }
    }
    *(arg2 + iVar15 * 4) = *(arg2 + iVar15 * 4) * *arg4;
    return;
}

