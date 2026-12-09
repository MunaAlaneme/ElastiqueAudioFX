
void method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_152(int64_t arg1)

{
    float8 in_XMM1_Qa;
    
    if (in_XMM1_Qa < *(arg1 + 0x78)) {
        *(arg1 + 0xb4) = 0;
    }
    *(arg1 + 0x78) = *(arg1 + 0x94) * *(arg1 + 0x38) + in_XMM1_Qa;
    return;
}

