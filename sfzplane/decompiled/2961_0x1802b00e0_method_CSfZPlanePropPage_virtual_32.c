
ulong method.CSfZPlanePropPage.virtual_32(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    ulong uVar2;
    
    if (arg3 == 0) {
        return 0x80004003;
    }
    if ((*(arg1 + 0x44) == 0) || (*(arg1 + 0x28) != 0)) {
        return 0x8000ffff;
    }
    iVar1 = fcn.180206b90(global.hModule.0x18033db48,*(arg1 + 0x40),arg2,0x1802afdf0);
    *(arg1 + 0x28) = iVar1;
    if (iVar1 == 0) {
        return 0x8007000e;
    }
    (**(*arg1 + 0x80))(arg1);
    (**(*arg1 + 0x48))(arg1,arg3);
    //WARNING: Could not recover jumptable at 0x0001802b0177. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (**(*arg1 + 0x40))(arg1,1);
    return uVar2;
}

