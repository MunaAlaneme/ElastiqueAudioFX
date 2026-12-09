
int64_t fcn.18011d344(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    double dVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    
    dVar2 = global.0x1802ea040;
    iVar3 = 1 << (arg1 & 0x1f);
    iVar4 = 1 << (arg3 - arg1 & 0x1f);
    iVar5 = ((iVar3 >> 1) >> 0x1e) + iVar3 >> 2;
    iVar6 = 1;
    if (4 < iVar3) {
        iVar6 = iVar5;
    }
    iVar9 = 0;
    iVar8 = 0;
    iVar7 = iVar5 * iVar4;
    if (0 < iVar5) {
        do {
            *(iVar9 * 0x10 + arg4) = *(arg2 + iVar7 * 8) * dVar2;
            iVar1 = iVar8 * 8;
            iVar8 = iVar8 + iVar4;
            iVar7 = iVar7 - iVar4;
            *(iVar9 * 0x10 + 8 + arg4) = dVar2 - *(arg2 + iVar1) * dVar2;
            iVar9 = iVar9 + 1;
        } while (iVar9 < iVar5);
    }
    return (-(arg4 + iVar6 * 0x10 & 0x1fU) & 0x1f) + arg4 + iVar6 * 0x10;
}

