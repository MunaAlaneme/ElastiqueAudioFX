
int method.CElastiqueProCore.virtual_320(int64_t arg1)

{
    float8 fVar1;
    float8 fVar2;
    int iVar3;
    int iVar4;
    
    fVar1 = *(arg1 + 0x88);
    fVar2 = *(arg1 + 0x90);
    iVar3 = fcn.180286b40(*(arg1 + 0x130));
    if (fVar2 - fVar1 == 0.0) {
        if (iVar3 == *(arg1 + 0x38)) {
            iVar3 = 0;
        }
        else {
            iVar3 = fcn.180286b40(*(arg1 + 0x130));
        }
        iVar4 = (**(**(*(arg1 + 0xb8) + 0x10) + 0x140))();
        return iVar3 * *(arg1 + 8) * *(arg1 + 0x14) * *(arg1 + 0x14) + (iVar4 - *(arg1 + 0x90)) + global.0x1802cb750;
    }
    if (iVar3 == *(arg1 + 0x38)) {
        iVar3 = 0;
    }
    else {
        iVar3 = fcn.180286b40(*(arg1 + 0x130));
    }
    iVar4 = (**(**(*(arg1 + 0xb8) + 0x10) + 0x140))();
    return (iVar4 - iVar3 * *(arg1 + 8) * *(arg1 + 0x14)) + 2;
}

