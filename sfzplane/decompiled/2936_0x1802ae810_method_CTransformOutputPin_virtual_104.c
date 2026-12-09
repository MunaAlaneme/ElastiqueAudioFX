
ulong method.CTransformOutputPin.virtual_104(int64_t arg1)

{
    ulong uVar1;
    
    if (*((*(arg1 + 0xe8))[0x1b] + 0x30) == 0) {
        return 0x40103;
    }
    //WARNING: Could not recover jumptable at 0x0001802ae828. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0xe8) + 0x68))();
    return uVar1;
}

