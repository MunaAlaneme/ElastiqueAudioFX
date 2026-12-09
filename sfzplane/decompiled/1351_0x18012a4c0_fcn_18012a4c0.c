
int64_t fcn.18012a4c0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int iVar5;
    int iVar6;
    int64_t iVar7;
    int64_t iVar8;
    
    iVar6 = 1 << (arg1 & 0x1f);
    iVar8 = 1 << (arg3 - arg1 & 0x1f);
    iVar5 = ((iVar6 >> 1) >> 0x1e) + iVar6 >> 2;
    iVar2 = iVar5;
    iVar1 = 2;
    if (8 < iVar6) {
        iVar1 = iVar2;
    }
    iVar1 = (-(arg4 + iVar1 * 0x10 & 0x1fU) & 0x1f) + arg4 + iVar1 * 0x10;
    if (iVar6 < 9) {
        iVar6 = 0;
        iVar3 = 0;
        iVar7 = 0;
        if (0 < iVar5) {
            do {
                *(arg4 + iVar6 * 2 * 8) = *(iVar7 + arg2 + iVar2 * iVar8 * 8);
                iVar4 = iVar3 * 8;
                iVar7 = iVar7 + iVar8 * -8;
                iVar3 = iVar3 + iVar8;
                *(arg4 + 8 + iVar6 * 2 * 8) = 0.0 - *(arg2 + iVar4);
                iVar6 = iVar6 + 1;
            } while (iVar6 < iVar5);
        }
        return iVar1;
    }
    iVar6 = 0;
    iVar3 = 0;
    if (0 < iVar5) {
        iVar2 = arg2 + iVar2 * iVar8 * 8;
        do {
            iVar4 = iVar6 * 2;
            *(arg4 + iVar4 * 8) = *(iVar8 * -8 + iVar2 + iVar3 * -8);
            *(arg4 + 8 + iVar4 * 8) = *(iVar3 * -8 + iVar2 + iVar8 * -0x10);
            iVar6 = iVar6 + 2;
            *(arg4 + 0x10 + iVar4 * 8) = 0.0 - *(arg2 + iVar8 * 8 + iVar3 * 8);
            iVar7 = iVar3 * 8;
            iVar3 = iVar3 + iVar8 * 2;
            *(arg4 + 0x18 + iVar4 * 8) = 0.0 - *(arg2 + iVar8 * 0x10 + iVar7);
        } while (iVar6 < iVar5);
    }
    return iVar1;
}

