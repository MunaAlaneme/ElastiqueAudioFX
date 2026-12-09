
uint64_t fcn.1802a6a50(void)

{
    uint32_t uVar1;
    uint64_t uVar2;
    
    uVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
    uVar1 = uVar2;
    if (uVar1 == 0) {
        uVar2 = 0x80004005;
    }
    else if (0 < uVar1) {
        return uVar1 & 0xffff | 0x80070000;
    }
    return uVar2;
}

