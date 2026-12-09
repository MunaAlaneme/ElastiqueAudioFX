
void fcn.180287880(int64_t arg1,uint64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    int iVar3;
    uint32_t uVar4;
    
    uVar4 = *(arg1 + 0xe4) >> 2;
    iVar1 = 0x10;
    if (0x10 < arg2) {
        iVar1 = arg2;
    }
    uVar2 = iVar1 * (*(arg1 + 8) / *0x1802e3810);
    if (uVar2 < uVar4) {
        uVar4 = uVar2;
    }
    fcn.18028b3a0(*(arg1 + 0x5b8),uVar4);
    iVar3 = *(arg1 + 0xe4) / uVar4;
    iVar1 = 0;
    if (0 < iVar3) {
        iVar1 = iVar3;
    }
    *(arg1 + 0xf0) = iVar1;
    return;
}

