
void method.zSOLOIST::CEQ.virtual_40(int64_t arg1)

{
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x18),0,*(arg1 + 8) << 2);
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x20),0,*(arg1 + 8) << 2);
    sub.VCRUNTIME140.dll_memset(*(arg1 + 0x28),0,*(arg1 + 8) << 2);
    //WARNING: Could not recover jumptable at 0x0001802b28d7. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.VCRUNTIME140.dll_memset)(*(arg1 + 0x30),0,*(arg1 + 8) << 2);
    return;
}

