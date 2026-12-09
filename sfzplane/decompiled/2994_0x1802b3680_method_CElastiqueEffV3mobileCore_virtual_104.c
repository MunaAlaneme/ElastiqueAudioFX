
void method.CElastiqueEffV3mobileCore.virtual_104(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    float fVar1;
    int iVar2;
    int iVar3;
    float in_XMM1_Da;
    float fVar4;
    
    if (arg3 == '\0') {
        *(arg1 + 0x2c) = in_XMM1_Da;
    }
    fVar4 = in_XMM1_Da / *(arg1 + 0x1c);
    fVar1 = 0.0;
    if (0.0 <= fVar4) {
        fVar1 = fVar4;
    }
    fVar4 = global.0x1802cb740;
    if (fVar1 <= global.0x1802cb740) {
        fVar4 = fVar1;
    }
    iVar3 = fVar4 * *(arg1 + 0x4c);
    iVar2 = *(arg1 + 0x530) >> 1;
    if (iVar2 < iVar3) {
        iVar3 = iVar2;
    }
    *(arg1 + 0x528) = iVar3;
    return;
}

