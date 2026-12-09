
int64_t fcn.18012628c(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    double dVar1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    int64_t iVar10;
    int64_t iVar11;
    
    dVar1 = global.0x1802ea088;
    iVar5 = 1 << (arg1 & 0x1f);
    iVar3 = 1 << (arg3 - arg1 & 0x1f);
    iVar2 = ((iVar5 >> 1) >> 0x1e) + iVar5 >> 2;
    iVar10 = iVar2;
    if (iVar5 < 9) {
        iVar10 = 2;
    }
    iVar10 = (-(arg4 + iVar10 * 0x10 & 0x1fU) & 0x1f) + arg4 + iVar10 * 0x10;
    if (iVar5 < 9) {
        iVar5 = 0;
        iVar11 = 0;
        iVar7 = iVar2 * iVar3;
        if (0 < iVar2) {
            iVar6 = 0;
            do {
                iVar8 = iVar6;
                *(arg4 + iVar8 * 8) = *(arg2 + iVar7 * 8) * dVar1;
                iVar7 = iVar7 - iVar3;
                iVar6 = iVar6 + 2;
                iVar9 = iVar11 * 8;
                iVar11 = iVar11 + iVar3;
                iVar5 = iVar5 + 1;
                *(arg4 + 8 + iVar8 * 8) = dVar1 - *(arg2 + iVar9) * dVar1;
            } while (iVar5 < iVar2);
        }
        return iVar10;
    }
    iVar6 = 0;
    iVar5 = 0;
    if (0 < iVar2) {
        iVar4 = 0;
        do {
            iVar11 = (iVar2 + iVar5) * iVar3;
            iVar7 = iVar4;
            iVar9 = iVar6;
            *(arg4 + iVar7 * 8) = *(arg2 + (iVar11 - iVar3) * 8) * dVar1;
            iVar5 = iVar5 + -2;
            *(arg4 + 8 + iVar7 * 8) = *(arg2 + (iVar11 + iVar3 * -2) * 8) * dVar1;
            iVar4 = iVar4 + 4;
            iVar6 = iVar6 + 2;
            *(arg4 + 0x10 + iVar7 * 8) = dVar1 - *(arg2 + (iVar3 + iVar9 * iVar3) * 8) * dVar1;
            *(arg4 + 0x18 + iVar7 * 8) = dVar1 - *(arg2 + (iVar9 * iVar3 + iVar3 * 2) * 8) * dVar1;
        } while (iVar6 < iVar2);
    }
    return iVar10;
}

