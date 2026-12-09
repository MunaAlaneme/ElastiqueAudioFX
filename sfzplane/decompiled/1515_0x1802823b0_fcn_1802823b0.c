
bool fcn.1802823b0(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    int iVar1;
    int64_t *piVar2;
    uint in_register_0000000c;
    int64_t iVar3;
    int64_t iVar4;
    bool bVar5;
    uint32_t auStackX_10 [2];
    
    iVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    auStackX_10[0] = arg2;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar3 + 0x28);
    iVar4 = auStackX_10[0] * 0xb8 + *(iVar3 + 0x20);
    bVar5 = *(iVar4 + 0xa0) == 0;
    iVar1 = *(iVar4 + 0xb0);
    if (!bVar5) {
        *(iVar4 + 0xa4) = 1;
        *(iVar4 + 0xa0) = 0;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar3 + 0x28);
    piVar2 = *(iVar3 + 0xa8);
    if (((piVar2 != NULL) && (!bVar5)) && (iVar1 == 0)) {
        (**(*piVar2 + 0x28))(piVar2,auStackX_10,1);
    }
    return bVar5;
}

