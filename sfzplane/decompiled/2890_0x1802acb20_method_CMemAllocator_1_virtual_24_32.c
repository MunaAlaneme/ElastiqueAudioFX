
ulong method.CMemAllocator.1.virtual_24_32(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    iVar1 = arg1 + 8;
    if (arg1 == 0x18) {
        iVar1 = 0;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
    *(arg2 + 4) = *(arg1 + 0x54);
    *arg2 = *(arg1 + 0x4c);
    *(arg2 + 8) = *(arg1 + 0x58);
    *(arg2 + 0xc) = *(arg1 + 0x5c);
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
    return 0;
}

