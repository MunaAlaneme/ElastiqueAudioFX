
bool method.CSfZPlane.3.virtual_232_312(LPCRITICAL_SECTION lpCriticalSection)

{
    int64_t *piVar1;
    uint in_register_0000000c;
    int64_t iVar2;
    int64_t iVar3;
    bool bVar4;
    bool bVar5;
    uint32_t auStackX_10 [2];
    
    iVar2 = CONCAT44(in_register_0000000c,lpCriticalSection);
    auStackX_10[0] = 6;
    bVar5 = true;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar2 + 0x30);
    iVar3 = auStackX_10[0] * 0xb8 + *(iVar2 + 0x28);
    bVar4 = *(iVar3 + 0xa0) != 0;
    if (!bVar4) {
        *(iVar3 + 0xa0) = 1;
        bVar5 = *(iVar3 + 0xb0) == 0;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar2 + 0x30);
    piVar1 = *(iVar2 + 0xb0);
    if (((piVar1 != NULL) && (!bVar4)) && (bVar5)) {
        (**(*piVar1 + 0x18))(piVar1,auStackX_10,1);
    }
    return bVar4;
}

