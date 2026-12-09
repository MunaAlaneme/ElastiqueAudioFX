
uint64_t method.CElastiqueV3.virtual_40(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    int iVar2;
    uint64_t uVar3;
    uint in_XMM2_Da;
    
    uVar3 = (**(*(arg1 + 8) + 0x60))(arg1 + 8);
    if (uVar3 == 0) {
        uVar1 = *arg2;
        *(arg1 + 0x168) = in_XMM2_Da;
        *(arg1 + 0x160) = uVar1;
        if (*(arg1 + 0x15c) != uVar3) {
            iVar2 = (**(*(arg1 + 8) + 0x10))(arg1 + 8);
            *(arg1 + 0x150) = -iVar2;
            uVar3 = uVar3 & 0xffffffff;
        }
    }
    return uVar3;
}

