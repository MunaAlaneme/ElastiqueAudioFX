
void method.CResampleInt.virtual_40(int64_t arg1)

{
    fcn.180296180(*(arg1 + 0x70));
    fcn.180296180(*(arg1 + 0x78));
    if (*(arg1 + 0x80) != 0) {
        *(arg1 + 0x80) = *(arg1 + 0x80) + (*(arg1 + 0x34) - *(arg1 + 0x30)) * -2;
        fcn.180296180();
    }
    //WARNING: Could not recover jumptable at 0x000180296180. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x180327f10)(*(arg1 + 0x68));
    return;
}

