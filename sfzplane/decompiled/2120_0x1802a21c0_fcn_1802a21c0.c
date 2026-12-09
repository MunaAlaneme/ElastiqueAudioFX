
void fcn.1802a21c0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float *pfVar4;
    int64_t iVar5;
    int64_t iVar6;
    int iVar7;
    float *pfVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    
    fVar3 = global.0x1802cd978;
    iVar7 = arg1 >> 1;
    if (2 < iVar7) {
        pfVar8 = arg4 + arg3 * 4;
        iVar6 = (arg3 * 2) / iVar7;
        iVar5 = 2;
        pfVar4 = arg2 + (arg1 + -1) * 4;
        do {
            fVar1 = *(arg2 + iVar5 * 4);
            arg4 = arg4 + iVar6 * 4;
            fVar2 = *(arg2 + 4 + iVar5 * 4);
            fVar11 = fVar1 - pfVar4[-1];
            pfVar8 = pfVar8 + -iVar6;
            fVar9 = fVar2 + *pfVar4;
            fVar10 = fVar11 * (fVar3 - *pfVar8) - fVar9 * *arg4;
            fVar9 = fVar11 * *arg4 + fVar9 * (fVar3 - *pfVar8);
            *(arg2 + iVar5 * 4) = fVar1 - fVar10;
            *(arg2 + 4 + iVar5 * 4) = fVar9 - fVar2;
            iVar5 = iVar5 + 2;
            pfVar4[-1] = fVar10 + pfVar4[-1];
            *pfVar4 = fVar9 - *pfVar4;
            pfVar4 = pfVar4 + -2;
        } while (iVar5 < iVar7);
    }
    return;
}

