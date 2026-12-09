
int fcn.18029cba0(int64_t arg1)

{
    int iVar1;
    uint8_t uVar2;
    int iVar3;
    uint8_t uVar4;
    
    uVar4 = 0;
    iVar3 = arg1;
    iVar1 = iVar3;
    while (iVar1 != 0) {
        uVar4 = uVar4 + 1;
        iVar1 = iVar3 >> (uVar4 & 0x1f);
    }
    uVar2 = uVar4 - 1;
    if (((iVar3 >> 0x1f) << 0x20 | arg1 & 0xffffffffU) % (1 << (uVar4 - 1 & 0x1f)) != 0) {
        uVar2 = uVar4;
    }
    return 1 << (uVar2 & 0x1f);
}

