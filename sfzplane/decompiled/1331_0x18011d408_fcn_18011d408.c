
int64_t fcn.18011d408(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    
    iVar2 = 1 << (arg1 & 0x1f);
    iVar3 = 1 << (arg3 - arg1 & 0x1f);
    iVar4 = ((iVar2 >> 1) >> 0x1e) + iVar2 >> 2;
    iVar5 = 1;
    if (4 < iVar2) {
        iVar5 = iVar4;
    }
    iVar8 = 0;
    iVar7 = 0;
    iVar6 = iVar4 * iVar3;
    if (0 < iVar4) {
        do {
            iVar1 = iVar6 * 8;
            iVar6 = iVar6 - iVar3;
            *(iVar8 * 0x10 + arg4) = *(arg2 + iVar1);
            *(iVar8 * 0x10 + 8 + arg4) = 0.0 - *(arg2 + iVar7 * 8);
            iVar7 = iVar7 + iVar3;
            iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
    }
    return (-(arg4 + iVar5 * 0x10 & 0x1fU) & 0x1f) + arg4 + iVar5 * 0x10;
}

