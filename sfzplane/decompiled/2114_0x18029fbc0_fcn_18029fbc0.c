
void fcn.18029fbc0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint64_t uVar2;
    int64_t iVar3;
    int iVar4;
    float *pfVar5;
    uint64_t uVar6;
    uint64_t arg2_00;
    uint32_t uVar7;
    int64_t iVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    
    iVar4 = arg1;
    uVar6 = 2;
    if (8 < iVar4) {
        fcn.18029f470(arg1,arg2,arg3);
        uVar6 = 8;
        if (0x20 < iVar4) {
            arg2_00 = uVar6;
            uVar2 = 0x20;
            do {
                uVar6 = uVar2;
                fcn.18029fdf0(arg1 & 0xffffffff,arg2_00,arg2,arg3);
                uVar7 = uVar6 * 4;
                arg2_00 = uVar6;
                uVar2 = uVar7;
            } while (uVar7 < iVar4);
        }
    }
    iVar1 = uVar6;
    iVar8 = iVar1;
    if (iVar1 * 4 == iVar4) {
        if (0 < iVar1) {
            pfVar5 = arg2 + 4 + iVar8 * 4;
            uVar6 = (iVar1 - 1U >> 1) + 1;
            do {
                fVar10 = pfVar5[iVar8 * 2 + -1] + pfVar5[iVar8 + -1];
                fVar12 = pfVar5[iVar8 + -1] - pfVar5[iVar8 * 2 + -1];
                fVar14 = pfVar5[-1 - iVar8] + pfVar5[-1];
                fVar16 = pfVar5[-1 - iVar8] - pfVar5[-1];
                fVar9 = pfVar5[iVar8 * 2] + pfVar5[iVar8];
                fVar13 = pfVar5[-iVar8] + *pfVar5;
                fVar15 = pfVar5[-iVar8] - *pfVar5;
                fVar11 = pfVar5[iVar8] - pfVar5[iVar8 * 2];
                pfVar5[-1 - iVar8] = fVar10 + fVar14;
                pfVar5[-iVar8] = fVar9 + fVar13;
                pfVar5[iVar8 + -1] = fVar14 - fVar10;
                pfVar5[iVar8] = fVar13 - fVar9;
                pfVar5[-1] = fVar16 - fVar11;
                *pfVar5 = fVar12 + fVar15;
                pfVar5[iVar8 * 2 + -1] = fVar11 + fVar16;
                pfVar5[iVar8 * 2] = fVar15 - fVar12;
                pfVar5 = pfVar5 + 2;
                uVar6 = uVar6 - 1;
            } while (uVar6 != 0);
            return;
        }
    }
    else if (0 < iVar1) {
        pfVar5 = arg2 + 4 + iVar8 * 4;
        iVar3 = (iVar8 - 1U >> 1) + 1;
        do {
            fVar9 = pfVar5[-1 - iVar8];
            fVar10 = pfVar5[-1];
            fVar11 = pfVar5[-iVar8];
            fVar12 = *pfVar5;
            pfVar5[-1 - iVar8] = fVar9 + fVar10;
            pfVar5[-iVar8] = fVar11 + *pfVar5;
            pfVar5[-1] = fVar9 - fVar10;
            *pfVar5 = fVar11 - fVar12;
            pfVar5 = pfVar5 + 2;
            iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
    }
    return;
}

