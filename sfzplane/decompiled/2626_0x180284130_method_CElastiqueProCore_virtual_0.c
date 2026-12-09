
int64_t method.CElastiqueProCore.virtual_0(int64_t arg1,int64_t arg2)

{
    *arg1 = vtable.CElastiqueProCore.0;
    fcn.1802964b0(arg1 + 0x1a0);
    *(arg1 + 0x180) = &global.s1.0x1802e3528;
    fcn.1802844f0(arg1 + 0x180);
    *(arg1 + 0x160) = &global.s1.0x1802e3528;
    fcn.1802844f0(arg1 + 0x160);
    fcn.180292ca0(arg1 + 0xd8);
    fcn.1802b5a90(arg1);
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x1d0);
    }
    return arg1;
}

