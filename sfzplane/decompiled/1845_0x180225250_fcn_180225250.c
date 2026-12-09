
int fcn.180225250(uint64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    
    if (*(arg1 + 0x6c) == *(arg1 + 0x68)) {
        return 0;
    }
    iVar2 = *(arg1 + 0x6c) - *(arg1 + 0x68);
    if ((*arg1 & 0x80) != 0) {
        iVar1 = fcn.180224fa0(arg2 & 0xffffffff,arg2);
        arg2 = (iVar1 * iVar2) / *(arg1 + 0x7c) + *(arg1 + 0x78);
    }
    iVar1 = ((arg2 - *(arg1 + 0x68)) * *(arg1 + 0xd8)) / iVar2;
    iVar2 = *(arg1 + 0xd8) - iVar1;
    if (*(arg1 + 0x2c) == 0) {
        iVar2 = iVar1;
    }
    return iVar2;
}

