
ulong method.CzplfFFTSSE4.virtual_16(int64_t arg1)

{
    uint32_t uVar1;
    ulong uVar2;
    uint32_t uStackX_8;
    uint32_t uStackX_10;
    uint32_t auStackX_18 [2];
    
    uVar1 = fcn.18029e680(arg1,*(arg1 + 8));
    fcn.180004e30(uVar1,8,1,auStackX_18);
    uVar2 = fcn.1802961a0(uStackX_8);
    *(arg1 + 0x30) = uVar2;
    uVar2 = fcn.1802961a0(uStackX_10);
    *(arg1 + 0x38) = uVar2;
    uVar2 = fcn.1802961a0(auStackX_18[0]);
    *(arg1 + 0x40) = uVar2;
    uVar1 = fcn.18029e680(arg1,*(arg1 + 8));
    fcn.180004ffc(arg1 + 0x28,uVar1,8,1);
    return 0;
}

