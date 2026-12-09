
ulong method.CTransformOutputPin.virtual_48(int64_t arg1)

{
    ulong uVar1;
    
    *(arg1 + 0x48) = 0;
    if (*(arg1 + 0xd8) == NULL) {
        return 0x8004020a;
    }
    //WARNING: Could not recover jumptable at 0x0001802aa7a9. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0xd8) + 0x30))();
    return uVar1;
}

