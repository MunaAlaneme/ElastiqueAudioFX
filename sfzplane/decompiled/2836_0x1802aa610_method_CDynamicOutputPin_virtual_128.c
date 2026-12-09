
ulong method.CDynamicOutputPin.virtual_128(int64_t arg1)

{
    ulong uVar1;
    
    if (*(arg1 + 0xd8) == NULL) {
        return 0x80004002;
    }
    //WARNING: Could not recover jumptable at 0x0001802aa623. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0xd8) + 0x38))();
    return uVar1;
}

