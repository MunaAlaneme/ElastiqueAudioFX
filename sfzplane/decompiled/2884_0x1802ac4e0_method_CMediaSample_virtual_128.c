
ulong method.CMediaSample.virtual_128(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    
    uVar1 = *(arg1 + 8) | 4;
    if (arg2 == 0) {
        uVar1 = *(arg1 + 8) & 0xfffffffb;
    }
    *(arg1 + 8) = uVar1;
    return 0;
}

