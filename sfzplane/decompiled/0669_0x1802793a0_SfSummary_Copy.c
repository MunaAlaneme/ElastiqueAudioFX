
ulong sym.sfzplane_x64.dll_SfSummary_Copy(int64_t arg1,int64_t arg2)

{
    ulong uVar1;
    uint *puVar2;
    int64_t iVar3;
    int64_t iVar4;
    uint *puVar5;
    uint32_t uVar6;
    int iVar7;
    
    iVar7 = *arg2;
    uVar6 = 0;
    *arg1 = iVar7;
    *(arg1 + 8) = 0;
    if (iVar7 != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar7 << 4);
        puVar2 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
        if (puVar2 == NULL) {
            *arg1 = 0;
            return 0x8007000e;
        }
        *(arg1 + 8) = puVar2;
        puVar5 = *(arg2 + 8);
        if (*arg2 != 0) {
            do {
                *puVar2 = *puVar5;
                if (*(puVar5 + 2) != 0) {
                    iVar4 = -1;
                    do {
                        iVar3 = iVar4;
                        iVar4 = iVar3 + 1;
                    } while (*(*(puVar5 + 2) + 2 + iVar3 * 2) != 0);
                    iVar7 = iVar3 + 2;
                    uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar7 * 2);
                    iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
                    *(puVar2 + 2) = iVar4;
                    if (iVar4 == 0) {
                        sym.sfzplane_x64.dll_SfSummary_Free(arg1);
                        return 0x8007000e;
                    }
                    if (0 < iVar7) {
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (iVar4,iVar7,*(puVar5 + 2),0xffffffffffffffff);
                    }
                }
                puVar5 = puVar5 + 4;
                puVar2 = puVar2 + 4;
                uVar6 = uVar6 + 1;
            } while (uVar6 < *arg2);
        }
    }
    return 0;
}

