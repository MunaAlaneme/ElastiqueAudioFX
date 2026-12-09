
ulong fcn.180003894(int64_t arg1,int64_t arg2,int64_t arg3)

{
    if ((arg1 == 0) || (arg2 == 0)) {
        return 0xfffffff8;
    }
    if (arg3 < 1) {
        return 0xfffffffa;
    }
    fcn.180032be0(arg1,arg2,arg3);
    return 0;
}

