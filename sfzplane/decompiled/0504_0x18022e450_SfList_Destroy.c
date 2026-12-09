
ulong sym.sfzplane_x64.dll_SfList_Destroy(LPCRITICAL_SECTION lpCriticalSection)

{
    uint32_t uVar1;
    int iVar2;
    ulong uVar3;
    uint in_register_0000000c;
    int *piVar4;
    int64_t iVar5;
    
    piVar4 = CONCAT44(in_register_0000000c,lpCriticalSection);
    if (piVar4 != NULL) {
        uVar1 = piVar4[0x11];
        if (uVar1 < 0) {
            (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar4 + 6);
        }
        else if (((uVar1 >> 0x1e & 1) == 0) &&
                (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != piVar4[0x16])) {
            return 0x80004005;
        }
        if (*(piVar4 + 4) != 0) {
            if ((piVar4[0x11] & 2U) != 0) {
                if ((~(piVar4[0x11] >> 0x1c) & 1) == 0) {
                    (*_sym.imp.KERNEL32.dll_HeapDestroy)(*(piVar4 + 0x1a));
                    iVar2 = 0;
                    piVar4[0x1a] = 0;
                    piVar4[0x1b] = 0;
                    if (0 < *piVar4) {
                        iVar5 = 0;
                        do {
                            iVar2 = iVar2 + 1;
                            *(iVar5 + *(piVar4 + 4)) = 0;
                            iVar5 = iVar5 + 8;
                        } while (iVar2 < *piVar4);
                    }
                }
                else {
                    iVar2 = 0;
                    if (0 < *piVar4) {
                        iVar5 = 0;
                        do {
                            if (*(iVar5 + *(piVar4 + 4)) != 0) {
                                if ((~(piVar4[0x11] >> 0x1c) & 1) == 0) {
                                    (*_sym.imp.KERNEL32.dll_HeapFree)(*(piVar4 + 0x1a),piVar4[0x1d]);
                                }
                                else {
                                    (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(*(iVar5 + *(piVar4 + 4)));
                                }
                            }
                            iVar2 = iVar2 + 1;
                            *(iVar5 + *(piVar4 + 4)) = 0;
                            iVar5 = iVar5 + 8;
                        } while (iVar2 < *piVar4);
                    }
                }
            }
            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(piVar4 + 4));
            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar3);
            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(piVar4 + 4));
            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar3);
            piVar4[4] = 0;
            piVar4[5] = 0;
        }
        if (uVar1 < 0) {
            (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar4 + 6);
            (*_sym.imp.KERNEL32.dll_DeleteCriticalSection)(piVar4 + 6);
        }
        piVar4[0x10] = 0;
        if ((uVar1 & 8) == 0) {
            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(piVar4);
        }
    }
    return 0;
}

