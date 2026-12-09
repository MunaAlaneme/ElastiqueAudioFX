
void method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_72(int64_t arg1)

{
    float fVar1;
    float fVar2;
    float in_XMM1_Da;
    
    fVar1 = global.0x1802cb740;
    *(arg1 + 0x34) = in_XMM1_Da;
    fVar2 = fVar1 / in_XMM1_Da;
    *(arg1 + 0x38) = fVar2;
    if (fVar1 < fVar2) {
        *(arg1 + 0x50) = fVar2;
        return;
    }
    *(arg1 + 0x50) = fVar1;
    return;
}

