
int64_t sym.sfzplane_x64.dll_SfList_AllocSize(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2)

{
    uint32_t uVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    ulong uVar5;
    uint in_register_0000000c;
    int *piVar6;
    int64_t iVar7;
    
    piVar6 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar1 = piVar6[0x11];
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar6 + 6);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != piVar6[0x16])) {
        return -1;
    }
    if (arg2 < 0) {
        iVar3 = 0;
        if (((uVar1 & 4) == 0) && (iVar2 = *piVar6, 0 < iVar2)) {
            iVar7 = 0;
            do {
                if ((~(piVar6[0x11] >> 0x1c) & 1) == 0) {
                    iVar4 = (*_sym.imp.KERNEL32.dll_HeapSize)(*(piVar6 + 0x1a),piVar6[0x1c] & 0xfffffffe);
                }
                else {
                    iVar4 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll__msize)(*(*(piVar6 + 4) + iVar7 * 8));
                }
                iVar3 = iVar3 + iVar4;
                iVar7 = iVar7 + 1;
            } while (iVar7 < iVar2);
        }
        uVar5 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(piVar6 + 4));
        iVar7 = (*_sym.imp.KERNEL32.dll_GlobalSize)(uVar5);
        iVar3 = iVar7 + 0x88 + iVar3;
    }
    else if ((uVar1 & 4) == 0) {
        if ((~(piVar6[0x11] >> 0x1c) & 1) == 0) {
            iVar3 = (*_sym.imp.KERNEL32.dll_HeapSize)(*(piVar6 + 0x1a),piVar6[0x1c] & 0xfffffffe);
        }
        else {
            iVar3 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll__msize)(*(*(piVar6 + 4) + arg2 * 8));
        }
    }
    else {
        iVar3 = *(piVar6 + 2);
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar6 + 6);
    }
    return iVar3;
}

