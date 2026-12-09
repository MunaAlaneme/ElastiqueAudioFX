
int fcn.180224fa0(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    int iVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    
    uVar4 = arg1 >> 0x1f;
    iVar5 = (arg1 ^ uVar4) - uVar4;
    iVar1 = (uVar4 & 0xfffffffe) + 1;
    if (global.0x180326178 < iVar5) {
        return iVar5 * iVar1;
    }
    uVar7 = 1;
    uVar6 = 1;
    uVar4 = global.0x180326148;
    while (uVar4 < iVar5) {
        uVar6 = uVar7 + 1;
        uVar7 = uVar6;
        uVar4 = *(uVar7 * 8 + 0x180326140);
    }
    iVar2 = *((uVar6 - 1) * 8 + 0x180326140);
    iVar3 = *((uVar6 - 1) * 8 + 0x180326144);
    return (((*(uVar6 * 8 + 0x180326144) - iVar3) * (iVar5 - iVar2)) / (*(uVar6 * 8 + 0x180326140) - iVar2) + iVar3) *
           iVar1;
}

