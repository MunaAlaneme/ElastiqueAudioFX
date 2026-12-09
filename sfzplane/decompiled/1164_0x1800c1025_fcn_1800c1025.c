
void fcn.1800c1025(void)

{
    uint16_t uVar1;
    int16_t *unaff_RBX;
    int16_t *unaff_RSI;
    uint16_t *unaff_RDI;
    float8 fVar2;
    uchar auVar3 [16];
    float8 in_XMM4_Qa;
    float8 in_XMM5_Qa;
    float8 unaff_XMM6_Qa;
    float8 unaff_XMM7_Qb;
    
    if (*unaff_RSI == 0) {
        uVar1 = 0;
        if (*unaff_RBX != 0) {
            uVar1 = *unaff_RBX >> 0xf ^ 0x7fff;
        }
    }
    else {
        fVar2 = (*unaff_RBX * unaff_XMM6_Qa) / *unaff_RSI;
        if (in_XMM4_Qa <= fVar2) {
            fVar2 = in_XMM4_Qa;
        }
        if (fVar2 <= in_XMM5_Qa) {
            fVar2 = in_XMM5_Qa;
        }
        auVar3._0_4_ = fVar2;
        auVar3._4_4_ = unaff_XMM7_Qb;
        auVar3._8_8_ = 0;
        auVar3 = packssdw(auVar3,auVar3);
        uVar1 = auVar3._0_2_;
    }
    *unaff_RDI = uVar1;
    return;
}

