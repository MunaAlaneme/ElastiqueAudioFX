
int64_t fcn.18005ea64(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    
    if (arg1 < 2) {
        return arg2;
    }
    iVar3 = 1 << (arg1 + 0x1eU & 0x1f);
    iVar4 = iVar3;
    iVar2 = 0;
    iVar3 = iVar3 >> 1;
    iVar1 = 1;
    if (1 < iVar4) {
        do {
            iVar5 = iVar3;
            if (iVar3 <= iVar2) {
                do {
                    iVar2 = iVar2 - iVar5;
                    iVar5 = iVar5 >> 1;
                } while (iVar5 <= iVar2);
            }
            iVar2 = iVar2 + iVar5;
            *(arg2 + iVar1 * 4) = iVar2 * 2;
            iVar1 = iVar1 + 1;
        } while (iVar1 < iVar4);
    }
    *arg2 = 0;
    *(arg2 + iVar4 * 4) = 0;
    return (-(arg2 + 4 + iVar4 * 4 & 0x1fU) & 0x1f) + arg2 + 4 + iVar4 * 4;
}

