
void fcn.18021e1c0(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    uint64_t uVar3;
    int64_t iVar4;
    
    iVar4 = *(arg1 + 0x150);
    iVar1 = *(arg1 + 0x158) - iVar4;
    uVar3 = 0;
    iVar2 = iVar1 >> 0x3f;
    if (iVar1 / 0x18 + iVar2 == iVar2) {
        *(arg1 + 0x158) = iVar4;
        return;
    }
    iVar2 = 0;
    do {
        iVar4 = *(iVar2 + 0x10 + iVar4);
        if (iVar4 != 0) {
            fcn.1802a29ec(iVar4);
        }
        iVar4 = *(arg1 + 0x150);
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 0x18;
    } while (uVar3 < (*(arg1 + 0x158) - iVar4) / 0x18);
    *(arg1 + 0x158) = iVar4;
    return;
}

