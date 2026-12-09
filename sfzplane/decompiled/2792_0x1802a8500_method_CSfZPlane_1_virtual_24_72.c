
ulong method.CSfZPlane.1.virtual_24_72(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    ulong uVar2;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    uVar1 = *(arg1 + 0x38);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    uVar2 = 0;
    if (*(arg1 + 0x18) != NULL) {
        (**(**(arg1 + 0x18) + 8))();
        uVar2 = *(arg1 + 0x18);
    }
    *arg2 = uVar2;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return 0;
}

