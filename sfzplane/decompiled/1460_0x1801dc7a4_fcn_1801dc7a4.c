
//WARNING: Variable defined which should be unmapped: var_1h

int64_t fcn.1801dc7a4(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int32_t var_1h;
    
    if (arg1 < 2) {
        return arg2;
    }
    iVar2 = 1 << (arg1 + 0x1eU & 0x1f);
    iVar8 = 0;
    iVar6 = iVar2 >> 1;
    iVar5 = 0;
    iVar4 = iVar2 + -1;
    iVar3 = 1;
    if (1 < iVar2) {
        iVar1 = 4;
        do {
            iVar7 = iVar6;
            if (iVar6 <= iVar8) {
                do {
                    iVar8 = iVar8 - iVar7;
                    iVar7 = iVar7 >> 1;
                } while (iVar7 <= iVar8);
            }
            iVar8 = iVar8 + iVar7;
            if (iVar3 < iVar8) {
                *(arg2 + iVar5 * 4) = iVar1;
                *(arg2 + 4 + iVar5 * 4) = iVar8 * 4;
                iVar5 = iVar5 + 2;
            }
            else if (iVar3 == iVar8) {
                *(arg2 + iVar4 * 4) = iVar1;
                iVar4 = iVar4 + -1;
            }
            iVar1 = iVar1 + 4;
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
    }
    *(arg2 + iVar5 * 4) = 0;
    *(arg2 + iVar2 * 4) = 0;
    return (-(arg2 + 4 + iVar2 * 4 & 0x1fU) & 0x1f) + arg2 + 4 + iVar2 * 4;
}

