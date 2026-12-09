
int64_t method.CResampleFloat.virtual_48(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    *arg1 = vtable.CResampleFloat.0;
    fcn.180296180(*(arg1 + 0x70));
    fcn.180296180(*(arg1 + 0x78));
    iVar1 = *(arg1 + 0x80);
    if (iVar1 != 0) {
        *(arg1 + 0x80) = iVar1 + (*(arg1 + 0x34) - *(arg1 + 0x30)) * -4;
        (*global.0x18033d3b0)();
    }
    (*global.0x18033d3b0)(arg1 + 0x68);
    *arg1 = vtable.CResampleBase.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0xa0);
    }
    return arg1;
}

