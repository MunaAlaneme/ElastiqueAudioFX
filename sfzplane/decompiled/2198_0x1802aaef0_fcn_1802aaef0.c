
ulong fcn.1802aaef0(int64_t arg1)

{
    ulong uVar1;
    
    uVar1 = *(arg1 + 0x28);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    *(arg1 + 0xd1) = 1;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return 0;
}

