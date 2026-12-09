
ulong sym.sfzplane_x64.dll_SfList_DeleteList(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    ulong uVar5;
    int64_t iVar6;
    int iVar7;
    int iVar8;
    int64_t iVar9;
    
    uVar1 = *(arg1 + 0x44);
    uVar5 = 0;
    iVar3 = arg2;
    iVar7 = arg3;
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar2 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar2 != *(arg1 + 0x58))) {
        return 0x80004005;
    }
    if (iVar7 < 0) {
        if (iVar3 < 0) {
            if (*(arg1 + 0x78) == 0) {
                uVar5 = 0x80004005;
            }
            else if ((~(*(arg1 + 0x44) >> 0x1c) & 1) == 0) {
                (*_sym.imp.KERNEL32.dll_HeapFree)(*(arg1 + 0x68),*(arg1 + 0x74));
                *(arg1 + 0x78) = 0;
            }
            else {
                (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(*(arg1 + 0x78));
                *(arg1 + 0x78) = 0;
            }
            goto code_r0x00018022e1ad;
        }
        iVar7 = *arg1 - iVar3;
    }
    if (0 < iVar7) {
        iVar2 = *arg1;
        if ((iVar3 < 0) || (iVar2 + -1 < iVar3)) {
            uVar5 = 0x80004005;
        }
        else {
            iVar8 = iVar2 - iVar3;
            if (iVar7 < 0) {
                iVar7 = iVar8;
            }
            else if (iVar8 <= iVar7) {
                iVar7 = iVar8;
            }
            if (0 < iVar7) {
                if (((*(arg1 + 0x44) & 2) != 0) && (iVar9 = iVar7, 0 < iVar7)) {
                    iVar6 = iVar3 * 8;
                    do {
                        if ((~(*(arg1 + 0x44) >> 0x1c) & 1) == 0) {
                            (*_sym.imp.KERNEL32.dll_HeapFree)(*(arg1 + 0x68),*(arg1 + 0x74));
                        }
                        else {
                            (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_free)(*(iVar6 + *(arg1 + 0x10)));
                        }
                        iVar6 = iVar6 + 8;
                        iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                }
                if (iVar3 + iVar7 < iVar2) {
                    iVar9 = *(arg1 + 8);
                    sub.VCRUNTIME140.dll_memmove
                              (iVar9 * iVar3 + *(arg1 + 0x10),(iVar3 + iVar7) * iVar9 + *(arg1 + 0x10),
                               (iVar8 - iVar7) * iVar9);
                }
                sub.VCRUNTIME140.dll_memset((iVar2 - iVar7) * *(arg1 + 8) + *(arg1 + 0x10),0,*(arg1 + 8) * iVar7);
                *arg1 = *arg1 - iVar7;
                iVar2 = *arg1;
            }
            if ((arg4 != 0) && (uVar4 = *(arg1 + 0x5c) - iVar2, *(arg1 + 0x60) < uVar4)) {
                sym.sfzplane_x64.dll_SfList_ShrinkAllocated(arg1,uVar4);
            }
        }
    }
code_r0x00018022e1ad:
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return uVar5;
}

