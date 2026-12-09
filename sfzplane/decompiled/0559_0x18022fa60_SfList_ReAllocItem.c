
ulong sym.sfzplane_x64.dll_SfList_ReAllocItem(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    uint32_t uVar2;
    ulong uVar3;
    int iVar4;
    int64_t iVar5;
    uint32_t uVar6;
    ulong uVar7;
    
    uVar2 = *(arg1 + 0x44);
    uVar7 = 0;
    if ((((-1 < uVar2) && ((uVar2 >> 0x1e & 1) == 0)) &&
        (iVar4 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar4 != *(arg1 + 0x58))) ||
       (uVar6 = *(arg1 + 0x44), (uVar6 & 2) == 0)) {
        return 0x80004005;
    }
    if (uVar2 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
        uVar6 = *(arg1 + 0x44);
    }
    iVar1 = arg2 * 8;
    uVar3 = *(iVar1 + *(arg1 + 0x10));
    if ((~(uVar6 >> 0x1c) & 1) == 0) {
        iVar5 = (*_sym.imp.KERNEL32.dll_HeapReAlloc)(*(arg1 + 0x68),*(arg1 + 0x70),uVar3,arg3);
    }
    else {
        iVar5 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_realloc)(uVar3,arg3);
    }
    if (iVar5 == 0) {
        uVar7 = 0x8007000e;
    }
    else {
        *(iVar1 + *(arg1 + 0x10)) = iVar5;
    }
    if (uVar2 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return uVar7;
}

