
bool method.CSfZPlane.3.virtual_232_192(int64_t arg1)

{
    int64_t *piVar1;
    int64_t iVar2;
    bool bVar3;
    bool bVar4;
    uint32_t auStackX_10 [2];
    
    auStackX_10[0] = 3;
    bVar4 = true;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x30);
    iVar2 = auStackX_10[0] * 0xb8 + *(arg1 + 0x28);
    bVar3 = *(iVar2 + 0xa0) != 0;
    if (!bVar3) {
        *(iVar2 + 0xa0) = 1;
        bVar4 = *(iVar2 + 0xb0) == 0;
    }
    (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x30);
    piVar1 = *(arg1 + 0xb0);
    if (((piVar1 != NULL) && (!bVar3)) && (bVar4)) {
        (**(*piVar1 + 0x18))(piVar1,auStackX_10,1);
    }
    return bVar3;
}

