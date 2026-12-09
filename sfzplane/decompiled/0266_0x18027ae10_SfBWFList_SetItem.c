
ulong sym.sfzplane_x64.dll_SfBWFList_SetItem(int64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    int *piVar3;
    ulong uVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    
    iVar10 = 0;
    iVar9 = 0;
    if (*(arg2 + 0x14) == 0) {
        return 0x80070057;
    }
    iVar1 = *arg1;
    iVar8 = 0;
    if (0 < iVar1) {
        iVar6 = *(arg1 + 8);
        piVar3 = iVar6 + 0x14;
        do {
            if (*piVar3 == *(arg2 + 0x14)) {
                if (-1 < iVar8) {
                    if (*(arg2 + 0x28) != 0) {
                        iVar7 = -1;
                        do {
                            iVar5 = iVar7;
                            iVar7 = iVar5 + 1;
                        } while (*(*(arg2 + 0x28) + 2 + iVar5 * 2) != 0);
                        iVar10 = iVar5 + 2;
                        iVar9 = iVar10 * 2;
                    }
                    iVar5 = iVar8;
                    iVar7 = *(iVar6 + 0x28 + iVar5 * 0x50);
                    if (iVar9 == 0) {
                        if (iVar7 == 0) {
                            return 0;
                        }
                        sym.sfzplane_x64.dll_SfBWFField_Free(iVar6 + iVar5 * 0x50);
                        iVar9 = *arg1;
                        iVar10 = (iVar9 - iVar8) + -1;
                        if (iVar10 != 0) {
                            sub.VCRUNTIME140.dll_memcpy
                                      (*(arg1 + 8) + iVar5 * 0x50,(iVar8 + 1) * 0x50 + *(arg1 + 8),iVar10 * 0x50);
                            iVar9 = *arg1;
                        }
                        if (iVar9 == 1) {
                            sym.sfzplane_x64.dll_SfBWFList_Free(arg1);
                        }
                        else {
                            *arg1 = iVar9 - 1U;
                            sub.VCRUNTIME140.dll_memset((iVar9 - 1U) * 0x50 + *(arg1 + 8),0,0x50);
                        }
                    }
                    else {
                        if (iVar7 == 0) {
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42);
                        }
                        else {
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(*(arg1 + 8) + 0x28 + iVar5 * 0x50));
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar4,iVar9,0x42);
                        }
                        iVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
                        if (iVar6 == 0) {
                            return 0x8007000e;
                        }
                        if (0 < iVar10) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (iVar6,iVar10,*(arg2 + 0x28),0xffffffffffffffff);
                        }
                        iVar7 = -1;
                        *(*(arg1 + 8) + 0x28 + iVar5 * 0x50) = iVar6;
                        do {
                            iVar7 = iVar7 + 1;
                        } while (*(iVar6 + iVar7 * 2) != 0);
                        *(*(arg1 + 8) + 0x10 + iVar5 * 0x50) = iVar7;
                    }
                    iVar10 = 0;
                    iVar9 = 0;
                    if (*(arg2 + 0x38) != 0) {
                        iVar6 = -1;
                        do {
                            iVar7 = iVar6;
                            iVar6 = iVar7 + 1;
                        } while (*(*(arg2 + 0x38) + 2 + iVar7 * 2) != 0);
                        iVar10 = iVar7 + 2;
                        iVar9 = iVar10 * 2;
                    }
                    iVar6 = *(arg1 + 8);
                    if (iVar10 < 2) {
                        if ((iVar6 != 0) && (*(iVar6 + 0x38 + iVar5 * 0x50) != 0)) {
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(*(arg1 + 8) + 0x38 + iVar5 * 0x50));
                            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar4);
                            *(*(arg1 + 8) + 0x38 + iVar5 * 0x50) = 0;
                            *(*(arg1 + 8) + 0x30 + iVar5 * 0x50) = 0;
                        }
                    }
                    else {
                        if (*(iVar6 + 0x38 + iVar5 * 0x50) == 0) {
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar9);
                        }
                        else {
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(*(arg1 + 8) + 0x38 + iVar5 * 0x50));
                            uVar4 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar4,iVar9,0x42);
                        }
                        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
                        *(*(arg1 + 8) + 0x38 + iVar5 * 0x50) = uVar4;
                        iVar6 = *(arg1 + 8);
                        iVar7 = *(iVar6 + 0x38 + iVar5 * 0x50);
                        if (iVar7 == 0) {
                            return 0x8007000e;
                        }
                        if (0 < iVar10) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (iVar7,iVar10,*(arg2 + 0x38),0xffffffffffffffff);
                            iVar6 = *(arg1 + 8);
                        }
                        *(iVar6 + 0x30 + iVar5 * 0x50) = *(arg2 + 0x30);
                    }
                    return 0;
                }
                break;
            }
            iVar8 = iVar8 + 1;
            piVar3 = piVar3 + 0x14;
        } while (iVar8 < iVar1);
    }
    iVar9 = (iVar1 + 1) * 0x50;
    if (*(arg1 + 8) == 0) {
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar9);
    }
    else {
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 8));
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 8));
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar4,iVar9,0x42);
    }
    iVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
    if (iVar6 == 0) {
        uVar4 = 0x8007000e;
    }
    else {
        uVar2 = *arg1;
        *(arg1 + 8) = iVar6;
        *arg1 = uVar2 + 1;
        uVar4 = sym.sfzplane_x64.dll_SfBWFField_Copy(uVar2 * 0x50 + iVar6,arg2);
    }
    return uVar4;
}

