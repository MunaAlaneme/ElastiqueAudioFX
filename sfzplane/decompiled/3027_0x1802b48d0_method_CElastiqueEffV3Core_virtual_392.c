
uint64_t method.CElastiqueEffV3Core.virtual_392(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    
    *(arg1 + 0x5f4) = arg2;
    *(arg1 + 0x604) = arg3;
    iVar1 = *(arg1 + 0x5bc);
    iVar4 = iVar1 >> 1;
    iVar2 = iVar4 + arg2;
    iVar3 = iVar2 % iVar1 - iVar4;
    if (iVar3 < -iVar4) {
        iVar3 = -iVar4;
    }
    *(arg1 + 0x5f8) = iVar3;
    return iVar2 / iVar1 & 0xffffffff;
}

