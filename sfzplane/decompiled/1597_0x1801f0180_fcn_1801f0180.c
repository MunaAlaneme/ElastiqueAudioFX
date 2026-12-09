
uint fcn.1801f0180(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    int64_t iVar1;
    uint in_register_0000000c;
    int64_t *piVar2;
    
    piVar2 = CONCAT44(in_register_0000000c,lpCriticalSection);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar2 + 0x17);
    (**(*piVar2 + 0x18))(piVar2,arg2);
    iVar1 = piVar2[0x27];
    *(piVar2 + 0x27) = 0;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar2 + 0x17);
    return iVar1;
}

