
ulong fcn.180215990(int64_t arg1)

{
    ulong uVar1;
    ulong in_RAX;
    float8 fVar2;
    float8 in_XMM1_Qa;
    float8 fVar3;
    
    if (in_XMM1_Qa == 0.0) {
        return in_RAX;
    }
    fVar2 = *(arg1 + 0x68) - in_XMM1_Qa;
    fVar3 = *(arg1 + 0x70);
    if (*(arg1 + 0x70) <= fVar2) {
        fVar3 = fVar2;
    }
    (**(*arg1 + 0x108))(fVar2,fVar3);
    if ((*(arg1 + 0x10) == 0) || (*(arg1 + 8) == 0)) {
        return 0;
    }
    //WARNING: Could not recover jumptable at 0x000180211a1f. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (*_sym.imp.USER32.dll_SendMessageW)(*(arg1 + 8),0x8065,arg1,*(arg1 + 0x30));
    return uVar1;
}

