
void fcn.1800b15c8(int param_1)

{
    uchar uVar1;
    uint8_t *unaff_RBX;
    uint8_t *unaff_RSI;
    uchar *unaff_RDI;
    
    if (*unaff_RSI == 0) {
        uVar1 = 0;
        if (*unaff_RBX != 0) {
            uVar1 = 0xff;
        }
    }
    else {
        uVar1 = ROUND(*unaff_RBX / (*unaff_RSI << param_1));
    }
    *unaff_RDI = uVar1;
    return;
}

