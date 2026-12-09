
int method.CTransformInputPin.virtual_216_24(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    ulong uVar1;
    int iVar2;
    uint in_register_0000000c;
    int64_t *piVar3;
    
    if (arg2 == 0) {
        return -0x7fffbffd;
    }
    uVar1 = *(CONCAT44(in_register_0000000c,lpCriticalSection) + -0x98);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    piVar3 = CONCAT44(in_register_0000000c,lpCriticalSection) + 8;
    if (*piVar3 == 0) {
        iVar2 = (*_sym.imp.ole32.dll_CoCreateInstance)(0x1802deb58,0,1,&global.0x1802e1448,piVar3);
        if (iVar2 < 0) goto code_r0x0001802aaae1;
    }
    *arg2 = *piVar3;
    (**(**piVar3 + 8))();
    iVar2 = 0;
code_r0x0001802aaae1:
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return iVar2;
}

