
int64_t method.CElastiqueEffV3mobileCore.virtual_0(int64_t arg1,int64_t arg2)

{
    ulong in_R8;
    ulong in_R9;
    ulong uVar1;
    
    uVar1 = 0xfffffffffffffffe;
    *arg1 = vtable.CElastiqueEffV3mobileCore.0;
    fcn.180292ca0(arg1 + 0x558);
    fcn.1802b8d90(arg1 + 0xb8);
    fcn.1802b5a90(arg1);
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x5b8,in_R8,in_R9,uVar1);
    }
    return arg1;
}

