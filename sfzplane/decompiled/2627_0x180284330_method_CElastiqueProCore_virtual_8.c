
void method.CElastiqueProCore.virtual_8(int64_t arg1)

{
    ulong *puVar1;
    
    fcn.1802b5bc0();
    fcn.18028b610(*(arg1 + 0xc0));
    fcn.18028b7f0(*(arg1 + 200));
    fcn.180285e90(*(arg1 + 0xd0));
    fcn.1802868b0(arg1 + 0x130);
    puVar1 = *(arg1 + 0xb8);
    if (puVar1 == NULL) {
        return;
    }
    //WARNING: Could not recover jumptable at 0x000180284387. Too many branches
    //WARNING: Treating indirect jump as call
    (***puVar1)(puVar1,1);
    return;
}

