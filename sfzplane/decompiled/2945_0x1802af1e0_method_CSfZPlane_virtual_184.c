
ulong method.CSfZPlane.virtual_184(int64_t arg1)

{
    ulong uVar1;
    
    if (*(arg1 + 0xe0) == NULL) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x0001802af1ef. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0xe0) + 0xa0))();
    return uVar1;
}

