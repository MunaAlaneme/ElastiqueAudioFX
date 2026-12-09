
int64_t fcn.180283f20(int64_t arg1,int64_t arg2)

{
    uint64_t arg2_00;
    
    arg2_00 = arg2 & 0xffffffff;
    fcn.1802b5a40(arg1,arg2);
    *arg1 = vtable.CElastiqueProCore.0;
    *(arg1 + 0xb8) = 0;
    *(arg1 + 0xc0) = 0;
    *(arg1 + 200) = 0;
    *(arg1 + 0xd0) = 0;
    fcn.180292c00(arg1 + 0xd8,arg2_00,0x1000,1);
    *(arg1 + 0x130) = 0;
    *(arg1 + 0x160) = &global.s1.0x1802e3528;
    *(arg1 + 0x168) = 0;
    *(arg1 + 0x170) = 0;
    *(arg1 + 0x178) = 0;
    fcn.180296280(0xffffffff,arg2_00);
    *(arg1 + 0x180) = &global.s1.0x1802e3528;
    *(arg1 + 0x188) = 0;
    *(arg1 + 400) = 0;
    *(arg1 + 0x198) = 0;
    fcn.180296280(0xffffffff,arg2_00);
    fcn.180296480(arg1 + 0x1a0);
    fcn.180296280(0xffffffff,arg2_00);
    return arg1;
}

