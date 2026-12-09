
ulong fcn.180001080(int64_t arg1,int64_t arg2)

{
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    fcn.1800069c0(arg1,arg2 << 2);
    return 0;
}

