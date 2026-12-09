
uint64_t method.CzplfFFTGen.virtual_40(uint64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    ulong uVar1;
    
    uVar1 = 0xfffffffffffffffe;
    *arg1 = vtable.CzplfFFTGen.0;
    if (*(arg1 + 0x18) != 0) {
        (*global.0x18033d3b0)();
    }
    if (*(arg1 + 0x38) != 0) {
        (*global.0x18033d3b0)();
    }
    fcn.180296180(*(arg1 + 0x28));
    fcn.180296180(*(arg1 + 0x30));
    *arg1 = vtable.CzplfFFT_If.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x48,in_R8,in_R9,uVar1);
    }
    return arg1;
}

