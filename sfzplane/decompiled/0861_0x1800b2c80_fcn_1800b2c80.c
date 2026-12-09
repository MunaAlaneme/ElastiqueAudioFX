
ulong fcn.1800b2c80(int64_t noname_0,int64_t noname_1,uint64_t arg1)

{
    uchar auVar1 [16];
    float8 fStack_8;
    
    if (arg1 == 1) {
        fcn.1800d1000(noname_0,noname_1,&fStack_8);
    }
    else {
        fcn.1800d1240(noname_0,noname_1,&fStack_8);
    }
    auVar1._4_12_ = SUB1612(ZEXT816(0),4);
    auVar1._0_4_ = fStack_8;
    auVar1 = vcvtps2pd_avx(auVar1);
    return auVar1._0_8_;
}

