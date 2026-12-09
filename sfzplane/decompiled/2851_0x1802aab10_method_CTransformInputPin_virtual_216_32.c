
ulong method.CTransformInputPin.virtual_216_32(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    int64_t *piVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    
    iVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (arg2 == 0) {
        return 0x80004003;
    }
    uVar1 = *(iVar3 + -0x98);
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(uVar1);
    piVar2 = *(iVar3 + 8);
    (**(*arg2 + 8))(arg2);
    *(iVar3 + 8) = arg2;
    if (piVar2 != NULL) {
        (**(*piVar2 + 0x10))(piVar2);
    }
    *(iVar3 + 0x10) = arg3;
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(uVar1);
    return 0;
}

