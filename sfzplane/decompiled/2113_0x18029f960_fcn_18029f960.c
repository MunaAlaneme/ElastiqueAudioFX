
void fcn.18029f960(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    float fVar2;
    uint64_t uVar3;
    int64_t iVar4;
    int iVar5;
    float *pfVar6;
    uint64_t uVar7;
    uint64_t arg2_00;
    uint32_t uVar8;
    int64_t iVar9;
    float fVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    
    iVar5 = arg1;
    uVar7 = 2;
    if (8 < iVar5) {
        fcn.18029f470(arg1,arg2,arg3);
        uVar7 = 8;
        if (0x20 < iVar5) {
            arg2_00 = uVar7;
            uVar3 = 0x20;
            do {
                uVar7 = uVar3;
                fcn.18029fdf0(arg1 & 0xffffffff,arg2_00,arg2,arg3);
                uVar8 = uVar7 * 4;
                arg2_00 = uVar7;
                uVar3 = uVar8;
            } while (uVar8 < iVar5);
        }
    }
    fVar2 = global.0x1802ccc40;
    iVar1 = uVar7;
    iVar9 = iVar1;
    if (iVar1 * 4 == iVar5) {
        if (0 < iVar1) {
            pfVar6 = arg2 + 4 + iVar9 * 4;
            uVar7 = (iVar1 - 1U >> 1) + 1;
            do {
                fVar14 = (pfVar6[-iVar9] ^ fVar2) - *pfVar6;
                fVar16 = *pfVar6 - pfVar6[-iVar9];
                fVar11 = pfVar6[iVar9 * 2 + -1] + pfVar6[iVar9 + -1];
                fVar13 = pfVar6[iVar9 + -1] - pfVar6[iVar9 * 2 + -1];
                fVar10 = pfVar6[iVar9 * 2] + pfVar6[iVar9];
                fVar15 = pfVar6[-1 - iVar9] + pfVar6[-1];
                fVar17 = pfVar6[-1 - iVar9] - pfVar6[-1];
                fVar12 = pfVar6[iVar9] - pfVar6[iVar9 * 2];
                pfVar6[-iVar9] = fVar14 - fVar10;
                pfVar6[-1 - iVar9] = fVar11 + fVar15;
                pfVar6[iVar9 + -1] = fVar15 - fVar11;
                pfVar6[iVar9] = fVar10 + fVar14;
                *pfVar6 = fVar16 - fVar13;
                pfVar6[-1] = fVar17 - fVar12;
                pfVar6[iVar9 * 2 + -1] = fVar12 + fVar17;
                pfVar6[iVar9 * 2] = fVar13 + fVar16;
                pfVar6 = pfVar6 + 2;
                uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
            return;
        }
    }
    else if (0 < iVar1) {
        pfVar6 = arg2 + 4 + iVar9 * 4;
        iVar4 = (iVar9 - 1U >> 1) + 1;
        do {
            fVar10 = pfVar6[-1 - iVar9];
            fVar11 = pfVar6[-1];
            fVar12 = pfVar6[-iVar9];
            fVar13 = *pfVar6;
            pfVar6[-1 - iVar9] = fVar10 + fVar11;
            pfVar6[-iVar9] = (fVar12 ^ fVar2) - *pfVar6;
            pfVar6[-1] = fVar10 - fVar11;
            *pfVar6 = fVar13 - fVar12;
            pfVar6 = pfVar6 + 2;
            iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
    }
    return;
}

