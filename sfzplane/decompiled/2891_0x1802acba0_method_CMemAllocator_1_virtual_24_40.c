
int method.CMemAllocator.1.virtual_24_40(LPCRITICAL_SECTION lpCriticalSection)

{
    int64_t *piVar1;
    int iVar2;
    uint in_register_0000000c;
    int64_t *piVar3;
    int64_t *piVar4;
    int iVar5;
    
    piVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    piVar1 = piVar3 + -3;
    iVar5 = 0;
    piVar4 = piVar3 + 1;
    if (piVar1 == NULL) {
        piVar4 = NULL;
    }
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar4);
    if (*(piVar3 + 100) == 0) {
        *(piVar3 + 100) = 1;
        if (piVar3[0xd] != 0) {
            *(piVar3 + 0xd) = 0;
            goto code_r0x0001802acbe6;
        }
        iVar2 = (**(*piVar1 + 0x28))(piVar1);
        if (-1 < iVar2) {
            (**(*piVar3 + 8))(piVar3);
            goto code_r0x0001802acbea;
        }
        *(piVar3 + 100) = 0;
    }
    else {
code_r0x0001802acbe6:
        iVar2 = 0;
    }
    iVar5 = iVar2;
code_r0x0001802acbea:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar4);
    return iVar5;
}

