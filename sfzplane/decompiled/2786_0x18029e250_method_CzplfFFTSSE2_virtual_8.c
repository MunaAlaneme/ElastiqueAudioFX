
void method.CzplfFFTSSE2.virtual_8(int64_t arg1,int64_t arg2,int64_t arg3)

{
    fcn.180005fc0(arg3,*(arg1 + 0x48),*(arg1 + 0x28),*(arg1 + 0x30));
    //WARNING: Could not recover jumptable at 0x0001802b28e9. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.VCRUNTIME140.dll_memcpy)(arg2,*(arg1 + 0x48),*(arg1 + 0xc) << 2);
    return;
}

