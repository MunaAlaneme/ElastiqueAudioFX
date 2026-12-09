
int64_t method.CFFTSplitV3.virtual_0(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    
    *arg1 = vtable.CFFTSplitV3.0;
    iVar2 = 0;
    if (0 < *(arg1 + 0xd4)) {
        do {
            iVar1 = arg1 + iVar2 * 8;
            (*global.0x18033d3b0)(iVar1 + 0x100);
            (*global.0x18033d3b0)(iVar1 + 0x280);
            (*global.0x18033d3b0)(iVar1 + 0x400);
            iVar2 = iVar2 + 1;
        } while (iVar2 < *(arg1 + 0xd4));
    }
    (*global.0x18033d3b0)(arg1 + 0x580);
    (*global.0x18033d3b0)(arg1 + 0x5a8);
    (*global.0x18033d3b0)(arg1 + 0x588);
    (*global.0x18033d3b0)(arg1 + 0x590);
    (*global.0x18033d4d0)(arg1 + 0x5b0);
    fcn.18028afd0(arg1 + 0x5b8);
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
        }
        else {
            fcn.1801f2670(arg1,0x5c0);
        }
    }
    return arg1;
}

