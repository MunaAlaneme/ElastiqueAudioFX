
int64_t fcn.18011d4c0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int64_t iVar11;
    float8 fVar12;
    
    iVar8 = 1 << (arg1 & 0x1f);
    iVar7 = ((iVar8 >> 1) >> 0x1e) + iVar8 >> 2;
    iVar11 = 1 << (arg3 - arg1 & 0x1f);
    iVar5 = iVar7 * iVar11;
    iVar10 = 0;
    iVar9 = 0;
    iVar6 = 0;
    if (-1 < iVar7) {
        iVar3 = 0;
        do {
            iVar2 = iVar10;
            iVar4 = iVar2 * 0x30;
            *(iVar4 + arg4) = *(arg2 + iVar5 * 8);
            *(iVar4 + 8 + arg4) = 0.0 - *(arg2 + iVar11 * iVar2 * 8);
            if (iVar7 < iVar3) {
                *(iVar4 + 0x10 + arg4) = 0.0 - *(arg2 + (iVar3 - iVar7) * iVar11 * 8);
                *(iVar4 + 0x18 + arg4) = 0.0 - *(arg2 + (iVar8 / 2 - iVar3) * iVar11 * 8);
            }
            else {
                *(iVar4 + 0x10 + arg4) = *(arg2 + (iVar7 - iVar3) * iVar11 * 8);
                *(iVar4 + 0x18 + arg4) = 0.0 - *(arg2 + iVar3 * iVar11 * 8);
            }
            if (iVar7 < iVar9) {
                if (iVar8 / 2 < iVar9) {
                    fVar12 = 0.0 - *(arg2 + ((((iVar8 * 3 >> 1) >> 0x1e) + iVar8 * 3 >> 2) + iVar6) * iVar11 * 8);
                }
                else {
                    fVar12 = 0.0 - *(arg2 + (iVar9 - iVar7) * iVar11 * 8);
                }
            }
            else {
                fVar12 = *(arg2 + (iVar7 + iVar6) * iVar11 * 8);
            }
            *(iVar4 + 0x20 + arg4) = fVar12;
            if (iVar7 < iVar9) {
                iVar1 = iVar8 / 2;
                if (iVar1 < iVar9) {
                    fVar12 = *(arg2 + (iVar9 - iVar1) * iVar11 * 8);
                }
                else {
                    fVar12 = 0.0 - *(arg2 + (iVar1 + iVar6) * iVar11 * 8);
                }
            }
            else {
                fVar12 = 0.0 - *(arg2 + iVar11 * 3 * iVar2 * 8);
            }
            *(iVar4 + 0x28 + arg4) = fVar12;
            iVar5 = iVar5 - iVar11;
            iVar6 = iVar6 + -3;
            iVar9 = iVar9 + 3;
            iVar3 = iVar3 + 2;
            iVar10 = iVar10 + 1;
        } while (iVar10 <= iVar7);
    }
    return iVar7 * 0x30 + (-(arg4 + 0x30 + iVar7 * 0x30 & 0x1fU) & 0x1f) + 0x30 + arg4;
}

