
int fcn.180290590(int64_t arg1,int64_t arg2)

{
    float fVar1;
    float fVar2;
    float *pfVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    
    iVar5 = 0;
    iVar6 = arg2;
    fVar8 = 0.0;
    iVar7 = 0;
    if (3 < iVar6) {
        pfVar3 = arg1 + 8;
        do {
            fVar9 = pfVar3[-2];
            fVar10 = fVar8;
            if (fVar8 < fVar9) {
                fVar10 = fVar9;
            }
            fVar1 = pfVar3[-1];
            iVar4 = iVar7;
            if (fVar9 <= fVar8) {
                iVar4 = iVar5;
            }
            fVar9 = fVar10;
            if (fVar10 < fVar1) {
                fVar9 = fVar1;
            }
            fVar2 = *pfVar3;
            iVar5 = iVar7 + 1;
            if (fVar1 <= fVar10) {
                iVar5 = iVar4;
            }
            fVar10 = fVar9;
            if (fVar9 < fVar2) {
                fVar10 = fVar2;
            }
            fVar8 = pfVar3[1];
            iVar4 = iVar7 + 2;
            if (fVar2 <= fVar9) {
                iVar4 = iVar5;
            }
            iVar5 = iVar7 + 3;
            if (fVar8 <= fVar10) {
                iVar5 = iVar4;
                fVar8 = fVar10;
            }
            pfVar3 = pfVar3 + 4;
            iVar7 = iVar7 + 4;
        } while (iVar7 < iVar6 + -3);
    }
    if (iVar7 < iVar6) {
        pfVar3 = arg1 + iVar7 * 4;
        do {
            if (fVar8 < *pfVar3) {
                iVar5 = iVar7;
                fVar8 = *pfVar3;
            }
            pfVar3 = pfVar3 + 1;
            iVar7 = iVar7 + 1;
        } while (iVar7 < iVar6);
    }
    return iVar5;
}

