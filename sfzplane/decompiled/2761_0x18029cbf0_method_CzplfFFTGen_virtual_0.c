
void method.CzplfFFTGen.virtual_0(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    if (arg2 != arg3) {
        sub.VCRUNTIME140.dll_memcpy(arg2,arg3,*(arg1 + 0xc) << 2);
    }
    if (0 < *(arg1 + 8) - *(arg1 + 0xc)) {
        (*global.0x18033d3b8)(arg2 + *(arg1 + 0xc) * 4);
    }
    if (*(arg1 + 0x40) != 0) {
        (*global.0x18033d408)(arg2,*(arg1 + 0x18),*(arg1 + 0xc));
    }
    fcn.1802a1ec0(*(arg1 + 8),1,arg2,*(arg1 + 0x28));
    return;
}

