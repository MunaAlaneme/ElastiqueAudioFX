
void * fcn.1801fe584(void *s)

{
    uint32_t uVar1;
    BOOL BVar2;
    uint32_t uVar3;
    int iVar4;
    unkbyte7 extraout_RAX;
    
    sub.VCRUNTIME140.dll_memset(s + 0x28,0,0x28);
    *(s + 0x50) = 0;
    *(s + 0x58) = 0;
    *(s + 0x5c) = 0;
    *(s + 0x10) = 0x180000000;
    *(s + 8) = 0x180000000;
    *(s + 0x20) = 0x1802cbbe0;
    *s = 0x60;
    *(s + 0x18) = 0xe00;
    BVar2 = sub.KERNEL32.dll_InitializeCriticalSectionEx(s + 0x28,0,0);
    if (CONCAT71(extraout_RAX,BVar2) == 0) {
        uVar3 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        uVar1 = uVar3 & 0xffff | 0x80070000;
        if (uVar3 < 1) {
            uVar1 = uVar3;
        }
        if (uVar1 < 0) {
            iVar4 = (*_sym.imp.KERNEL32.dll_IsDebuggerPresent)();
            if (iVar4 != 0) {
                (*_sym.imp.KERNEL32.dll_OutputDebugStringW)
                          (L"ERROR : Unable to initialize critical section in CAtlBaseModule\n");
            }
            global.0x18032f2f4 = 1;
        }
    }
    return s;
}

