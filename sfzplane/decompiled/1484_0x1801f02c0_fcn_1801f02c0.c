
ulong fcn.1801f02c0(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    int64_t *piVar4;
    
    iVar1 = CONCAT44(in_register_0000000c,lpCriticalSection) + 0xb8;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
    piVar4 = CONCAT44(in_register_0000000c,lpCriticalSection) + 0x150;
    iVar3 = 2;
    do {
        if (*piVar4 != 0) {
            iVar2 = (*_sym.imp.USER32.dll_IsWindow)();
            if (iVar2 == 0) {
                *piVar4 = 0;
                *(piVar4 + 1) = 0;
            }
            else {
                (*_sym.imp.USER32.dll_PostMessageW)(*piVar4,0x111,arg2 << 0x10 | *(piVar4 + 1),0);
            }
        }
        piVar4 = piVar4 + 2;
        iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
    return 0;
}

