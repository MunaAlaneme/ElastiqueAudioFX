
void method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_56(int64_t arg1)

{
    float fVar1;
    float in_XMM1_Da;
    float fVar2;
    float fVar3;
    
    fVar1 = global.0x1802cb740;
    *(arg1 + 0x3c) = in_XMM1_Da;
    fVar2 = global.0x1802e3a18;
    fVar3 = fVar1 / in_XMM1_Da;
    *(arg1 + 0x40) = fVar3;
    if (fVar3 * fVar2 <= fVar2) {
        fVar2 = fVar3 * fVar2;
    }
    *(arg1 + 200) = fVar2 * *0x1802e380c + global.0x1802cac78;
    if (fVar1 < fVar3) {
        *(arg1 + 0x54) = global.0x1802e3a0c;
        *(arg1 + 0x48) = fVar3;
        *(arg1 + 0x4c) = fVar1 / fVar3;
        return;
    }
    *(arg1 + 0x54) = fVar3 * global.0x1802e3a0c;
    *(arg1 + 0x48) = fVar1;
    *(arg1 + 0x4c) = fVar1 / fVar1;
    return;
}

