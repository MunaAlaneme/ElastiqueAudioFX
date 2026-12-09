
ulong method.CSfZPlane.3.virtual_232_144(int64_t arg1,uint64_t arg2)

{
    int iVar1;
    int aiStackX_10 [6];
    
    aiStackX_10[0] = arg2;
    if (aiStackX_10[0] < 3) {
        aiStackX_10[0] = 3;
    }
    else if (9 < aiStackX_10[0]) {
        aiStackX_10[0] = 9;
    }
    iVar1 = fcn.180281e40(arg1 + 8,aiStackX_10,2);
    if (iVar1 == 0) {
        *(arg1 + 0x138) = 1;
        *(arg1 + 0x13c) = 1;
    }
    return 0;
}

