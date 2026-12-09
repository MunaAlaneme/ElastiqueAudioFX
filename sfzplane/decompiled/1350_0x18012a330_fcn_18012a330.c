
int64_t fcn.18012a330(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    float8 fVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    int64_t iVar9;
    int64_t iVar10;
    
    fVar2 = *0x1802ea0a0;
    iVar6 = 1 << (arg1 & 0x1f);
    iVar9 = 1 << (arg3 - arg1 & 0x1f);
    iVar8 = ((iVar6 >> 1) >> 0x1e) + iVar6 >> 2;
    iVar4 = iVar8;
    iVar3 = 2;
    if (8 < iVar6) {
        iVar3 = iVar4;
    }
    iVar3 = (-(arg4 + iVar3 * 0x10 & 0x1fU) & 0x1f) + arg4 + iVar3 * 0x10;
    if (iVar6 < 9) {
        iVar6 = 0;
        iVar10 = 0;
        iVar7 = 0;
        if (0 < iVar8) {
            do {
                iVar1 = iVar6 * 2;
                *(arg4 + iVar1 * 8) = fVar2 * *(iVar7 + arg2 + iVar4 * iVar9 * 8);
                iVar7 = iVar7 + iVar9 * -8;
                iVar5 = iVar10 * 8;
                iVar10 = iVar10 + iVar9;
                iVar6 = iVar6 + 1;
                *(arg4 + 8 + iVar1 * 8) = fVar2 - fVar2 * *(arg2 + iVar5);
            } while (iVar6 < iVar8);
        }
        return iVar3;
    }
    iVar6 = 0;
    iVar7 = 0;
    if (0 < iVar8) {
        iVar4 = arg2 + iVar4 * iVar9 * 8;
        do {
            iVar5 = iVar6 * 2;
            *(arg4 + iVar5 * 8) = fVar2 * *(iVar9 * -8 + iVar4 + iVar7 * -8);
            iVar6 = iVar6 + 2;
            *(arg4 + 8 + iVar5 * 8) = fVar2 * *(iVar7 * -8 + iVar4 + iVar9 * -0x10);
            *(arg4 + 0x10 + iVar5 * 8) = fVar2 - fVar2 * *(arg2 + iVar9 * 8 + iVar7 * 8);
            iVar10 = iVar7 * 8;
            iVar7 = iVar7 + iVar9 * 2;
            *(arg4 + 0x18 + iVar5 * 8) = fVar2 - fVar2 * *(arg2 + iVar9 * 0x10 + iVar10);
        } while (iVar6 < iVar8);
    }
    return iVar3;
}

