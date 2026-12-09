
ulong method.CSfZPlaneInputPin.1.virtual_24_56(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    ulong uVar2;
    
    if (arg2 == 0) {
        return 0x80004003;
    }
    uVar1 = *(arg1 + 0x28);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    if (*(arg1 + 0x18) == 0) {
        fcn.1802a79b0(arg2);
        uVar2 = 0x80040209;
    }
    else {
        fcn.1802a7b90(arg2,arg1 + 0x50);
        uVar2 = 0;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return uVar2;
}

