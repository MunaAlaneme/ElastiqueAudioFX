
ulong method.CSfSpinControl.virtual_120(int64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    bool bVar1;
    ulong uVar2;
    
    if ((((arg2 < *(arg1 + 0xd0)) || (*(arg1 + 0xd0) + *(arg1 + 0xd8) <= arg2)) || (arg3 < *(arg1 + 0xd4))) ||
       (*(arg1 + 0xd4) + *(arg1 + 0xdc) <= arg3)) {
        bVar1 = false;
    }
    else {
        bVar1 = true;
    }
    if (bVar1) {
        (**(*arg1 + 0x108))(arg1,*(arg1 + 0x80));
        if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
            return 0;
        }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
        uVar2 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
        return uVar2;
    }
    //WARNING: Could not recover jumptable at 0x000180216495. Too many branches
    //WARNING: Treating indirect jump as call
    uVar2 = (**(*arg1 + 0x58))(arg1,arg2 & 0xffff,arg3 & 0xffff);
    return uVar2;
}

