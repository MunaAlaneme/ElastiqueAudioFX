
ulong method.CMediaSample.virtual_112(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    if (*(arg1 + 0x50) != 0) {
        fcn.1802a7ad0(*(arg1 + 0x50));
        *(arg1 + 0x50) = 0;
    }
    if (arg2 == 0) {
        *(arg1 + 8) = *(arg1 + 8) & 0xfffffff7;
        return 0;
    }
    iVar1 = fcn.1802a7b30(arg2);
    *(arg1 + 0x50) = iVar1;
    if (iVar1 == 0) {
        *(arg1 + 8) = *(arg1 + 8) & 0xfffffff7;
        return 0x8007000e;
    }
    *(arg1 + 8) = *(arg1 + 8) | 8;
    return 0;
}

