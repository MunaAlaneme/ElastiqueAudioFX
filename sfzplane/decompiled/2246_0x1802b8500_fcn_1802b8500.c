
int fcn.1802b8500(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int64_t iVar4;
    float fVar5;
    
    iVar1 = (**(**(arg1 + 0x10) + 0xd0))();
    fVar5 = (**(**(arg1 + 0x10) + 0x118))();
    iVar2 = (**(**(arg1 + 0x10) + 200))();
    iVar3 = (**(**(arg1 + 0x10) + 0x128))();
    fVar5 = (arg2 / (fVar5 * iVar1)) * (iVar2 / iVar3) ^ global.0x1802ccc40;
    iVar4 = (**(**(arg1 + 0x10) + 0x80))();
    return fVar5 - iVar4;
}

