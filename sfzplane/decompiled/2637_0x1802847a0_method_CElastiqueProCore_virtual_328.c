
int method.CElastiqueProCore.virtual_328(int64_t arg1)

{
    int64_t *piVar1;
    uint uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    float fVar6;
    uint auStackX_8 [2];
    uint auStackX_10 [2];
    
    auStackX_10[0] = *(arg1 + 8);
    auStackX_8[0] = *(arg1 + 0x18);
    piVar1 = *(*(arg1 + 0xb8) + 0x10);
    (**(*piVar1 + 0x150))(piVar1,auStackX_8);
    uVar2 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
    *(arg1 + 0x38) = uVar2;
    uVar2 = (**(**(*(arg1 + 0xb8) + 0x10) + 0xd0))();
    *(arg1 + 0x40) = uVar2;
    iVar3 = (**(*arg1 + 0xc0))(arg1);
    iVar5 = *(arg1 + 0x48);
    iVar4 = (**(*arg1 + 0xd8))(arg1);
    fVar6 = (iVar3 + iVar5) / (iVar4 * *(arg1 + 0x18)) + global.0x1802cb740;
    iVar5 = (**(*arg1 + 0xd8))(arg1);
    piVar1 = *(*(arg1 + 0xb8) + 0x10);
    (**(*piVar1 + 0x150))(piVar1,auStackX_10);
    uVar2 = (**(**(*(arg1 + 0xb8) + 0x10) + 200))();
    *(arg1 + 0x38) = uVar2;
    uVar2 = (**(**(*(arg1 + 0xb8) + 0x10) + 0xd0))();
    *(arg1 + 0x40) = uVar2;
    return iVar5 * fVar6;
}

