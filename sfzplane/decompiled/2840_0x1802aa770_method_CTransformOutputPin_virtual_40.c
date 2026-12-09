
ulong method.CTransformOutputPin.virtual_40(int64_t arg1)

{
    ulong uVar1;
    
    if (*(arg1 + 0xd8) == NULL) {
        return 0x8004020a;
    }
    //WARNING: Could not recover jumptable at 0x0001802aa785. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0xd8) + 0x28))();
    return uVar1;
}

