
ulong method.CMemAllocator.1.virtual_24_48(LPCRITICAL_SECTION lpCriticalSection)

{
    int64_t *piVar1;
    bool bVar2;
    uint in_register_0000000c;
    int64_t *piVar3;
    int64_t *piVar4;
    
    piVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    piVar1 = piVar3 + -3;
    piVar4 = piVar3 + 1;
    if (piVar1 == NULL) {
        piVar4 = NULL;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar4);
    if ((*(piVar3 + 100) == 0) && (piVar3[0xd] == 0)) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar4);
    }
    else {
        *(piVar3 + 100) = 0;
        bVar2 = piVar3[10] <= piVar3[7];
        if (bVar2) {
            *(piVar3 + 0xd) = 0;
            (**(*piVar1 + 0x20))(piVar1);
        }
        else {
            *(piVar3 + 0xd) = 1;
        }
        if (piVar3[9] != 0) {
            (*_sym.imp.KERNEL32.dll_ReleaseSemaphore)(piVar3[8],piVar3[9],0);
            *(piVar3 + 9) = 0;
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar4);
        if (bVar2) {
            (**(*piVar3 + 0x10))(piVar3);
        }
    }
    return 0;
}

