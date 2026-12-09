
ulong fcn.180002480(int64_t arg1,int64_t arg2)

{
    uchar auStackX_18 [16];
    
    if (arg1 == 0) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    fcn.180019000(arg1,arg1,arg2 & 0xffffffff,auStackX_18);
    return 0;
}

