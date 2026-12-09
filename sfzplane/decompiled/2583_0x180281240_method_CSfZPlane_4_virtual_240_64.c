
ulong method.CSfZPlane.4.virtual_240_64(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    
    if ((arg2 == 0) || (arg3 == 0)) {
        return 0x80004003;
    }
    uVar1 = *(arg1 + 0x58);
    *arg2 = *(arg1 + 0x50);
    *(arg2 + 8) = uVar1;
    *arg3 = *(arg1 + 0x60);
    return 0;
}

