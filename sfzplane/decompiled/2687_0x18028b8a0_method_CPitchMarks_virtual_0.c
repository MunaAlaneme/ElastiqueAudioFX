
int64_t method.CPitchMarks.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    ulong uVar1;
    
    uVar1 = 0xfffffffffffffffe;
    *arg1 = vtable.CPitchMarks.0;
    fcn.180296180(*(arg1 + 0x10));
    *arg1 = vtable.CPitchMarksIf.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x20,in_R8,in_R9,uVar1);
    }
    return arg1;
}

