
void method.CElastiqueProCore.virtual_184(int64_t arg1)

{
    int64_t *piVar1;
    uint uVar2;
    int iVar3;
    int iVar4;
    uint in_XMM1_Da;
    
    (**(**(*(arg1 + 0xb8) + 0x10) + 0xb8))();
    *(arg1 + 0x158) = in_XMM1_Da;
    uVar2 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
    *(arg1 + 0x38) = uVar2;
    uVar2 = (**(**(*(arg1 + 0xb8) + 0x10) + 0xd0))();
    *(arg1 + 0x40) = uVar2;
    iVar3 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
    iVar4 = fcn.180286b40(*(arg1 + 0x130));
    if (iVar3 < iVar4) {
        iVar3 = iVar4;
    }
    *(arg1 + 0x44) = iVar3;
    piVar1 = *(*(arg1 + 0xb8) + 0x10);
    iVar3 = (**(*piVar1 + 200))(piVar1);
    iVar3 = *(arg1 + 0x44) / iVar3;
    iVar4 = (**(*piVar1 + 0xd0))(piVar1);
    if (iVar3 < 1) {
        iVar3 = 1;
    }
    *(arg1 + 0x48) = iVar4 * iVar3;
    uVar2 = (**(**(arg1 + 0xb8) + 0x38))();
    *(arg1 + 0x14c) = uVar2;
    uVar2 = fcn.1802841f0(arg1);
    *(arg1 + 0x150) = uVar2;
    return;
}

