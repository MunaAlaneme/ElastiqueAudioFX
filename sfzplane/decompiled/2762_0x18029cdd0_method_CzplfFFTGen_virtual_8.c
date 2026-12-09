
void method.CzplfFFTGen.virtual_8(int64_t arg1,int64_t arg2,void *s2)

{
    sub.VCRUNTIME140.dll_memcpy(*(arg1 + 0x38),s2,*(arg1 + 8) << 2);
    fcn.1802a1ec0(*(arg1 + 8),0xffffffff,*(arg1 + 0x38),*(arg1 + 0x28));
    sub.VCRUNTIME140.dll_memcpy(arg2,*(arg1 + 0x38),*(arg1 + 0xc) << 2);
    //WARNING: Could not recover jumptable at 0x00018029ce42. Too many branches
    //WARNING: Treating indirect jump as call
    (*global.0x18033d410)(arg2,global.0x1802cb750,*(arg1 + 0xc));
    return;
}

