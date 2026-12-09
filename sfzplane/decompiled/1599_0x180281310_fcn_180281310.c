
ulong fcn.180281310(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    int64_t iVar1;
    float *pfVar2;
    ulong uVar3;
    int64_t iVar4;
    int64_t iVar5;
    uint in_register_0000000c;
    uint64_t uVar6;
    float in_XMM2_Da;
    
    iVar5 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar6 = arg2 & 0xffffffff;
    if (*(iVar5 + 0x98) <= arg2) {
        return 0x80070057;
    }
    iVar1 = iVar5 + 0x20;
    (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar1);
    if ((*(iVar5 + 0x5c) == 0) || (*(uVar6 * 0xb8 + 0xa8 + *(iVar5 + 0x18)) == 0)) {
        iVar4 = uVar6 * 0xd0 + *(iVar5 + 0x90);
        pfVar2 = iVar4 + 0xc;
        if ((*pfVar2 <= in_XMM2_Da && in_XMM2_Da != *pfVar2) || (in_XMM2_Da < *(iVar4 + 8))) {
            uVar3 = 0x80070057;
        }
        else {
            iVar5 = uVar6 * 0xb8 + *(iVar5 + 0x18);
            if (*(iVar5 + 0x88) == in_XMM2_Da) {
                *(iVar5 + 0x88) = in_XMM2_Da;
                uVar3 = 1;
            }
            else {
                *(iVar5 + 0x88) = in_XMM2_Da;
                uVar3 = 0;
            }
        }
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
    }
    else {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar1);
        uVar3 = 1;
    }
    return uVar3;
}

