
int64_t fcn.1802b5a40(int64_t arg1,int64_t arg2)

{
    uint in_XMM2_Da;
    uint in_XMM3_Da;
    
    *(arg1 + 0x18) = in_XMM3_Da;
    *arg1 = vtable.CElastiqueCoreBase.0;
    *(arg1 + 0x1c) = in_XMM2_Da;
    *(arg1 + 0x3c) = 0;
    *(arg1 + 0x7a) = 0;
    *(arg1 + 0xb0) = 0;
    *(arg1 + 0x28) = 0x40c00000;
    *(arg1 + 0x34) = arg2;
    fcn.1802b5e80(arg1);
    return arg1;
}

