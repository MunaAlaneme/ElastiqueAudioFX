
ulong method.CSfZPlaneInputPin.2.virtual_32_32(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    uVar1 = *(arg1 + 0x20);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    *(arg1 + 0x38) = arg2;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return 0;
}

