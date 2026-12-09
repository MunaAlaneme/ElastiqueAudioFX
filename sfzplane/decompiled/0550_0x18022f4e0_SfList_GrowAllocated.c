
ulong sym.sfzplane_x64.dll_SfList_GrowAllocated(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    ulong uVar3;
    void *s1;
    uint in_register_0000000c;
    int64_t iVar4;
    ulong uVar5;
    int iVar6;
    
    iVar4 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar1 = *(iVar4 + 0x44);
    uVar5 = 0;
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(iVar4 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != *(iVar4 + 0x58))) {
        return 0x80004005;
    }
    iVar2 = *(iVar4 + 0x60);
    iVar6 = arg2;
    if (arg2 < 1) {
        iVar6 = iVar2;
    }
    iVar6 = iVar6 + -1 + iVar2;
    iVar6 = iVar6 - iVar6 % iVar2;
    uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,(*(iVar4 + 0x5c) + iVar6) * *(iVar4 + 8));
    s1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
    if (s1 == NULL) {
        uVar5 = 0x8007000e;
    }
    else {
        sub.VCRUNTIME140.dll_memcpy(s1,*(iVar4 + 0x10),*(iVar4 + 0x5c) * *(iVar4 + 8));
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(iVar4 + 0x10));
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar3);
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(iVar4 + 0x10));
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar3);
        *(iVar4 + 0x10) = s1;
        *(iVar4 + 0x5c) = *(iVar4 + 0x5c) + iVar6;
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(iVar4 + 0x18);
    }
    return uVar5;
}

