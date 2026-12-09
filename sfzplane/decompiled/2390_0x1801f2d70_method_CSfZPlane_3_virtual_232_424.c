
ulong method.CSfZPlane.3.virtual_232_424(LPCRITICAL_SECTION lpCriticalSection)

{
    uint in_register_0000000c;
    int64_t iVar1;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    
    iVar1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1 + 0xb8);
    *(iVar1 + 0x1a0) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1 + 0xb8);
    return 0;
}

