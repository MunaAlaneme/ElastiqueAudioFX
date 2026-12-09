
ulong fcn.1800033b8(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float afStack_18 [4];
    
    if ((arg1 == 0) || (arg3 == 0)) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    fcn.180029dd0(arg1,arg2,afStack_18);
    *arg3 = SQRT(afStack_18[0]);
    return 0;
}

