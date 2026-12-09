
void method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_136(int64_t arg1,int64_t arg2)

{
    float fVar1;
    float fVar2;
    
    fVar1 = global.0x1802cb740;
    if (arg2 != '\0') {
        *(arg1 + 0x38) = 0;
        return;
    }
    fVar2 = global.0x1802cb740 / *(arg1 + 0x34);
    *(arg1 + 0x38) = fVar2;
    if (fVar1 < fVar2) {
        *(arg1 + 0x50) = fVar2;
        return;
    }
    *(arg1 + 0x50) = 0x3f800000;
    return;
}

