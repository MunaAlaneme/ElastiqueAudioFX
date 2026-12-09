
int64_t fcn.18011e1cc(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    double dVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int64_t iVar8;
    int64_t iVar9;
    int64_t iVar10;
    
    dVar2 = global.0x1802ea058;
    iVar6 = 1 << (arg1 & 0x1f);
    iVar4 = 1 << (arg3 - arg1 & 0x1f);
    iVar3 = ((iVar6 >> 1) >> 0x1e) + iVar6 >> 2;
    iVar9 = iVar3;
    if (iVar6 < 9) {
        iVar9 = 2;
    }
    iVar9 = (-(arg4 + iVar9 * 0x10 & 0x1fU) & 0x1f) + arg4 + iVar9 * 0x10;
    if (iVar6 < 9) {
        iVar6 = 0;
        iVar10 = 0;
        iVar8 = iVar3 * iVar4;
        if (0 < iVar3) {
            iVar7 = 0;
            do {
                *(arg4 + iVar7 * 8) = *(arg2 + iVar8 * 8) * dVar2;
                iVar1 = iVar10 * 8;
                iVar8 = iVar8 - iVar4;
                iVar10 = iVar10 + iVar4;
                *(arg4 + 8 + iVar7 * 8) = dVar2 - *(arg2 + iVar1) * dVar2;
                iVar7 = iVar7 + 2;
                iVar6 = iVar6 + 1;
            } while (iVar6 < iVar3);
        }
        return iVar9;
    }
    iVar7 = 0;
    iVar6 = 0;
    if (0 < iVar3) {
        iVar5 = 0;
        do {
            iVar10 = (iVar3 + iVar6) * iVar4;
            iVar8 = iVar5;
            iVar6 = iVar6 + -2;
            *(arg4 + iVar8 * 8) = *(arg2 + (iVar10 - iVar4) * 8) * dVar2;
            *(arg4 + 8 + iVar8 * 8) = *(arg2 + (iVar10 + iVar4 * -2) * 8) * dVar2;
            iVar10 = iVar7;
            iVar5 = iVar5 + 4;
            iVar7 = iVar7 + 2;
            *(arg4 + 0x10 + iVar8 * 8) = dVar2 - *(arg2 + (iVar4 + iVar10 * iVar4) * 8) * dVar2;
            *(arg4 + 0x18 + iVar8 * 8) = dVar2 - *(arg2 + (iVar10 * iVar4 + iVar4 * 2) * 8) * dVar2;
        } while (iVar7 < iVar3);
    }
    return iVar9;
}

