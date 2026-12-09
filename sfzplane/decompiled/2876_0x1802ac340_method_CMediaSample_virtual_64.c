
ulong method.CMediaSample.virtual_64(int64_t arg1,int64_t arg2)

{
    uint32_t uVar1;
    
    uVar1 = *(arg1 + 8) | 1;
    if (arg2 == 0) {
        uVar1 = *(arg1 + 8) & 0xfffffffe;
    }
    *(arg1 + 8) = uVar1;
    return 0;
}

