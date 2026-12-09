
int64_t fcn.1801f7820(uint64_t arg1)

{
    int64_t iVar1;
    
    if (arg1 == 0) {
        return 0;
    }
    iVar1 = -1;
    do {
        iVar1 = iVar1 + 1;
    } while (*(arg1 + iVar1 * 2) != 0);
    return iVar1;
}

