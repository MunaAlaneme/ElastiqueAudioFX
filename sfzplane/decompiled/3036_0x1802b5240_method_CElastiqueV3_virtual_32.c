
int method.CElastiqueV3.virtual_32(int64_t arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    float fVar4;
    uint auStackX_8 [2];
    uint auStackX_10 [2];
    
    auStackX_10[0] = (**(**(arg1 + 0x18) + 0x100))();
    auStackX_8[0] = (**(**(arg1 + 0x18) + 0x180))();
    (**(**(arg1 + 0x18) + 0x150))(*(arg1 + 0x18),auStackX_8);
    iVar1 = (**(*(arg1 + 8) + 0x50))(arg1 + 8);
    iVar2 = (**(**(arg1 + 0x18) + 0xd0))();
    fVar4 = iVar2 - global.0x1802cb740;
    iVar2 = (**(*(arg1 + 8) + 0x10))(arg1 + 8);
    iVar3 = (**(*(arg1 + 8) + 0x48))(arg1 + 8);
    for (iVar2 = -iVar2; iVar2 < *(arg1 + 0x14c); iVar2 = iVar2 + fVar4) {
        iVar3 = iVar3 + iVar1;
    }
    (**(**(arg1 + 0x18) + 0x150))(*(arg1 + 0x18),auStackX_10);
    return iVar3;
}

