
int64_t fcn.180212f60(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    *arg1 = 0;
    *(arg1 + 8) = 0;
    *(arg1 + 0x10) = 0;
    *(arg1 + 0x18) = 0;
    *(arg1 + 0x28) = 0;
    *(arg1 + 0x20) = arg2;
    fcn.1802510d0(arg3,arg4,arg1);
    if (*arg1 != 0) {
        *(arg1 + 8) = *arg1 + 0x40;
    }
    return arg1;
}

