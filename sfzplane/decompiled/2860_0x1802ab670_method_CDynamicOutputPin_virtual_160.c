
ulong method.CDynamicOutputPin.virtual_160(int64_t arg1)

{
    ulong uVar1;
    
    (*_sym.imp.KERNEL32.dll_SetEvent)(*(arg1 + 0x138));
    if (*(arg1 + 0x30) == NULL) {
        return 0x80040209;
    }
    //WARNING: Could not recover jumptable at 0x0001802ab6a2. Too many branches
    //WARNING: Treating indirect jump as call
    uVar1 = (**(**(arg1 + 0x30) + 0x78))();
    return uVar1;
}

