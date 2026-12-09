
uint method.CSfZPlane.3.virtual_232_328(LPCRITICAL_SECTION lpCriticalSection)

{
    uint in_register_0000000c;
    int64_t iVar1;
    uint uVar2;
    
    iVar1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar2 = 1;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1 + 0x30);
    if ((*(iVar1 + 0x6c) != 0) && (uVar2 = 1, *(*(iVar1 + 0x28) + 0x4f8) != 0)) {
        uVar2 = 0;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1 + 0x30);
    return uVar2;
}

