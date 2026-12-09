
void fcn.180134734(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    float8 fVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    float8 fVar8;
    float8 fVar9;
    float8 fVar10;
    float8 fVar11;
    float8 fVar12;
    
    iVar7 = arg2;
    if (iVar7 != 1) {
        iVar6 = 2;
        iVar5 = arg2 * 2 + -2;
        if (arg3 < 1) {
            if (2 < iVar7) {
                do {
                    fVar12 = *(arg1 + iVar6 * 8);
                    fVar1 = *(arg1 + iVar5 * 8);
                    fVar2 = *(arg1 + 8 + iVar6 * 8);
                    fVar3 = *(arg1 + 8 + iVar5 * 8);
                    fVar11 = *(arg4 + 8 + iVar6 * 8);
                    fVar4 = *(arg4 + iVar6 * 8);
                    fVar10 = fVar12 - fVar1;
                    fVar9 = fVar2 + fVar3;
                    fVar8 = fVar4 * fVar9 - fVar11 * fVar10;
                    *(arg1 + iVar6 * 8) = fVar12 + fVar8;
                    fVar12 = fVar10 * fVar4 + fVar9 * fVar11;
                    *(arg1 + 8 + iVar6 * 8) = fVar2 - fVar12;
                    *(arg1 + iVar5 * 8) = fVar1 - fVar8;
                    *(arg1 + 8 + iVar5 * 8) = fVar3 - fVar12;
                    iVar6 = iVar6 + 2;
                    iVar5 = iVar5 + -2;
                } while (iVar6 < iVar7);
            }
        }
        else {
            if (2 < iVar7) {
                do {
                    fVar12 = *(arg1 + iVar6 * 8);
                    fVar1 = *(arg1 + iVar5 * 8);
                    fVar2 = *(arg1 + 8 + iVar6 * 8);
                    fVar3 = *(arg1 + 8 + iVar5 * 8);
                    fVar11 = *(arg4 + 8 + iVar6 * 8);
                    fVar4 = *(arg4 + iVar6 * 8);
                    fVar9 = fVar12 - fVar1;
                    fVar10 = fVar2 + fVar3;
                    fVar8 = fVar11 * fVar9 + fVar4 * fVar10;
                    fVar11 = fVar10 * fVar11 - fVar9 * fVar4;
                    *(arg1 + iVar6 * 8) = fVar8 + fVar1;
                    *(arg1 + iVar5 * 8) = fVar12 - fVar8;
                    *(arg1 + 8 + iVar6 * 8) = fVar11 - fVar3;
                    *(arg1 + 8 + iVar5 * 8) = fVar11 - fVar2;
                    iVar6 = iVar6 + 2;
                    iVar5 = iVar5 + -2;
                } while (iVar6 < iVar7);
            }
            *(arg1 + 8 + iVar7 * 8) = 0.0 - *(arg1 + 8 + iVar7 * 8);
        }
    }
    return;
}

