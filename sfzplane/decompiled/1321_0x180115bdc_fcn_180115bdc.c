
int64_t fcn.180115bdc(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int64_t iVar10;
    float fVar11;
    
    iVar7 = 1 << (arg1 & 0x1f);
    iVar6 = ((iVar7 >> 1) >> 0x1e) + iVar7 >> 2;
    iVar9 = 0;
    iVar8 = 0;
    iVar10 = 1 << (arg3 - arg1 & 0x1f);
    iVar4 = iVar6 * iVar10;
    iVar5 = 0;
    if (-1 < iVar6) {
        iVar3 = 0;
        do {
            iVar2 = iVar9;
            *(arg4 + iVar2 * 0x18) = *(arg2 + iVar4 * 4);
            *(arg4 + 4 + iVar2 * 0x18) = 0.0 - *(arg2 + iVar10 * iVar2 * 4);
            if (iVar6 < iVar3) {
                *(arg4 + 8 + iVar2 * 0x18) = 0.0 - *(arg2 + (iVar3 - iVar6) * iVar10 * 4);
                *(arg4 + 0xc + iVar2 * 0x18) = 0.0 - *(arg2 + (iVar7 / 2 - iVar3) * iVar10 * 4);
            }
            else {
                *(arg4 + 8 + iVar2 * 0x18) = *(arg2 + (iVar6 - iVar3) * iVar10 * 4);
                *(arg4 + 0xc + iVar2 * 0x18) = 0.0 - *(arg2 + iVar3 * iVar10 * 4);
            }
            if (iVar6 < iVar8) {
                if (iVar7 / 2 < iVar8) {
                    fVar11 = 0.0 - *(arg2 + ((((iVar7 * 3 >> 1) >> 0x1e) + iVar7 * 3 >> 2) + iVar5) * iVar10 * 4);
                }
                else {
                    fVar11 = 0.0 - *(arg2 + (iVar8 - iVar6) * iVar10 * 4);
                }
            }
            else {
                fVar11 = *(arg2 + (iVar6 + iVar5) * iVar10 * 4);
            }
            *(arg4 + 0x10 + iVar2 * 0x18) = fVar11;
            if (iVar6 < iVar8) {
                iVar1 = iVar7 / 2;
                if (iVar1 < iVar8) {
                    fVar11 = *(arg2 + (iVar8 - iVar1) * iVar10 * 4);
                }
                else {
                    fVar11 = 0.0 - *(arg2 + (iVar1 + iVar5) * iVar10 * 4);
                }
            }
            else {
                fVar11 = 0.0 - *(arg2 + iVar10 * 3 * iVar2 * 4);
            }
            *(arg4 + 0x14 + iVar2 * 0x18) = fVar11;
            iVar4 = iVar4 - iVar10;
            iVar5 = iVar5 + -3;
            iVar8 = iVar8 + 3;
            iVar3 = iVar3 + 2;
            iVar9 = iVar9 + 1;
        } while (iVar9 <= iVar6);
    }
    return (-(arg4 + 0x18 + iVar6 * 0x18 & 0x1fU) & 0x1f) + iVar6 * 0x18 + 0x18 + arg4;
}

