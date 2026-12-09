
ulong sym.sfzplane_x64.dll_SfList_IsValidIndexSlow(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    uint in_register_0000000c;
    int *piVar3;
    ulong uVar4;
    
    piVar3 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (piVar3 == NULL) {
code_r0x00018022e805:
        uVar4 = 0;
    }
    else {
        uVar1 = piVar3[0x11];
        if (uVar1 < 0) {
            (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar3 + 6);
        }
        else if (((uVar1 >> 0x1e & 1) == 0) &&
                (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != piVar3[0x16]))
        goto code_r0x00018022e805;
        if ((arg2 < 0) || (*piVar3 + -1 < arg2)) {
            uVar4 = 0;
        }
        else {
            uVar4 = 1;
        }
        if (uVar1 < 0) {
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar3 + 6);
        }
    }
    return uVar4;
}

