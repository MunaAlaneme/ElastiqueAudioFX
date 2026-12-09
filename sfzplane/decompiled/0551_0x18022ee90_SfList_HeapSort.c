
ulong sym.sfzplane_x64.dll_SfList_HeapSort(LPCRITICAL_SECTION lpCriticalSection,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    uint uVar2;
    ulong *puVar3;
    ulong uVar4;
    uint32_t uVar5;
    uint *puVar6;
    uint in_register_0000000c;
    uint32_t *arg1;
    uint32_t uVar7;
    int64_t iVar8;
    int iVar9;
    int64_t iVar10;
    uint64_t uVar11;
    
    arg1 = CONCAT44(in_register_0000000c,lpCriticalSection);
    uVar1 = arg1[0x11];
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 6);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) && (uVar5 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), uVar5 != arg1[0x16])
            ) {
        return 0x80004005;
    }
    uVar5 = *arg1;
    *(arg1 + 0x14) = arg2;
    if ((arg3 != 0) && (1 < uVar5)) {
        uVar7 = uVar5 / 2 + 1;
        if ((uVar1 & 4) == 0) {
            puVar3 = *(arg1 + 4);
            while (2 < uVar7) {
                uVar7 = uVar7 - 1;
                fcn.18022ff10(arg1,uVar7,uVar5,arg2);
            }
            uVar5 = uVar5 + 1;
            if (2 < uVar5) {
                iVar8 = uVar5 * 8;
                do {
                    uVar5 = uVar5 - 1;
                    fcn.18022ff10(arg1,1,uVar5,arg2);
                    uVar4 = *puVar3;
                    *puVar3 = *(iVar8 + -0x10 + puVar3);
                    *(iVar8 + -0x10 + puVar3) = uVar4;
                    iVar8 = iVar8 + -8;
                } while (2 < uVar5);
            }
        }
        else {
            while (2 < uVar7) {
                uVar7 = uVar7 - 1;
                fcn.18022ff10(arg1,uVar7,uVar5,arg2);
            }
            uVar5 = uVar5 + 1;
            if (2 < uVar5) {
                iVar8 = uVar5 + -1;
                do {
                    uVar5 = uVar5 - 1;
                    iVar8 = iVar8 + -1;
                    fcn.18022ff10(arg1,1,uVar5,arg2);
                    puVar6 = *(arg1 + 4);
                    iVar9 = 0;
                    iVar10 = iVar8 * *(arg1 + 2);
                    uVar11 = *(arg1 + 2) >> 2;
                    if (uVar11 != 0) {
                        do {
                            iVar9 = iVar9 + 1;
                            uVar2 = *puVar6;
                            *puVar6 = *(iVar10 + puVar6);
                            *(iVar10 + puVar6) = uVar2;
                            puVar6 = puVar6 + 1;
                        } while (iVar9 < uVar11);
                    }
                } while (2 < uVar5);
            }
        }
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 6);
    }
    return 0;
}

