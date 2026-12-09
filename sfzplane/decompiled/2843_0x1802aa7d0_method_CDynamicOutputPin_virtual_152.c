
ulong method.CDynamicOutputPin.virtual_152(int64_t arg1)

{
    ulong uVar1;
    
    if (*(arg1 + 0x30) == NULL) {
        return 0x80040209;
    }
    //WARNING: Could not recover jumptable at 0x0001802aa7e2. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0x30) + 0x70))();
    return uVar1;
}

