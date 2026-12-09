
int method.CElastiqueEffV3mobileCore.virtual_328(int64_t arg1)

{
    int iVar1;
    int iVar2;
    int iVar3;
    float fVar4;
    uint auStackX_8 [2];
    uint auStackX_10 [2];
    
    auStackX_10[0] = *(arg1 + 8);
    auStackX_8[0] = *(arg1 + 0x18);
    (**(*arg1 + 0x150))(arg1,auStackX_8);
    iVar1 = (**(*arg1 + 0xc0))(arg1);
    iVar3 = *(arg1 + 0x48);
    iVar2 = (**(*arg1 + 0xd8))(arg1);
    fVar4 = (iVar1 + iVar3) / (iVar2 * *(arg1 + 0x18)) + global.0x1802cb740;
    iVar3 = (**(*arg1 + 0xd8))(arg1);
    (**(*arg1 + 0x150))(arg1,auStackX_10);
    return iVar3 * fVar4;
}

