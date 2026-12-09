
void fcn.1800c0bfc(ulong param_1)

{
    uint16_t uVar1;
    int16_t *unaff_RBX;
    int16_t *unaff_RSI;
    uint16_t *unaff_RDI;
    int in_XMM0_Dc;
    int in_XMM0_Dd;
    uchar auVar2 [16];
    
    if (*unaff_RSI == 0) {
        uVar1 = 0;
        if (*unaff_RBX != 0) {
            uVar1 = *unaff_RBX >> 0xf ^ 0x7fff;
        }
    }
    else {
        auVar2._0_4_ = (*unaff_RBX << param_1) / *unaff_RSI;
        auVar2._4_4_ = 0 << (param_1 >> 0x20);
        auVar2._8_4_ = 0 << in_XMM0_Dc;
        auVar2._12_4_ = 0 << in_XMM0_Dd;
        auVar2 = packssdw(auVar2,auVar2);
        uVar1 = auVar2._0_2_;
    }
    *unaff_RDI = uVar1;
    return;
}

