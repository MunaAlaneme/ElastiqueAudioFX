
int64_t fcn.18008bbc4(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int iVar7;
    int64_t iVar8;
    
    iVar6 = 1 << (arg1 & 0x1f);
    iVar8 = 1 << (arg3 - arg1 & 0x1f);
    iVar7 = ((iVar6 >> 1) >> 0x1e) + iVar6 >> 2;
    iVar3 = iVar7;
    if (iVar6 < 9) {
        iVar3 = 2;
    }
    iVar3 = (-(arg4 + iVar3 * 8 & 0x1fU) & 0x1f) + arg4 + iVar3 * 8;
    if (iVar6 < 9) {
        iVar6 = 0;
        iVar5 = 0;
        iVar4 = iVar7 * iVar8;
        if (0 < iVar7) {
            iVar2 = 0;
            do {
                *(arg4 + iVar2 * 4) = *(arg2 + iVar4 * 4);
                iVar4 = iVar4 - iVar8;
                *(arg4 + 4 + iVar2 * 4) = 0.0 - *(arg2 + iVar5 * 4);
                iVar5 = iVar5 + iVar8;
                iVar2 = iVar2 + 2;
                iVar6 = iVar6 + 1;
            } while (iVar6 < iVar7);
        }
        return iVar3;
    }
    iVar2 = 0;
    iVar6 = 0;
    if (0 < iVar7) {
        iVar1 = 0;
        do {
            iVar4 = (iVar7 + iVar6) * iVar8;
            iVar5 = iVar1;
            iVar6 = iVar6 + -4;
            iVar1 = iVar1 + 8;
            *(arg4 + iVar5 * 4) = *(arg2 + (iVar4 - iVar8) * 4);
            *(arg4 + 4 + iVar5 * 4) = *(arg2 + (iVar8 * -2 + iVar4) * 4);
            *(arg4 + 8 + iVar5 * 4) = *(arg2 + (iVar8 * -3 + iVar4) * 4);
            *(arg4 + 0xc + iVar5 * 4) = *(arg2 + (iVar4 + iVar8 * -4) * 4);
            iVar4 = iVar2 * iVar8;
            iVar2 = iVar2 + 4;
            *(arg4 + 0x10 + iVar5 * 4) = 0.0 - *(arg2 + (iVar8 + iVar4) * 4);
            *(arg4 + 0x14 + iVar5 * 4) = 0.0 - *(arg2 + (iVar4 + iVar8 * 2) * 4);
            *(arg4 + 0x18 + iVar5 * 4) = 0.0 - *(arg2 + (iVar8 * 3 + iVar4) * 4);
            *(arg4 + 0x1c + iVar5 * 4) = 0.0 - *(arg2 + (iVar4 + iVar8 * 4) * 4);
        } while (iVar2 < iVar7);
    }
    return iVar3;
}

