
uint64_t fcn.1802412b0(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    
    uVar3 = arg3;
    iVar2 = arg1;
    uVar1 = uVar3 - 0xf0;
    if (uVar3 < 0xf0) {
        uVar1 = uVar3;
    }
    if (uVar1 < 0x28) {
        return iVar2 + ((arg2 - iVar2) * uVar1 + 0x14) / 0x28;
    }
    if (uVar1 < 0x78) {
        return arg2 & 0xffffffff;
    }
    if (uVar1 < 0xa0) {
        return iVar2 + (((arg2 - iVar2) * 0xa0 - uVar1) + 0x14) / 0x28;
    }
    return arg1 & 0xffffffff;
}

