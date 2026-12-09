
void fcn.18029fdf0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint64_t uVar2;
    float *pfVar3;
    int iVar4;
    int iVar5;
    float *pfVar6;
    int64_t iVar7;
    int64_t iVar8;
    int iVar9;
    int iVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    float fVar25;
    float fVar26;
    float fVar27;
    
    iVar4 = arg2;
    iVar7 = iVar4;
    iVar9 = iVar4 * 4;
    if (0 < iVar4) {
        pfVar6 = iVar7 * 8 + arg3;
        uVar2 = (iVar4 - 1U >> 1) + 1;
        do {
            fVar12 = pfVar6[iVar7] + *pfVar6;
            fVar19 = *pfVar6 - pfVar6[iVar7];
            fVar21 = pfVar6[iVar7 * -2] + pfVar6[-iVar7];
            fVar25 = pfVar6[iVar7 * -2] - pfVar6[-iVar7];
            fVar16 = pfVar6[1 - iVar7] + pfVar6[iVar7 * -2 + 1];
            fVar23 = pfVar6[iVar7 * -2 + 1] - pfVar6[1 - iVar7];
            fVar11 = pfVar6[iVar7 + 1] + pfVar6[1];
            fVar13 = pfVar6[1] - pfVar6[iVar7 + 1];
            pfVar6[iVar7 * -2] = fVar12 + fVar21;
            pfVar6[iVar7 * -2 + 1] = fVar11 + fVar16;
            *pfVar6 = fVar21 - fVar12;
            pfVar6[1] = fVar16 - fVar11;
            pfVar6[-iVar7] = fVar25 - fVar13;
            pfVar6[1 - iVar7] = fVar19 + fVar23;
            pfVar6[iVar7] = fVar13 + fVar25;
            pfVar6[iVar7 + 1] = fVar23 - fVar19;
            pfVar6 = pfVar6 + 2;
            uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
    }
    fVar11 = *(arg4 + 8);
    if (iVar9 < iVar4 * 5) {
        pfVar6 = (iVar9 + iVar7 * 2) * 4 + arg3;
        uVar2 = (iVar4 - 1U >> 1) + 1;
        do {
            fVar16 = pfVar6[iVar7] + *pfVar6;
            fVar13 = *pfVar6 - pfVar6[iVar7];
            fVar19 = pfVar6[1 - iVar7] + pfVar6[iVar7 * -2 + 1];
            fVar21 = pfVar6[iVar7 * -2] + pfVar6[-iVar7];
            fVar26 = pfVar6[iVar7 * -2] - pfVar6[-iVar7];
            fVar25 = pfVar6[iVar7 * -2 + 1] - pfVar6[1 - iVar7];
            fVar12 = pfVar6[iVar7 + 1] + pfVar6[1];
            fVar23 = pfVar6[1] - pfVar6[iVar7 + 1];
            pfVar6[iVar7 * -2] = fVar16 + fVar21;
            pfVar6[iVar7 * -2 + 1] = fVar12 + fVar19;
            *pfVar6 = fVar12 - fVar19;
            fVar12 = fVar26 - fVar23;
            pfVar6[1] = fVar21 - fVar16;
            fVar23 = fVar23 + fVar26;
            fVar16 = fVar13 - fVar25;
            fVar13 = fVar13 + fVar25;
            pfVar6[-iVar7] = (fVar12 - fVar13) * fVar11;
            pfVar6[1 - iVar7] = (fVar13 + fVar12) * fVar11;
            pfVar6[iVar7] = (fVar16 - fVar23) * fVar11;
            pfVar6[iVar7 + 1] = (fVar16 + fVar23) * fVar11;
            pfVar6 = pfVar6 + 2;
            uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
    }
    iVar1 = iVar4 * 8;
    if (iVar1 < arg1) {
        iVar5 = iVar4 * 9;
        pfVar6 = arg4 + 8;
        iVar8 = iVar1;
        do {
            fVar11 = *(arg4 + 0xc);
            iVar10 = -iVar4 + iVar5;
            fVar12 = pfVar6[2];
            arg4 = arg4 + 8;
            fVar13 = pfVar6[3];
            fVar16 = *arg4;
            fVar19 = (fVar11 + fVar11) * fVar12 - fVar13;
            fVar21 = fVar12 - (fVar11 + fVar11) * fVar13;
            if (iVar10 < iVar5) {
                pfVar3 = (iVar8 + iVar7 * 2) * 4 + arg3;
                uVar2 = ((iVar5 - iVar10) - 1U >> 1) + 1;
                do {
                    fVar25 = pfVar3[iVar7] + *pfVar3;
                    fVar20 = *pfVar3 - pfVar3[iVar7];
                    fVar17 = pfVar3[iVar7 * -2] + pfVar3[-iVar7];
                    fVar24 = pfVar3[iVar7 * -2] - pfVar3[-iVar7];
                    fVar23 = pfVar3[iVar7 + 1] + pfVar3[1];
                    fVar14 = pfVar3[iVar7 * -2 + 1] + pfVar3[1 - iVar7];
                    fVar27 = pfVar3[iVar7 * -2 + 1] - pfVar3[1 - iVar7];
                    fVar22 = pfVar3[1] - pfVar3[iVar7 + 1];
                    fVar18 = fVar17 - fVar25;
                    fVar15 = fVar14 - fVar23;
                    fVar26 = fVar20 + fVar27;
                    pfVar3[iVar7 * -2] = fVar25 + fVar17;
                    fVar27 = fVar27 - fVar20;
                    pfVar3[iVar7 * -2 + 1] = fVar23 + fVar14;
                    fVar23 = fVar24 - fVar22;
                    fVar22 = fVar22 + fVar24;
                    *pfVar3 = fVar16 * fVar18 - fVar11 * fVar15;
                    pfVar3[1] = fVar16 * fVar15 + fVar11 * fVar18;
                    pfVar3[-iVar7] = fVar12 * fVar23 - fVar13 * fVar26;
                    pfVar3[1 - iVar7] = fVar13 * fVar23 + fVar12 * fVar26;
                    pfVar3[iVar7] = fVar21 * fVar22 - fVar19 * fVar27;
                    pfVar3[iVar7 + 1] = fVar21 * fVar27 + fVar19 * fVar22;
                    pfVar3 = pfVar3 + 2;
                    uVar2 = uVar2 - 1;
                } while (uVar2 != 0);
            }
            fVar12 = pfVar6[4];
            fVar13 = pfVar6[5];
            iVar10 = iVar4 * 3 + iVar5;
            fVar19 = (fVar16 + fVar16) * fVar12 - fVar13;
            fVar21 = fVar12 - (fVar16 + fVar16) * fVar13;
            if (iVar10 < iVar5 + iVar9) {
                pfVar3 = (iVar8 + iVar9 + iVar7 * 2) * 4 + arg3;
                uVar2 = (((iVar5 + iVar9) - iVar10) - 1U >> 1) + 1;
                do {
                    fVar25 = *pfVar3 + pfVar3[iVar7];
                    fVar17 = pfVar3[-iVar7] + pfVar3[iVar7 * -2];
                    fVar24 = pfVar3[iVar7 * -2] - pfVar3[-iVar7];
                    fVar20 = *pfVar3 - pfVar3[iVar7];
                    fVar23 = pfVar3[1] + pfVar3[iVar7 + 1];
                    fVar14 = pfVar3[iVar7 * -2 + 1] + pfVar3[1 - iVar7];
                    fVar27 = pfVar3[iVar7 * -2 + 1] - pfVar3[1 - iVar7];
                    fVar22 = pfVar3[1] - pfVar3[iVar7 + 1];
                    fVar15 = fVar14 - fVar23;
                    fVar18 = fVar17 - fVar25;
                    fVar26 = fVar20 + fVar27;
                    pfVar3[iVar7 * -2] = fVar25 + fVar17;
                    fVar27 = fVar27 - fVar20;
                    pfVar3[iVar7 * -2 + 1] = fVar23 + fVar14;
                    fVar23 = fVar24 - fVar22;
                    fVar22 = fVar22 + fVar24;
                    *pfVar3 = (fVar11 * fVar18 ^ global.0x1802ccc40) - fVar16 * fVar15;
                    pfVar3[1] = fVar16 * fVar18 - fVar11 * fVar15;
                    pfVar3[-iVar7] = fVar12 * fVar23 - fVar13 * fVar26;
                    pfVar3[1 - iVar7] = fVar13 * fVar23 + fVar12 * fVar26;
                    pfVar3[iVar7] = fVar21 * fVar22 - fVar19 * fVar27;
                    pfVar3[iVar7 + 1] = fVar21 * fVar27 + fVar19 * fVar22;
                    pfVar3 = pfVar3 + 2;
                    uVar2 = uVar2 - 1;
                } while (uVar2 != 0);
            }
            iVar8 = iVar8 + iVar1;
            iVar5 = iVar5 + iVar4 * 8;
            pfVar6 = pfVar6 + 4;
        } while (-iVar4 + iVar5 < arg1);
    }
    return;
}

