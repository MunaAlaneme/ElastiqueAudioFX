
ulong method.CSfZPlane.4.virtual_240_56(ulong noname_0,uint64_t arg1,int64_t arg2)

{
    uint64_t uVar1;
    
    uVar1 = global.0x1802ca2c8;
    if (arg2 == 0) {
        return 0x80004003;
    }
    if (arg1 < 2) {
        *arg2 = global.0x1802ca2c0;
        *(arg2 + 8) = uVar1;
        return 0;
    }
    return 0x80070057;
}

