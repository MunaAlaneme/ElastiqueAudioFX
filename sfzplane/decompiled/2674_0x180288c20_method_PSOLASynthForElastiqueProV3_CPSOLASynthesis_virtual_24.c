
ulong method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_24(int64_t arg1,int64_t arg2)

{
    int iVar1;
    
    iVar1 = arg2;
    if (iVar1 < *(arg1 + 0xb4)) {
        *(arg1 + 0xb0) = *(arg1 + 0xb0) + iVar1;
        *(arg1 + 0xb4) = *(arg1 + 0xb4) + iVar1;
    }
    return 0;
}

