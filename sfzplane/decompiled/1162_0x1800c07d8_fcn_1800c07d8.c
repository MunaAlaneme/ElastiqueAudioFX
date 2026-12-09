
void fcn.1800c07d8(int param_1)

{
    uint16_t uVar1;
    int16_t *unaff_RBX;
    int16_t *unaff_RSI;
    uint16_t *unaff_RDI;
    uchar auVar2 [16];
    float unaff_XMM7_Db;
    float unaff_XMM7_Dc;
    float unaff_XMM7_Dd;
    
    if (*unaff_RSI == 0) {
        uVar1 = 0;
        if (*unaff_RBX != 0) {
            uVar1 = *unaff_RBX >> 0xf ^ 0x7fff;
        }
    }
    else {
        auVar2._0_4_ = *unaff_RBX / (*unaff_RSI << param_1);
        auVar2._4_4_ = unaff_XMM7_Db;
        auVar2._8_4_ = unaff_XMM7_Dc;
        auVar2._12_4_ = unaff_XMM7_Dd;
        auVar2 = packssdw(auVar2,auVar2);
        uVar1 = auVar2._0_2_;
    }
    *unaff_RDI = uVar1;
    return;
}

