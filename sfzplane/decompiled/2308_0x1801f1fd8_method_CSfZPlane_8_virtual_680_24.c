
ulong method.CSfZPlane.8.virtual_680_24(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    uVar1 = *0x1802ca2f8;
    if (arg2 == 0) {
        return 0x80004003;
    }
    *arg2 = *0x1802ca2f0;
    *(arg2 + 8) = uVar1;
    return 0;
}

