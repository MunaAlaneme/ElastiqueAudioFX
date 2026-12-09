
void fcn.180221110(int64_t arg1)

{
    ulong in_RDX;
    ulong in_R8;
    float fVar1;
    float fVar2;
    int aiStackX_8 [2];
    int iStackX_10;
    
    fcn.1802213b0(arg1,in_RDX,in_R8,aiStackX_8);
    fVar2 = aiStackX_8[0] - *(arg1 + 0x188);
    fVar1 = iStackX_10 - *(arg1 + 0x188);
    *(arg1 + 0x138) = fVar2;
    *(arg1 + 0x13c) = fVar1;
    *(arg1 + 0x158) = fVar2;
    *(arg1 + 0x16c) = fVar1;
    return;
}

