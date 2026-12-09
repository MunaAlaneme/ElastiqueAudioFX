
uint64_t method.CzplfFFTSSE4.virtual_40(uint64_t arg1,int64_t arg2)

{
    *arg1 = vtable.CzplfFFTSSE4.0;
    if (*(arg1 + 0x18) != 0) {
        (*global.0x18033d3b0)();
    }
    if (*(arg1 + 0x48) != 0) {
        (*global.0x18033d3b0)();
    }
    fcn.180296180(*(arg1 + 0x30));
    fcn.180296180(*(arg1 + 0x38));
    fcn.180296180(*(arg1 + 0x40));
    *arg1 = vtable.CzplfFFT_If.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x58);
    }
    return arg1;
}

