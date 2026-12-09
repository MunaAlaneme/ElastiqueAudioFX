
ulong method.CMediaSample.virtual_48(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    
    if (arg2 == 0) {
        *(arg1 + 8) = *(arg1 + 8) & 0xfffffeef;
        return 0;
    }
    *(arg1 + 0x30) = *arg2;
    if (arg3 == 0) {
        *(arg1 + 8) = *(arg1 + 8) & 0xfffffeff | 0x10;
        return 0;
    }
    uVar1 = *arg3;
    *(arg1 + 8) = *(arg1 + 8) | 0x110;
    *(arg1 + 0x38) = uVar1;
    return 0;
}

