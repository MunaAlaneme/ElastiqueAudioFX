
ulong fcn.180002300(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    if ((arg1 == 0) || (arg2 == 0)) {
        return 0xfffffff8;
    }
    if (arg3 < 1) {
        return 0xfffffffa;
    }
    fcn.180015d76(arg1,arg2,arg3,arg4);
    return 0;
}

