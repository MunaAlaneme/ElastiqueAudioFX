
ulong fcn.18021d780(int64_t arg1)

{
    ulong uVar1;
    ulong in_RAX;
    float8 in_XMM1_Qa;
    
    if (in_XMM1_Qa == 0.0) {
        return in_RAX;
    }
    (**(*arg1 + 0x108))(0,*(arg1 + 0x98) - in_XMM1_Qa);
    if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
    return uVar1;
}

