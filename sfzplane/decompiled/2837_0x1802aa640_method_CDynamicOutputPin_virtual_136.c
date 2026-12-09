
ulong method.CDynamicOutputPin.virtual_136(int64_t arg1)

{
    ulong uVar1;
    
    if (*(arg1 + 0xe0) == NULL) {
        return 0x80040209;
    }
    //WARNING: Could not recover jumptable at 0x0001802aa655. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0xe0) + 0x30))();
    return uVar1;
}

