
ulong method.CSfZPlane.3.virtual_232_104(int64_t arg1)

{
    int iVar1;
    double dVar2;
    float8 in_XMM1_Qa;
    double adStackX_10 [3];
    
    dVar2 = global.0x1802cacb8;
    if ((in_XMM1_Qa < global.0x1802cacb8) ||
       (dVar2 = global.0x1802cac98, adStackX_10[0] = in_XMM1_Qa, global.0x1802cac98 < in_XMM1_Qa)) {
        adStackX_10[0] = dVar2;
    }
    iVar1 = fcn.180281e40(arg1 + 8,adStackX_10,1);
    if (iVar1 == 0) {
        *(arg1 + 0x138) = 1;
        *(arg1 + 0x13c) = 1;
    }
    return 0;
}

