
int method.CElastiqueV3.virtual_16(int64_t arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    float fVar4;
    
    fVar4 = (**(**(arg1 + 0x18) + 0x110))();
    iVar1 = (**(**(arg1 + 0x18) + 0xe8))();
    iVar3 = iVar1 / fVar4 - global.0x1802cb740;
    iVar2 = fcn.180296ed0(arg1 + 0x1d0);
    iVar1 = fcn.180296ed0(arg1 + 0x170);
    iVar1 = -iVar1;
    *(arg1 + 0x154) = iVar1;
    if (*(arg1 + 0x15c) != '\0') {
        iVar1 = (**(*(arg1 + 8) + 0x10))(arg1 + 8);
        iVar2 = iVar2 + (iVar3 - iVar1);
        iVar1 = (**(*(arg1 + 8) + 0x48))(arg1 + 8);
        *(arg1 + 0x154) = *(arg1 + 0x154) + iVar1;
        iVar1 = *(arg1 + 0x154);
    }
    if (iVar2 < *(arg1 + 0x148)) {
        do {
            iVar1 = fcn.1802b6a20(arg1 + 8);
            iVar1 = *(arg1 + 0x154) + iVar1;
            iVar2 = iVar2 + iVar3;
            *(arg1 + 0x154) = iVar1;
        } while (iVar2 < *(arg1 + 0x148));
    }
    if (iVar1 < 0) {
        iVar1 = 0;
    }
    *(arg1 + 0x154) = iVar1;
    if (iVar1 != 0) {
        *(arg1 + 0x164) = *(arg1 + 0x160);
    }
    return iVar1;
}

