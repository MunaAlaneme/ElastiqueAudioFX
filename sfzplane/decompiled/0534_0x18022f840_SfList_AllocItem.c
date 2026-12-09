
ulong sym.sfzplane_x64.dll_SfList_AllocItem(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    int iVar2;
    int64_t iVar3;
    ulong uVar4;
    
    uVar1 = *(arg1 + 0x44);
    uVar4 = 0;
    *arg3 = 0;
    if (((-1 < uVar1) && ((uVar1 >> 0x1e & 1) == 0)) &&
       (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != *(arg1 + 0x58))) {
        return 0x80004005;
    }
    if ((*(arg1 + 0x44) & 2) == 0) {
        return 0x80004005;
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    if (*(arg1 + 0x78) == 0) {
        if ((~(*(arg1 + 0x44) >> 0x1c) & 1) == 0) {
            iVar3 = (*_sym.imp.KERNEL32.dll_HeapAlloc)(*(arg1 + 0x68),*(arg1 + 0x70),arg2);
        }
        else {
            iVar3 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,arg2);
        }
        if (iVar3 == 0) {
            uVar4 = 0x8007000e;
        }
        else {
            *arg3 = iVar3;
        }
        *(arg1 + 0x78) = iVar3;
    }
    else {
        uVar4 = 0x80004005;
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return uVar4;
}

