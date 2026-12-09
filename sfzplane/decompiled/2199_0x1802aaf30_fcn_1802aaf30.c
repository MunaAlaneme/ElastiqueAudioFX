
ulong fcn.1802aaf30(int64_t arg1)

{
    ulong uVar1;
    
    uVar1 = *(arg1 + 0x28);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    *(arg1 + 0xd1) = 0;
    *(arg1 + 0x30) = 0;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return 0;
}

