
int64_t fcn.18008b96c(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    double dVar2;
    float fVar3;
    int iVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int iVar9;
    int64_t iVar10;
    int iVar11;
    int64_t iVar12;
    
    fVar3 = global.0x1802e7ad8;
    dVar2 = global.0x1802e7ad0;
    iVar9 = 1 << (arg1 & 0x1f);
    iVar12 = 1 << (arg3 - arg1 & 0x1f);
    iVar11 = ((iVar9 >> 1) >> 0x1e) + iVar9 >> 2;
    iVar6 = iVar11;
    if (iVar9 < 9) {
        iVar6 = 2;
    }
    iVar6 = (-(arg4 + iVar6 * 8 & 0x1fU) & 0x1f) + arg4 + iVar6 * 8;
    if (iVar9 < 9) {
        iVar9 = 0;
        iVar8 = 0;
        iVar7 = iVar11 * iVar12;
        if (0 < iVar11) {
            iVar5 = 0;
            do {
                iVar10 = iVar5;
                *(arg4 + iVar10 * 4) = *(arg2 + iVar7 * 4) * fVar3;
                iVar1 = iVar8 * 4;
                iVar7 = iVar7 - iVar12;
                iVar8 = iVar8 + iVar12;
                iVar5 = iVar5 + 2;
                iVar9 = iVar9 + 1;
                *(arg4 + 4 + iVar10 * 4) = dVar2 - *(arg2 + iVar1) * dVar2;
            } while (iVar9 < iVar11);
        }
        return iVar6;
    }
    iVar5 = 0;
    iVar9 = 0;
    if (0 < iVar11) {
        iVar4 = 0;
        do {
            iVar7 = (iVar11 + iVar9) * iVar12;
            iVar8 = iVar4;
            iVar9 = iVar9 + -4;
            *(arg4 + iVar8 * 4) = *(arg2 + (iVar7 - iVar12) * 4) * fVar3;
            *(arg4 + 4 + iVar8 * 4) = *(arg2 + (iVar12 * -2 + iVar7) * 4) * fVar3;
            *(arg4 + 8 + iVar8 * 4) = *(arg2 + (iVar12 * -3 + iVar7) * 4) * fVar3;
            *(arg4 + 0xc + iVar8 * 4) = *(arg2 + (iVar7 + iVar12 * -4) * 4) * fVar3;
            iVar7 = iVar5 * iVar12;
            iVar4 = iVar4 + 8;
            iVar5 = iVar5 + 4;
            *(arg4 + 0x10 + iVar8 * 4) = dVar2 - *(arg2 + (iVar12 + iVar7) * 4) * dVar2;
            *(arg4 + 0x14 + iVar8 * 4) = dVar2 - *(arg2 + (iVar7 + iVar12 * 2) * 4) * dVar2;
            *(arg4 + 0x18 + iVar8 * 4) = dVar2 - *(arg2 + (iVar12 * 3 + iVar7) * 4) * dVar2;
            *(arg4 + 0x1c + iVar8 * 4) = dVar2 - *(arg2 + (iVar7 + iVar12 * 4) * 4) * dVar2;
        } while (iVar5 < iVar11);
    }
    return iVar6;
}

