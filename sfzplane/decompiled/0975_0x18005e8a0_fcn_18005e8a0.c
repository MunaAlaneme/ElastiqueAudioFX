
int64_t fcn.18005e8a0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int iVar7;
    int iVar8;
    int64_t iVar9;
    
    iVar7 = 1 << (arg1 & 0x1f);
    iVar9 = 1 << (arg3 - arg1 & 0x1f);
    iVar8 = ((iVar7 >> 1) >> 0x1e) + iVar7 >> 2;
    iVar4 = iVar8;
    if (iVar7 < 9) {
        iVar4 = 2;
    }
    iVar4 = (-(arg4 + iVar4 * 8 & 0x1fU) & 0x1f) + arg4 + iVar4 * 8;
    if (iVar7 < 9) {
        iVar7 = 0;
        iVar6 = 0;
        iVar5 = iVar8 * iVar9;
        if (0 < iVar8) {
            iVar3 = 0;
            do {
                *(arg4 + iVar3 * 4) = *(arg2 + iVar5 * 4);
                iVar1 = iVar6 * 4;
                iVar5 = iVar5 - iVar9;
                iVar6 = iVar6 + iVar9;
                *(arg4 + 4 + iVar3 * 4) = 0.0 - *(arg2 + iVar1);
                iVar3 = iVar3 + 2;
                iVar7 = iVar7 + 1;
            } while (iVar7 < iVar8);
        }
        return iVar4;
    }
    iVar3 = 0;
    iVar7 = 0;
    if (0 < iVar8) {
        iVar2 = 0;
        do {
            iVar5 = (iVar8 + iVar7) * iVar9;
            iVar6 = iVar2;
            *(arg4 + iVar6 * 4) = *(arg2 + (iVar5 - iVar9) * 4);
            iVar7 = iVar7 + -4;
            *(arg4 + 4 + iVar6 * 4) = *(arg2 + (iVar9 * -2 + iVar5) * 4);
            iVar2 = iVar2 + 8;
            *(arg4 + 8 + iVar6 * 4) = *(arg2 + (iVar9 * -3 + iVar5) * 4);
            *(arg4 + 0xc + iVar6 * 4) = *(arg2 + (iVar5 + iVar9 * -4) * 4);
            iVar5 = iVar3 * iVar9;
            iVar3 = iVar3 + 4;
            *(arg4 + 0x10 + iVar6 * 4) = 0.0 - *(arg2 + (iVar9 + iVar5) * 4);
            *(arg4 + 0x14 + iVar6 * 4) = 0.0 - *(arg2 + (iVar5 + iVar9 * 2) * 4);
            *(arg4 + 0x18 + iVar6 * 4) = 0.0 - *(arg2 + (iVar9 * 3 + iVar5) * 4);
            *(arg4 + 0x1c + iVar6 * 4) = 0.0 - *(arg2 + (iVar5 + iVar9 * 4) * 4);
        } while (iVar3 < iVar8);
    }
    return iVar4;
}

