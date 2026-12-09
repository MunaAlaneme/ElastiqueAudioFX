
ulong fcn.1800ca090(int64_t arg1,int64_t arg2,int64_t arg3)

{
    if ((arg1 == 0) || (arg2 == 0)) {
        return 0xfffffff8;
    }
    if (arg3 < 1) {
        return 0xfffffffa;
    }
    fcn.1800d30e0(arg1,arg2,arg3);
    return 0;
}

