
ulong fcn.180002400(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uchar auVar1 [16];
    uchar extraout_var [56];
    uchar auVar2 [64];
    uint32_t auStack_18 [4];
    
    if ((arg1 == 0) || (arg3 == 0)) {
        return 0xfffffff8;
    }
    if (arg2 < 1) {
        return 0xfffffffa;
    }
    auVar2._0_8_ = fcn.1800179e0(arg1,arg2,auStack_18);
    auVar2._8_56_ = extraout_var;
    auVar1 = vsqrtss_avx(auVar2._0_16_,ZEXT416(auStack_18[0]));
    *arg3 = auVar1._0_4_;
    return 0;
}

