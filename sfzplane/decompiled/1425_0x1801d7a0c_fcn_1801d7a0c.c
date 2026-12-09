
ulong fcn.1801d7a0c(int64_t arg1,int64_t arg2)

{
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    fcn.180018830(arg1,arg2 << 3);
    return 0;
}

