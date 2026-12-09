
ulong method.CSfZPlane.3.virtual_232_496(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    uint in_register_0000000c;
    int64_t iVar1;
    
    iVar1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1 + 0xb8);
    *arg2 = *(iVar1 + 0x1ac);
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1 + 0xb8);
    return 0;
}

