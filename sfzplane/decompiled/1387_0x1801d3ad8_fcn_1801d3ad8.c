
ulong fcn.1801d3ad8(int64_t arg1,int64_t arg2)

{
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    fcn.1801d2f30(arg1,arg2 << 3);
    return 0;
}

