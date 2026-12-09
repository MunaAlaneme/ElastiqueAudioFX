
uint64_t method.CElastiqueV3.virtual_48(int64_t arg1,ulong noname_1,int64_t arg2)

{
    int iVar1;
    uint64_t uVar2;
    uint in_XMM1_Da;
    
    uVar2 = (**(*(arg1 + 8) + 0x68))(arg1 + 8);
    if (uVar2 == 0) {
        *(arg1 + 0x160) = in_XMM1_Da;
        *(arg1 + 0x168) = *arg2;
        if (*(arg1 + 0x15c) != uVar2) {
            iVar1 = (**(*(arg1 + 8) + 0x10))(arg1 + 8);
            *(arg1 + 0x150) = -iVar1;
            uVar2 = uVar2 & 0xffffffff;
        }
    }
    return uVar2;
}

