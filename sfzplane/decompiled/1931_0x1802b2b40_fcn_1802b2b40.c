
int64_t fcn.1802b2b40(int64_t arg1,int64_t arg2)

{
    uint64_t arg2_00;
    
    arg2_00 = arg2 & 0xffffffff;
    fcn.1802b5a40(arg1,arg2);
    *arg1 = vtable.CElastiqueEffV3mobileCore.0;
    fcn.1802b8780(arg1 + 0xb8,arg2);
    fcn.180292c00(arg1 + 0x558,arg2_00,0x1000,1);
    *(arg1 + 0x5b0) = 3;
    return arg1;
}

