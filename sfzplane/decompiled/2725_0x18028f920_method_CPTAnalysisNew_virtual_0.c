
uint64_t method.CPTAnalysisNew.virtual_0(uint64_t arg1,int64_t arg2)

{
    *arg1 = vtable.CPTAnalysisNew.0;
    if (*(arg1 + 0x50) != 0) {
        (*global.0x18033d3b0)(arg1 + 0x50);
    }
    *(arg1 + 0x50) = 0;
    if (*(arg1 + 0x58) != 0) {
        (*global.0x18033d3b0)(arg1 + 0x58);
    }
    *(arg1 + 0x58) = 0;
    if (*(arg1 + 0x68) != 0) {
        (*global.0x18033d3b0)(arg1 + 0x68);
    }
    *(arg1 + 0x68) = 0;
    if (*(arg1 + 0x60) != 0) {
        (*global.0x18033d3b0)(arg1 + 0x60);
    }
    *(arg1 + 0x60) = 0;
    if (*(arg1 + 0x70) != 0) {
        (*global.0x18033d3b0)(arg1 + 0x70);
    }
    *(arg1 + 0x70) = 0;
    (*global.0x18033d4d0)(arg1 + 0xb0);
    (*global.0x18033d4d0)(arg1 + 0xb8);
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
        }
        else {
            fcn.1801f2670(arg1,200);
        }
    }
    return arg1;
}

