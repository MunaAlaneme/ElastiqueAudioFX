
ulong method.CMediaSample.virtual_136(int64_t arg1,int64_t arg2,int64_t arg3)

{
    if ((*(arg1 + 8) & 0x20) == 0) {
        return 0x80040251;
    }
    *arg2 = *(arg1 + 0x40);
    *arg3 = *(arg1 + 0x48) + *(arg1 + 0x40);
    return 0;
}

