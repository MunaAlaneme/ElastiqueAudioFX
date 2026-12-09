
void fcn.1800b175a(ulong param_1)

{
    int16_t iVar1;
    char cVar2;
    uint8_t *unaff_RBX;
    uint8_t *unaff_RSI;
    char *unaff_RDI;
    int in_XMM0_Dc;
    int in_XMM0_Dd;
    uchar auVar3 [16];
    
    if (*unaff_RSI == 0) {
        cVar2 = '\0';
        if (*unaff_RBX != 0) {
            cVar2 = -1;
        }
    }
    else {
        auVar3._0_4_ = (*unaff_RBX << param_1) / *unaff_RSI;
        auVar3._4_4_ = 0 << (param_1 >> 0x20);
        auVar3._8_4_ = 0 << in_XMM0_Dc;
        auVar3._12_4_ = 0 << in_XMM0_Dd;
        auVar3 = packssdw(auVar3,auVar3);
        iVar1 = auVar3._0_2_;
        cVar2 = (0 < iVar1) * (iVar1 < 0x100) * auVar3[0] - (0xff < iVar1);
    }
    *unaff_RDI = cVar2;
    return;
}

