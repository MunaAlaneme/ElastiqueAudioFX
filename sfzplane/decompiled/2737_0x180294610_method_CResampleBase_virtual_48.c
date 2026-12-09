
int64_t method.CResampleBase.virtual_48(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    
    *arg1 = vtable.CResampleBase.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180();
            return arg1;
        }
        fcn.1801f2670(arg1,0x70,in_R8,in_R9,0xfffffffffffffffe);
    }
    return arg1;
}

