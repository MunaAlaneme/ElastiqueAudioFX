
void fcn.180293b10(int64_t arg1)

{
    int64_t iVar1;
    int iVar2;
    int64_t iVar3;
    
    iVar2 = 0;
    *(arg1 + 0x48) = 0;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x40) = 0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x24) = 0;
    *(arg1 + 0x20) = 0;
    *(arg1 + 0x2c) = 0;
    if (0 < *(arg1 + 0x38)) {
        iVar3 = 0;
        do {
            iVar3 = iVar3 + 8;
            iVar2 = iVar2 + 1;
            iVar1 = *(*(arg1 + 8) + -8 + iVar3);
            *(iVar1 + -0xc) = 0;
            *(iVar1 + -4) = 0;
        } while (iVar2 < *(arg1 + 0x38));
    }
    return;
}

