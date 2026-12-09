
void fcn.1802218e0(uint64_t arg1,int64_t arg2)

{
    ulong in_R8;
    float fVar1;
    int aiStackX_8 [2];
    int iStackX_10;
    
    if ((*(arg1 + 0xe8) == 0) && (*(arg1 + 0x22c) != 0)) {
        fcn.1802213b0(arg1,arg2,in_R8,aiStackX_8);
        fVar1 = iStackX_10 - *(arg1 + 0x188);
        *(arg1 + 0x148) = aiStackX_8[0] - *(arg1 + 0x188);
        *(arg1 + 0x14c) = fVar1;
        *(arg1 + 0x17c) = fVar1;
    }
    return;
}

