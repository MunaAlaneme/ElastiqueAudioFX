
uint64_t sym.sfzplane_x64.dll_SfList_FindSortedItemRange(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    uint32_t uVar5;
    int iVar6;
    int64_t iVar7;
    uint32_t uVar8;
    int64_t iVar9;
    uint64_t uVar10;
    uint64_t uVar11;
    ulong *puVar12;
    int64_t iVar13;
    uint64_t uVar14;
    ulong *puVar15;
    code *in_stack_00000028;
    
    uVar1 = *(arg1 + 0x44);
    iVar6 = arg3;
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar3 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar3 != *(arg1 + 0x58))) {
        return 0xffffffff;
    }
    if (iVar6 < 0) {
        iVar6 = 0;
    }
    iVar4 = *arg1 - iVar6;
    iVar3 = arg4;
    if (-1 < iVar3) {
        if (iVar4 <= iVar3) {
            iVar3 = iVar4;
        }
        iVar4 = iVar3;
    }
    uVar14 = 0xffffffff;
    if ((iVar6 <= *arg1) && (0 < iVar4)) {
        iVar3 = iVar4 + -1 + iVar6;
        iVar7 = *(arg1 + 0x10);
        uVar8 = (iVar3 - iVar6) + 1;
        if ((uVar1 & 4) == 0) {
            puVar12 = iVar6 * 8 + iVar7;
            puVar15 = iVar3 * 8 + iVar7;
            if (puVar12 <= puVar15) {
                do {
                    uVar5 = uVar8 / 2;
                    if (uVar5 == 0) {
                        if ((uVar8 != 0) && (iVar6 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,*puVar12), iVar6 == 0))
                        {
                            uVar14 = puVar12 - *(arg1 + 0x10) >> 3 & 0xffffffff;
                        }
                        break;
                    }
                    uVar2 = uVar5;
                    if ((uVar8 & 1) == 0) {
                        uVar2 = uVar5 - 1;
                    }
                    iVar7 = uVar2;
                    iVar6 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,puVar12[iVar7]);
                    if (iVar6 == 0) {
                        uVar14 = puVar12 + (iVar7 * 8 - *(arg1 + 0x10)) >> 3 & 0xffffffff;
                        break;
                    }
                    if (iVar6 < 0) {
                        puVar15 = puVar12 + iVar7 + -1;
                        uVar5 = uVar2;
                    }
                    else {
                        puVar12 = puVar12 + iVar7 + 1;
                    }
                    uVar8 = uVar5;
                } while (puVar12 <= puVar15);
            }
        }
        else {
            iVar13 = *(arg1 + 8);
            uVar11 = iVar6 * iVar13 + iVar7;
            uVar10 = iVar3 * iVar13 + iVar7;
            if (uVar11 <= uVar10) {
                do {
                    uVar5 = uVar8 / 2;
                    if (uVar5 == 0) {
                        if ((uVar8 != 0) && (iVar6 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,uVar11), iVar6 == 0)) {
                            uVar14 = (uVar11 - iVar7) / *(arg1 + 8) & 0xffffffff;
                        }
                        break;
                    }
                    uVar2 = uVar5;
                    if ((uVar8 & 1) == 0) {
                        uVar2 = uVar5 - 1;
                    }
                    iVar9 = uVar2 * iVar13 + uVar11;
                    iVar6 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,iVar9);
                    if (iVar6 == 0) {
                        uVar14 = (iVar9 - iVar7) / *(arg1 + 8);
                        break;
                    }
                    iVar13 = *(arg1 + 8);
                    if (iVar6 < 0) {
                        uVar10 = iVar9 - iVar13;
                        uVar5 = uVar2;
                    }
                    else {
                        uVar11 = iVar13 + iVar9;
                    }
                    uVar8 = uVar5;
                } while (uVar11 <= uVar10);
            }
        }
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return uVar14 & 0xffffffff;
}

