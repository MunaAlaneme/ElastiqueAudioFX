
int64_t method.CResampleInt.virtual_48(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    ulong uVar1;
    
    uVar1 = 0xfffffffffffffffe;
    *arg1 = vtable.CResampleInt.0;
    fcn.180296180(*(arg1 + 0x70));
    fcn.180296180(*(arg1 + 0x78));
    if (*(arg1 + 0x80) != 0) {
        *(arg1 + 0x80) = *(arg1 + 0x80) + (*(arg1 + 0x34) - *(arg1 + 0x30)) * -2;
        fcn.180296180();
    }
    fcn.180296180(*(arg1 + 0x68));
    *arg1 = vtable.CResampleBase.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x98,in_R8,in_R9,uVar1);
    }
    return arg1;
}

