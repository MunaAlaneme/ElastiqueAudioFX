
ulong sym.sfzplane_x64.dll_SfList_ShrinkAllocated(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    ulong uVar3;
    int64_t iVar4;
    uint in_register_0000000c;
    int *piVar5;
    int iVar6;
    uint64_t uVar7;
    uint64_t uVar8;
    int iVar9;
    ulong uVar10;
    
    piVar5 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar1 = piVar5[0x11];
    uVar10 = 0;
    iVar6 = arg2;
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar5 + 6);
    }
    else if ((uVar1 >> 0x1e & 1) == 0) {
        iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)();
        if (iVar2 != piVar5[0x16]) {
            return 0x80004005;
        }
    }
    iVar2 = piVar5[0x17];
    if (iVar6 < 0) {
        iVar6 = iVar2 - *piVar5;
    }
    iVar9 = piVar5[0x18];
    iVar6 = iVar9 + -1 + iVar6;
    iVar6 = iVar6 - iVar6 % iVar9;
    iVar9 = iVar6 - iVar9;
    if (iVar6 <= iVar2 - *piVar5) {
        iVar9 = iVar6;
    }
    if (0 < iVar9) {
        uVar8 = (iVar2 - iVar9) * *(piVar5 + 2);
        uVar7 = *(piVar5 + 2) & 0xffffffff;
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(piVar5 + 4));
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar3);
        if (uVar8 <= uVar7) {
            uVar8 = uVar7;
        }
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(piVar5 + 4));
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar3,uVar8,0x40);
        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
        if (iVar4 == 0) {
            uVar10 = 0x8007000e;
        }
        else {
            *(piVar5 + 4) = iVar4;
            piVar5[0x17] = piVar5[0x17] - iVar9;
        }
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar5 + 6);
    }
    return uVar10;
}

