
bool method.CDynamicOutputPin.virtual_200(LPCRITICAL_SECTION lpCriticalSection)

{
    int64_t iVar1;
    int iVar2;
    uint in_register_0000000c;
    
    iVar1 = CONCAT44(in_register_0000000c,lpCriticalSection) + 0xf0;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
    iVar2 = *(CONCAT44(in_register_0000000c,lpCriticalSection) + 0x130);
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
    return iVar2 != 0;
}

