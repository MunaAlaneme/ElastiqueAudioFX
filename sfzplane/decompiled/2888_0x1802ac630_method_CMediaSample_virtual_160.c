
ulong method.CMediaSample.virtual_160(uint64_t arg1,uint64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    int64_t iVar4;
    
    uVar3 = arg2;
    iVar4 = 0;
    if (uVar3 < 4) {
        return 0;
    }
    if (arg3 == 0) {
        return 0x80004003;
    }
    uVar1 = *arg3;
    if (uVar1 < uVar3) {
        uVar3 = uVar1;
    }
    if (((((0x40 < uVar3) || (0x40 < uVar1)) ||
         ((0xb < uVar3 &&
          (((*(arg3 + 8) & 0xfffffe20) != 0 ||
           ((((*(arg3 + 8) & 0x10) != 0 && ((*(arg1 + 8) & 0x10) == 0)) && (uVar3 < 0x20)))))))) ||
        (((0x37 < uVar3 && (*(arg3 + 0x30) != 0)) && (*(arg3 + 0x30) != *(arg1 + 0x10))))) ||
       ((0x3b < uVar3 &&
        (((iVar2 = *(arg3 + 0x38), iVar2 != 0 && (iVar2 != *(arg1 + 0x1c))) || (iVar2 < *(arg3 + 0xc))))))) {
        return 0x80070057;
    }
    if ((0x2f < uVar3) && ((*(arg3 + 8) & 8) != 0)) {
        if (*(arg3 + 0x28) == 0) {
            return 0x80004003;
        }
        iVar4 = fcn.1802a7b30(*(arg3 + 0x28));
        if (iVar4 == 0) {
            return 0x8007000e;
        }
    }
    if (0x23 < uVar3) {
        *(arg1 + 0x58) = *(arg3 + 0x20);
    }
    if (uVar3 < 0xc) {
        if (uVar3 < 8) goto code_r0x0001802ac72f;
    }
    else {
        *(arg1 + 8) = *(arg1 + 8) & 0x20 | *(arg3 + 8);
    }
    *(arg1 + 0xc) = *(arg3 + 4);
code_r0x0001802ac72f:
    if (0xf < uVar3) {
        *(arg1 + 0x18) = *(arg3 + 0xc);
    }
    if (0x1f < uVar3) {
        *(arg1 + 0x38) = *(arg3 + 0x18);
    }
    if (0x17 < uVar3) {
        *(arg1 + 0x30) = *(arg3 + 0x10);
    }
    if ((0x2f < uVar3) && ((*(arg3 + 8) & 8) != 0)) {
        if (*(arg1 + 0x50) != 0) {
            fcn.1802a7ad0(*(arg1 + 0x50));
        }
        *(arg1 + 0x50) = iVar4;
    }
    if (*(arg1 + 0x50) == 0) {
        uVar3 = *(arg1 + 8) & 0xfffffff7;
    }
    else {
        uVar3 = *(arg1 + 8) | 8;
    }
    *(arg1 + 8) = uVar3;
    return 0;
}

