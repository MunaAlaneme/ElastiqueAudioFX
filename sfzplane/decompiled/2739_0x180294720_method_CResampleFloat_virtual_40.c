
void method.CResampleFloat.virtual_40(int64_t arg1)

{
    int64_t iVar1;
    
    fcn.180296180(*(arg1 + 0x70));
    fcn.180296180(*(arg1 + 0x78));
    iVar1 = *(arg1 + 0x80);
    if (iVar1 != 0) {
        *(arg1 + 0x80) = iVar1 + (*(arg1 + 0x34) - *(arg1 + 0x30)) * -4;
        (*global.0x18033d3b0)();
    }
    //WARNING: Could not recover jumptable at 0x00018029476c. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x18033d3b0)(arg1 + 0x68);
    return;
}

