
uint method.CSfZPlane.3.virtual_232_288(int64_t arg1)

{
    uint uVar1;
    
    uVar1 = 1;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x30);
    if ((*(arg1 + 0x6c) != 0) && (uVar1 = 1, *(*(arg1 + 0x28) + 0x440) != 0)) {
        uVar1 = 0;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x30);
    return uVar1;
}

