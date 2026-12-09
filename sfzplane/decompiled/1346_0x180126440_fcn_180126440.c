
int64_t fcn.180126440(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    
    iVar4 = 1 << (arg1 & 0x1f);
    iVar2 = 1 << (arg3 - arg1 & 0x1f);
    iVar1 = ((iVar4 >> 1) >> 0x1e) + iVar4 >> 2;
    iVar8 = iVar1;
    if (iVar4 < 9) {
        iVar8 = 2;
    }
    iVar8 = (-(arg4 + iVar8 * 0x10 & 0x1fU) & 0x1f) + arg4 + iVar8 * 0x10;
    if (iVar4 < 9) {
        iVar4 = 0;
        iVar9 = 0;
        iVar6 = iVar1 * iVar2;
        if (0 < iVar1) {
            iVar5 = 0;
            do {
                *(arg4 + iVar5 * 8) = *(arg2 + iVar6 * 8);
                iVar7 = iVar9 * 8;
                iVar6 = iVar6 - iVar2;
                iVar9 = iVar9 + iVar2;
                *(arg4 + 8 + iVar5 * 8) = 0.0 - *(arg2 + iVar7);
                iVar5 = iVar5 + 2;
                iVar4 = iVar4 + 1;
            } while (iVar4 < iVar1);
        }
        return iVar8;
    }
    iVar5 = 0;
    iVar4 = 0;
    if (0 < iVar1) {
        iVar3 = 0;
        do {
            iVar6 = (iVar1 + iVar4) * iVar2;
            iVar9 = iVar3;
            *(arg4 + iVar9 * 8) = *(arg2 + (iVar6 - iVar2) * 8);
            iVar7 = iVar5;
            *(arg4 + 8 + iVar9 * 8) = *(arg2 + (iVar6 + iVar2 * -2) * 8);
            iVar4 = iVar4 + -2;
            *(arg4 + 0x10 + iVar9 * 8) = 0.0 - *(arg2 + (iVar2 + iVar7 * iVar2) * 8);
            iVar3 = iVar3 + 4;
            iVar5 = iVar5 + 2;
            *(arg4 + 0x18 + iVar9 * 8) = 0.0 - *(arg2 + (iVar7 * iVar2 + iVar2 * 2) * 8);
        } while (iVar5 < iVar1);
    }
    return iVar8;
}

