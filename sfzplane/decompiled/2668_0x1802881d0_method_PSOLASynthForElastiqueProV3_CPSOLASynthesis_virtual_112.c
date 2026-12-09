
void method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_112(int64_t arg1)

{
    uint uVar1;
    float fVar2;
    
    uVar1 = (**(**(arg1 + 8) + 0x90))(*(arg1 + 8),*(arg1 + 0xb0) + -1,*(arg1 + 0x78));
    fVar2 = (**(**(arg1 + 8) + 0x80))(*(arg1 + 8),uVar1);
    if (0.0 < fVar2) {
        (**(**(arg1 + 8) + 0x68))(*(arg1 + 8),uVar1);
        return;
    }
    return;
}

