
int64_t method.CPSOLAAnalysisRT.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    ulong uVar1;
    
    uVar1 = 0xfffffffffffffffe;
    *arg1 = vtable.CPSOLAAnalysisRT.0;
    fcn.18028ec10(arg1 + 0x118);
    *(arg1 + 0x118) = 0;
    fcn.180296180(*(arg1 + 0xc0));
    *(arg1 + 0xc0) = 0;
    fcn.18028c4f0(arg1);
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x140,in_R8,in_R9,uVar1);
    }
    return arg1;
}

