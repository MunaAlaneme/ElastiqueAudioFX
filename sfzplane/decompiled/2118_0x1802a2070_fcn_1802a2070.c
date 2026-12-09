
void fcn.1802a2070(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float *pfVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int iVar9;
    float *pfVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    
    fVar3 = global.0x1802ccc40;
    iVar9 = arg1 >> 1;
    iVar8 = iVar9;
    *(arg2 + 4) = *(arg2 + 4) ^ global.0x1802ccc40;
    fVar4 = global.0x1802cd978;
    if (2 < iVar8) {
        pfVar10 = arg4 + arg3 * 4;
        iVar6 = (arg3 * 2) / iVar9;
        iVar7 = 2;
        pfVar5 = arg2 + (arg1 + -1) * 4;
        do {
            fVar1 = *(arg2 + 4 + iVar7 * 4);
            arg4 = arg4 + iVar6 * 4;
            fVar2 = *(arg2 + iVar7 * 4);
            fVar12 = (fVar1 ^ fVar3) - *pfVar5;
            fVar11 = fVar2 - pfVar5[-1];
            pfVar10 = pfVar10 + -iVar6;
            fVar13 = fVar12 * (fVar4 - *pfVar10) - fVar11 * *arg4;
            fVar11 = fVar12 * *arg4 + fVar11 * (fVar4 - *pfVar10);
            *(arg2 + 4 + iVar7 * 4) = fVar1 + fVar13;
            *(arg2 + iVar7 * 4) = fVar2 - fVar11;
            iVar7 = iVar7 + 2;
            pfVar5[-1] = fVar11 + pfVar5[-1];
            *pfVar5 = fVar13 + *pfVar5;
            pfVar5 = pfVar5 + -2;
        } while (iVar7 < iVar8);
    }
    *(arg2 + 4 + iVar8 * 4) = *(arg2 + 4 + iVar8 * 4) ^ fVar3;
    return;
}

