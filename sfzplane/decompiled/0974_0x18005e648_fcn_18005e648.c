
int64_t fcn.18005e648(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    double dVar1;
    float fVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int iVar9;
    int64_t iVar10;
    int iVar11;
    int64_t iVar12;
    
    fVar2 = global.0x1802e6ea8;
    dVar1 = global.0x1802e6ea0;
    iVar9 = 1 << (arg1 & 0x1f);
    iVar12 = 1 << (arg3 - arg1 & 0x1f);
    iVar11 = ((iVar9 >> 1) >> 0x1e) + iVar9 >> 2;
    iVar5 = iVar11;
    if (iVar9 < 9) {
        iVar5 = 2;
    }
    iVar5 = (-(arg4 + iVar5 * 8 & 0x1fU) & 0x1f) + arg4 + iVar5 * 8;
    if (iVar9 < 9) {
        iVar9 = 0;
        iVar8 = 0;
        iVar7 = iVar11 * iVar12;
        if (0 < iVar11) {
            iVar4 = 0;
            do {
                iVar10 = iVar4;
                *(arg4 + iVar10 * 4) = *(arg2 + iVar7 * 4) * fVar2;
                iVar7 = iVar7 - iVar12;
                iVar4 = iVar4 + 2;
                iVar6 = iVar8 * 4;
                iVar8 = iVar8 + iVar12;
                iVar9 = iVar9 + 1;
                *(arg4 + 4 + iVar10 * 4) = dVar1 - *(arg2 + iVar6) * dVar1;
            } while (iVar9 < iVar11);
        }
        return iVar5;
    }
    iVar4 = 0;
    iVar9 = 0;
    if (0 < iVar11) {
        iVar3 = 0;
        do {
            iVar8 = (iVar11 + iVar9) * iVar12;
            iVar6 = iVar3;
            iVar9 = iVar9 + -4;
            *(arg4 + iVar6 * 4) = *(arg2 + (iVar8 - iVar12) * 4) * fVar2;
            *(arg4 + 4 + iVar6 * 4) = *(arg2 + (iVar12 * -2 + iVar8) * 4) * fVar2;
            iVar3 = iVar3 + 8;
            iVar7 = iVar4 * iVar12;
            *(arg4 + 8 + iVar6 * 4) = *(arg2 + (iVar12 * -3 + iVar8) * 4) * fVar2;
            iVar4 = iVar4 + 4;
            *(arg4 + 0xc + iVar6 * 4) = *(arg2 + (iVar8 + iVar12 * -4) * 4) * fVar2;
            *(arg4 + 0x10 + iVar6 * 4) = dVar1 - *(arg2 + (iVar12 + iVar7) * 4) * dVar1;
            *(arg4 + 0x14 + iVar6 * 4) = dVar1 - *(arg2 + (iVar7 + iVar12 * 2) * 4) * dVar1;
            *(arg4 + 0x18 + iVar6 * 4) = dVar1 - *(arg2 + (iVar12 * 3 + iVar7) * 4) * dVar1;
            *(arg4 + 0x1c + iVar6 * 4) = dVar1 - *(arg2 + (iVar7 + iVar12 * 4) * 4) * dVar1;
        } while (iVar4 < iVar11);
    }
    return iVar5;
}

