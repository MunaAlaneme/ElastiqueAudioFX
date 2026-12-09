
ulong method.CMemAllocator.1.virtual_24_80(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    iVar1 = arg1 + 8;
    if (arg1 == 0x18) {
        iVar1 = 0;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
    *arg2 = (*(arg1 + 0x4c) - *(arg1 + 0x50)) + *(arg1 + 0x38);
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
    return 0;
}

