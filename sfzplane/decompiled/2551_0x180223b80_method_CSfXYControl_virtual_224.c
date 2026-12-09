
ulong method.CSfXYControl.virtual_224(int64_t arg1,uint64_t arg2)

{
    ulong uVar1;
    ulong in_RAX;
    
    if (arg2 != 1000) {
        return in_RAX;
    }
    if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,*(arg1 + 0x228),*(arg1 + 0x30));
    return uVar1;
}

