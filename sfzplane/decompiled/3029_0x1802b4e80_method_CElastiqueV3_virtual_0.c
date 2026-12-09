
int64_t method.CElastiqueV3.virtual_0(int64_t arg1,int64_t arg2)

{
    *arg1 = vtable.CElastiqueV3.0;
    *(arg1 + 0x220) = &global.s1.0x1802e3528;
    fcn.1802844f0(arg1 + 0x220);
    *(arg1 + 0x200) = &global.s1.0x1802e3528;
    fcn.1802844f0(arg1 + 0x200);
    fcn.1802964b0(arg1 + 0x1d0);
    fcn.1802964b0(arg1 + 0x1a0);
    fcn.1802964b0(arg1 + 0x170);
    fcn.1802b6490(arg1 + 8);
    *arg1 = vtable.CElastiqueV3If.0;
    if ((arg2 & 1U) != 0) {
        if ((arg2 & 4U) == 0) {
            fcn.180296180(arg1);
            return arg1;
        }
        fcn.1801f2670(arg1,0x240);
    }
    return arg1;
}

