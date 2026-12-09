
int64_t method.CSimpleFIRFilter.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    
    *arg1 = vtable.CSimpleFIRFilter.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180();
            return arg1;
        }
        fcn.1801f2670(arg1,0x18,in_R8,in_R9,0xfffffffffffffffe);
    }
    return arg1;
}

