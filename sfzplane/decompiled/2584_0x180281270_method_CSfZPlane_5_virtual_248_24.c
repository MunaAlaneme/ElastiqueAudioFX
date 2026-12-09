
ulong method.CSfZPlane.5.virtual_248_24(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    uint in_register_0000000c;
    int64_t iVar1;
    
    iVar1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (arg3 == 0) {
        return 0x80004003;
    }
    if (arg2 < *(iVar1 + 0x98)) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1 + 0x20);
        *arg3 = *((arg2 & 0xffffffffU) * 0xb8 + 0x88 + *(iVar1 + 0x18));
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1 + 0x20);
        return 0;
    }
    return 0x80070057;
}

