
ulong method.CDynamicOutputPin.virtual_176(int64_t arg1)

{
    ulong uVar1;
    
    if (*(arg1 + 0x30) == NULL) {
        return 0x80040209;
    }
    //WARNING: Could not recover jumptable at 0x0001802aa862. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0x30) + 0x88))();
    return uVar1;
}

