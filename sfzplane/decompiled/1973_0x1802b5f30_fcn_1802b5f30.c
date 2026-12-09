
void fcn.1802b5f30(int64_t arg1)

{
    int iVar1;
    int iVar2;
    
    iVar1 = *(arg1 + 0x4c) >> 3;
    iVar2 = *(arg1 + 0x4c) >> 1;
    *(arg1 + 0x38) = iVar1;
    *(arg1 + 0x40) = iVar1;
    *(arg1 + 0x44) = iVar1;
    *(arg1 + 0x48) = iVar1;
    *(arg1 + 0x60) = iVar2;
    *(arg1 + 0x50) = 0;
    *(arg1 + 0x58) = 0;
    *(arg1 + 0xac) = 0;
    *(arg1 + 100) = 0;
    *(arg1 + 0xa0) = 0;
    *(arg1 + 0x7a) = 0;
    *(arg1 + 0x80) = 0;
    *(arg1 + 0x88) = 0;
    *(arg1 + 0x90) = 0;
    *(arg1 + 0x98) = 0;
    *(arg1 + 0x30) = 0;
    *(arg1 + 0x70) = -iVar2;
    *(arg1 + 8) = 0x3f800000;
    *(arg1 + 0xc) = 0x3f800000;
    *(arg1 + 0x10) = 0x3f800000;
    *(arg1 + 0x14) = 0x3f800000;
    *(arg1 + 0x20) = 0x3f800000;
    *(arg1 + 0x24) = 0x3f800000;
    *(arg1 + 0xa4) = 1;
    *(arg1 + 0x78) = 1;
    //WARNING: Could not recover jumptable at 0x0001802b5fd3. Too many branches
    //WARNING: Treating indirect jump as call
    (**(*arg1 + 0x20))();
    return;
}

