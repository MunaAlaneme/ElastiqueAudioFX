
ulong fcn.180284580(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    
    iVar2 = 0;
    if (0 < *(arg1 + 0x18)) {
        iVar1 = 0;
        do {
            iVar2 = iVar2 + 1;
            *(iVar1 + *(arg1 + 0x10)) = *(iVar1 + *(arg1 + 8)) + arg2 * 4;
            iVar1 = iVar1 + 8;
        } while (iVar2 < *(arg1 + 0x18));
    }
    return *(arg1 + 0x10);
}

