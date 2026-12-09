
ulong method.CElastiqueProCore.virtual_112(int64_t arg1)

{
    int64_t *piVar1;
    int iVar2;
    uint uVar3;
    int iVar4;
    
    iVar2 = (**(**(arg1 + 0xb8) + 0x98))();
    if (iVar2 != 0) {
        return 0x4c4b43;
    }
    uVar3 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
    *(arg1 + 0x38) = uVar3;
    uVar3 = (**(**(*(arg1 + 0xb8) + 0x10) + 0xd0))();
    *(arg1 + 0x40) = uVar3;
    iVar2 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
    iVar4 = fcn.180286b40(*(arg1 + 0x130));
    if (iVar2 < iVar4) {
        iVar2 = iVar4;
    }
    *(arg1 + 0x44) = iVar2;
    piVar1 = *(*(arg1 + 0xb8) + 0x10);
    iVar2 = (**(*piVar1 + 200))(piVar1);
    iVar2 = *(arg1 + 0x44) / iVar2;
    iVar4 = (**(*piVar1 + 0xd0))(piVar1);
    if (iVar2 < 1) {
        iVar2 = 1;
    }
    *(arg1 + 0x48) = iVar4 * iVar2;
    uVar3 = (**(**(arg1 + 0xb8) + 0x38))();
    *(arg1 + 0x14c) = uVar3;
    uVar3 = fcn.1802841f0(arg1);
    *(arg1 + 0x150) = uVar3;
    return 0;
}

