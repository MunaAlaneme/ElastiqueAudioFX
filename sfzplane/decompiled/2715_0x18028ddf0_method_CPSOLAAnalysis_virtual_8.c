
ulong method.CPSOLAAnalysis.virtual_8(int64_t arg1)

{
    int iVar1;
    
    *(arg1 + 0x58) = *(arg1 + 0x68);
    *(arg1 + 0x60) = *(arg1 + 0x70);
    *(arg1 + 100) = *(arg1 + 0x74);
    *(arg1 + 0x7c) = 0;
    *(arg1 + 0x84) = 0;
    *(arg1 + 0xac) = 0;
    *(arg1 + 0x90) = 0;
    *(arg1 + 0xbc) = 0;
    *(arg1 + 0x8c) = 0;
    *(arg1 + 0x98) = 0;
    *(arg1 + 0xe0) = 0;
    *(arg1 + 0xfc) = 0;
    *(arg1 + 0xe8) = 0;
    *(arg1 + 0x5c) = *(arg1 + 0x6c);
    *(arg1 + 0xa0) = *(arg1 + 0x6c);
    iVar1 = *(arg1 + 0xa8) / (*(arg1 + 0x50) * 2);
    *(arg1 + 0xa4) = iVar1;
    *(arg1 + 0xf4) = iVar1;
    (**(**(arg1 + 8) + 0x10))(*(arg1 + 8),0);
    (**(**(arg1 + 8) + 0x40))(*(arg1 + 8),0,0,0,0,0);
    if ((*(arg1 + 0x112) != '\0') && (*(arg1 + 0x118) != 0)) {
        fcn.18028ee80(*(arg1 + 0x118));
    }
    *(arg1 + 0x110) = 0;
    return 0;
}

