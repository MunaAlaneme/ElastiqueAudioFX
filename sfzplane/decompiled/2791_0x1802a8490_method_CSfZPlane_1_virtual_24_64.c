
ulong method.CSfZPlane.1.virtual_24_64(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    
    uVar1 = *(arg1 + 0x38);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    if (arg2 != 0) {
        (**(*arg2 + 8))(arg2);
    }
    if (*(arg1 + 0x18) != NULL) {
        (**(**(arg1 + 0x18) + 0x10))();
    }
    *(arg1 + 0x18) = arg2;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return 0;
}

