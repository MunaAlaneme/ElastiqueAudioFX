
int64_t fcn.1800d3010(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    
    if (arg1 < 2) {
        return arg2;
    }
    iVar3 = 1 << (arg1 + 0x1eU & 0x1f);
    iVar1 = iVar3;
    iVar8 = 0;
    iVar2 = iVar3 >> 1;
    iVar4 = 0;
    iVar5 = iVar1 + -1;
    iVar6 = 1;
    if (1 < iVar3) {
        do {
            iVar7 = iVar2;
            if (iVar2 <= iVar8) {
                do {
                    iVar8 = iVar8 - iVar7;
                    iVar7 = iVar7 >> 1;
                } while (iVar7 <= iVar8);
            }
            iVar8 = iVar8 + iVar7;
            if (iVar6 < iVar8) {
                *(arg2 + iVar4 * 4) = iVar6 * 4;
                *(arg2 + 4 + iVar4 * 4) = iVar8 * 4;
                iVar4 = iVar4 + 2;
            }
            else if (iVar6 == iVar8) {
                *(arg2 + iVar5 * 4) = iVar6 * 4;
                iVar5 = iVar5 + -1;
            }
            iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
    }
    *(arg2 + iVar4 * 4) = 0;
    *(arg2 + iVar1 * 4) = 0;
    return arg2 + (-(arg2 + 4 + iVar1 * 4 & 0x1fU) & 0x1f) + 4 + iVar1 * 4;
}

