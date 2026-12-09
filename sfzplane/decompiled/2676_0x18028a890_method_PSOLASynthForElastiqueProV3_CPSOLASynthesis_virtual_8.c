
int method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_8(int64_t arg1,int64_t arg2)

{
    uint uVar1;
    int iVar2;
    float8 fVar3;
    
    uVar1 = (**(**(arg1 + 8) + 0x90))(*(arg1 + 8),0,arg2 & 0xffffffff);
    *(arg1 + 0xac) = 0;
    if (arg2 < 0) {
        iVar2 = 0;
        fVar3 = arg2;
    }
    else {
        iVar2 = (**(**(arg1 + 8) + 0x58))(*(arg1 + 8),uVar1);
        fVar3 = iVar2;
        iVar2 = fVar3 - *(arg1 + 0xa0);
    }
    *(arg1 + 0x78) = fVar3;
    *(arg1 + 0x9c) = iVar2;
    *(arg1 + 0x90) = 0;
    *(arg1 + 0xa4) = 0;
    *(arg1 + 0xb0) = uVar1;
    *(arg1 + 0xb4) = 0;
    *(arg1 + 0xd0) = 0;
    *(arg1 + 0xb8) = 1;
    return *(arg1 + 0x78);
}

