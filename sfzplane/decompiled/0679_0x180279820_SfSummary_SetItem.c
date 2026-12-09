
ulong sym.sfzplane_x64.dll_SfSummary_SetItem(int64_t arg1,uint64_t arg2,int64_t arg3)

{
    int iVar1;
    int *piVar2;
    ulong uVar3;
    int64_t iVar4;
    ulong *puVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    
    iVar8 = 0;
    iVar1 = 0;
    if (arg3 != 0) {
        iVar4 = -1;
        do {
            iVar7 = iVar4;
            iVar4 = iVar7 + 1;
        } while (*(arg3 + 2 + iVar7 * 2) != 0);
        iVar8 = iVar7 + 2;
        iVar1 = iVar8 * 2;
    }
    if (arg2 == 0) {
        return 0x80070057;
    }
    iVar6 = 0;
    if (0 < *arg1) {
        piVar2 = *(arg1 + 8);
        do {
            if (*piVar2 == arg2) {
                if (-1 < iVar6) {
                    iVar7 = iVar6 * 0x10;
                    iVar4 = *(*(arg1 + 8) + iVar6 * 4 + 2);
                    if (iVar1 == 0) {
                        if (iVar4 != 0) {
                            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar3);
                            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(iVar7 + 8 + *(arg1 + 8)));
                            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar3);
                            *(iVar7 + 8 + *(arg1 + 8)) = 0;
                            iVar1 = *arg1;
                            iVar8 = (iVar1 - iVar6) + -1;
                            if (iVar8 != 0) {
                                sub.VCRUNTIME140.dll_memcpy
                                          (*(arg1 + 8) + iVar7,(iVar6 + 1) * 0x10 + *(arg1 + 8),iVar8 << 4);
                                iVar1 = *arg1;
                            }
                            if (iVar1 == 1) {
                                sym.sfzplane_x64.dll_SfSummary_Free(arg1);
                                return 0;
                            }
                            *arg1 = iVar1 - 1U;
                            puVar5 = (iVar1 - 1U) * 0x10 + *(arg1 + 8);
                            *puVar5 = 0;
                            puVar5[1] = 0;
                            return 0;
                        }
                    }
                    else {
                        if (iVar4 == 0) {
                            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar1);
                        }
                        else {
                            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar3);
                            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(iVar7 + 8 + *(arg1 + 8)));
                            uVar3 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar3,iVar1,0x42);
                        }
                        iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
                        if (iVar4 == 0) {
                            return 0x8007000e;
                        }
                        if (0 < iVar8) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (iVar4,iVar8,arg3,0xffffffffffffffff);
                        }
                        *(iVar7 + 8 + *(arg1 + 8)) = iVar4;
                    }
                    return 0;
                }
                break;
            }
            iVar6 = iVar6 + 1;
            piVar2 = piVar2 + 4;
        } while (iVar6 < *arg1);
    }
    uVar3 = fcn.18027bda0(arg1,arg2,arg3);
    return uVar3;
}

