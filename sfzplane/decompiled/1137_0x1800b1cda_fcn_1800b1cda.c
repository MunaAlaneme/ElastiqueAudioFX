
void fcn.1800b1cda(void)

{
    ushort uVar1;
    uint16_t *unaff_RSI;
    ushort *unaff_RDI;
    float unaff_XMM7_Da;
    
    if (*unaff_RSI == 0) {
        uVar1 = 0xffff;
    }
    else {
        uVar1 = ROUND(unaff_XMM7_Da / *unaff_RSI);
    }
    *unaff_RDI = uVar1;
    return;
}

