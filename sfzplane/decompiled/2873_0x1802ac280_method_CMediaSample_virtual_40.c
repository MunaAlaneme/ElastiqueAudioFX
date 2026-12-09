
ulong method.CMediaSample.virtual_40(int64_t arg1,int64_t arg2,int64_t arg3)

{
    if ((*(arg1 + 8) >> 8 & 1) != 0) {
        *arg2 = *(arg1 + 0x30);
        *arg3 = *(arg1 + 0x38);
        return 0;
    }
    if ((*(arg1 + 8) & 0x10) == 0) {
        return 0x80040249;
    }
    *arg2 = *(arg1 + 0x30);
    *arg3 = *(arg1 + 0x30) + 1;
    return 0x40270;
}

