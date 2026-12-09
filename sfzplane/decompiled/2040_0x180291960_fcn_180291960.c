
void fcn.180291960(int64_t arg1)

{
    fcn.180293c40(arg1 + 8);
    *(arg1 + 8) = 0;
    fcn.180293bd0(arg1 + 8,3,0x4000,1);
    (**(**(arg1 + 0x10) + 0x28))();
    //WARNING: Could not recover jumptable at 0x0001802919b9. Too many branches
    //WARNING: Treating indirect jump as call
    (**(**(arg1 + 0x18) + 0x28))();
    return;
}

