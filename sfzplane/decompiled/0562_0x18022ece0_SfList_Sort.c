
ulong sym.sfzplane_x64.dll_SfList_Sort(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint uVar2;
    ulong *puVar3;
    ulong uVar4;
    int iVar5;
    uint64_t uVar6;
    uint in_register_0000000c;
    int *piVar7;
    int64_t iVar8;
    ulong *puVar9;
    ulong *puVar10;
    ulong *puVar11;
    
    piVar7 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar1 = piVar7[0x11];
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(piVar7 + 6);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar5 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar5 != piVar7[0x16])) {
        return 0x80004005;
    }
    *(piVar7 + 0x14) = arg2;
    if ((arg3 != 0) && (1 < *piVar7)) {
        puVar3 = *(piVar7 + 4);
        iVar8 = *piVar7 + -1;
        if ((uVar1 & 4) == 0) {
            for (puVar10 = puVar3 + iVar8; puVar11 = puVar3, puVar9 = puVar3, puVar3 < puVar10; puVar10 = puVar10 + -1
                ) {
                while (puVar9 = puVar9 + 1, puVar9 <= puVar10) {
                    iVar5 = (*arg3)(arg2,*puVar9,*puVar11);
                    if (-1 < iVar5) {
                        puVar11 = puVar9;
                    }
                }
                if (puVar11 != puVar10) {
                    uVar4 = *puVar10;
                    *puVar10 = *puVar11;
                    *puVar11 = uVar4;
                }
            }
        }
        else {
            uVar6 = *(piVar7 + 2);
            for (puVar10 = uVar6 * iVar8 + puVar3; puVar3 < puVar10; puVar10 = puVar10 - uVar6) {
                puVar9 = puVar3;
                for (puVar11 = uVar6 + puVar3; puVar11 <= puVar10; puVar11 = puVar11 + uVar6) {
                    iVar5 = (*arg3)(arg2,puVar11);
                    uVar6 = *(piVar7 + 2);
                    if (-1 < iVar5) {
                        puVar9 = puVar11;
                    }
                }
                if (puVar9 != puVar10) {
                    iVar5 = 0;
                    if (uVar6 >> 2 != 0) {
                        puVar11 = puVar10;
                        do {
                            iVar5 = iVar5 + 1;
                            uVar2 = *puVar11;
                            *puVar11 = *((puVar9 - puVar10) + puVar11);
                            *((puVar9 - puVar10) + puVar11) = uVar2;
                            puVar11 = puVar11 + 4;
                        } while (iVar5 < uVar6 >> 2);
                        uVar6 = *(piVar7 + 2);
                    }
                }
            }
        }
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(piVar7 + 6);
    }
    return 0;
}

