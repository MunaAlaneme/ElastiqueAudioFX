
ulong fcn.180014f50(int64_t arg1,int64_t arg2,int64_t arg3)

{
    if ((arg1 == 0) || (arg3 == 0)) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    fcn.1800b3eb0(arg1,arg2,arg3);
    return 0;
}

