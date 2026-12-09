
ulong method.CMemAllocator.1.virtual_24_64(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    int64_t *piVar1;
    bool bVar2;
    uint in_register_0000000c;
    int64_t *piVar3;
    int64_t *piVar4;
    
    piVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (arg2 == 0) {
        return 0x80004003;
    }
    piVar4 = piVar3 + 1;
    bVar2 = false;
    piVar1 = piVar3 + -3;
    if (piVar1 == NULL) {
        piVar4 = NULL;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar4);
    *(arg2 + 0x28) = piVar3[6];
    *(piVar3 + 7) = piVar3[7] + 1;
    piVar3[6] = arg2;
    if (piVar3[9] != 0) {
        (*_sym.imp.KERNEL32.dll_ReleaseSemaphore)(piVar3[8],piVar3[9],0);
        *(piVar3 + 9) = 0;
    }
    if ((piVar3[0xd] != 0) && (piVar3[7] == piVar3[10])) {
        (**(*piVar1 + 0x20))(piVar1);
        *(piVar3 + 0xd) = 0;
        bVar2 = true;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar4);
    if (piVar3[0xe] != NULL) {
        (**(*piVar3[0xe] + 0x18))();
    }
    if (bVar2) {
        (**(*piVar3 + 0x10))(piVar3);
    }
    return 0;
}

