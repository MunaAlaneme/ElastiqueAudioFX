
int64_t fcn.18003f4e0(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    
    if (arg1 < 2) {
        return arg2;
    }
    iVar4 = 1 << (arg1 + 0x1eU & 0x1f);
    iVar5 = iVar4;
    iVar2 = 0;
    iVar4 = iVar4 >> 1;
    iVar3 = 1;
    if (1 < iVar5) {
        do {
            iVar1 = iVar4;
            if (iVar4 <= iVar2) {
                do {
                    iVar2 = iVar2 - iVar1;
                    iVar1 = iVar1 >> 1;
                } while (iVar1 <= iVar2);
            }
            iVar2 = iVar2 + iVar1;
            *(arg2 + iVar3 * 4) = iVar2 * 2;
            iVar3 = iVar3 + 1;
        } while (iVar3 < iVar5);
    }
    *arg2 = 0;
    *(arg2 + iVar5 * 4) = 0;
    return arg2 + (-(arg2 + 4 + iVar5 * 4 & 0x1fU) & 0x1f) + 4 + iVar5 * 4;
}

