
ulong method.CMemAllocator.1.virtual_24_72(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    iVar1 = arg1 + 8;
    if (arg1 == 0x18) {
        iVar1 = 0;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
    if (arg2 != 0) {
        (**(*arg2 + 8))(arg2);
    }
    if (*(arg1 + 0x70) != NULL) {
        (**(**(arg1 + 0x70) + 0x10))();
    }
    *(arg1 + 0x70) = arg2;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
    return 0;
}

