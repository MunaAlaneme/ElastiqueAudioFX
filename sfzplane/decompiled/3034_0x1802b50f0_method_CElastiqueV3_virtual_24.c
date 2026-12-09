
ulong method.CElastiqueV3.virtual_24(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    if (*(arg1 + 0x14c) < arg2) {
        return 0xffffffff;
    }
    *(arg1 + 0x148) = arg2;
    //WARNING: Could not recover jumptable at 0x0001802b5101. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(*arg1 + 0x10))();
    return uVar1;
}

