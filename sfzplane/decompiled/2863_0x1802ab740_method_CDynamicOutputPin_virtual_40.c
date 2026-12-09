
ulong method.CDynamicOutputPin.virtual_40(int64_t arg1)

{
    ulong uVar1;
    
    if ((*(arg1 + 0x138) == 0) || (*(arg1 + 0x140) == 0)) {
        return 0x80004005;
    }
    (*_sym.imp.KERNEL32.dll_ResetEvent)();
    if (*(arg1 + 0xd8) == NULL) {
        return 0x8004020a;
    }
    //WARNING: Could not recover jumptable at 0x0001802ab784. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0xd8) + 0x28))();
    return uVar1;
}

