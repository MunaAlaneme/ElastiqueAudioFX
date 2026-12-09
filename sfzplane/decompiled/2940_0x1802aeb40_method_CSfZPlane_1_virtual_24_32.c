
int method.CSfZPlane.1.virtual_24_32(LPCRITICAL_SECTION lpCriticalSection)

{
    int64_t *piVar1;
    int iVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    
    iVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3 + 0x70);
    if (*(iVar3 + 0x10) != 0) {
        piVar1 = *(iVar3 + 0xc0);
        if (((piVar1 != NULL) && (piVar1[6] != 0)) && (*(*(iVar3 + 200) + 0x30) != 0)) {
            (**(*piVar1 + 0x30))();
            (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3 + 0x98);
            (**(**(iVar3 + 200) + 0x30))();
            iVar2 = (**(*(iVar3 + -0x18) + 0x78))(iVar3 + -0x18);
            if (-1 < iVar2) {
                *(iVar3 + 0x10) = 0;
                *(iVar3 + 0x60) = 0;
            }
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3 + 0x98);
            goto code_r0x0001802aebdc;
        }
        *(iVar3 + 0x10) = 0;
        *(iVar3 + 0x60) = 0;
    }
    iVar2 = 0;
code_r0x0001802aebdc:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3 + 0x70);
    return iVar2;
}

