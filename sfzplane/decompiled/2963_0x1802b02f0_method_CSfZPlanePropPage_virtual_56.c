
ulong method.CSfZPlanePropPage.virtual_56(int64_t arg1,uint64_t arg2,uint64_t arg3)

{
    ulong uVar1;
    
    if (arg2 != 1) {
        if (arg2 == 0) {
            *(arg1 + 0x44) = 0;
    //WARNING: Could not recover jumptable at 0x0001802b031d. Too many branches
    //WARNING: Treating indirect jump as call
            uVar1 = (**(*arg1 + 0x78))();
            return uVar1;
        }
        return 0x8000ffff;
    }
    if ((arg3 == 0) || (*arg3 == 0)) {
        return 0x80004003;
    }
    *(arg1 + 0x44) = 1;
    //WARNING: Could not recover jumptable at 0x0001802b0309. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(*arg1 + 0x70))(arg1,*arg3);
    return uVar1;
}

