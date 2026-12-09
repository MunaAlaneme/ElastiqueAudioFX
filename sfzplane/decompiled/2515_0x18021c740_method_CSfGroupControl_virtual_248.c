
ulong method.CSfGroupControl.virtual_248(int64_t arg1)

{
    ulong uVar1;
    
    if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (*_sym.imp.USER32.dll_SendMessageW)();
    return uVar1;
}

