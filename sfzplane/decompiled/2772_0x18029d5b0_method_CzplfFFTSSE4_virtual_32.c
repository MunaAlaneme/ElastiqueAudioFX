
void method.CzplfFFTSSE4.virtual_32(int64_t arg1)

{
    uint32_t uVar1;
    ulong uVar2;
    
    uVar2 = (*global.0x18033d3a8)(*(arg1 + 0xc));
    *(arg1 + 0x18) = uVar2;
    uVar2 = (*global.0x18033d3a8)(*(arg1 + 8));
    *(arg1 + 0x48) = uVar2;
    fcn.18029e2a0(arg1,*(arg1 + 0x50));
    (*global.0x18033d3b8)(*(arg1 + 0x48),*(arg1 + 8));
    uVar1 = (**(*arg1 + 0x10))(arg1);
    *(arg1 + 0x20) = *(arg1 + 0x20) | uVar1;
    return;
}

