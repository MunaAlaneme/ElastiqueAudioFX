
int64_t method.CElastiqueProV3.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong *puVar1;
    ulong in_R8;
    ulong in_R9;
    
    *arg1 = vtable.CElastiqueProV3.0;
    puVar1 = *(arg1 + 8);
    if (puVar1 != NULL) {
        (***puVar1)(puVar1,1,in_R8,in_R9,0xfffffffffffffffe);
    }
    *arg1 = vtable.CElastiqueProV3If.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x10);
    }
    return arg1;
}

