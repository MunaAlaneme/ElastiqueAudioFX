
uint64_t sym.sfzplane_x64.dll_SfList_FindSortedInsertIndexRange(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    uchar auVar2 [12];
    uint32_t uVar3;
    uchar auVar4 [12];
    int iVar5;
    int iVar6;
    uint32_t uVar7;
    int iVar8;
    int64_t iVar9;
    uint64_t uVar10;
    uint64_t uVar11;
    uint64_t uVar12;
    uint32_t uVar13;
    uint64_t uVar14;
    ulong *puVar15;
    int64_t iVar16;
    ulong *puVar17;
    code *in_stack_00000028;
    
    iVar8 = arg3;
    uVar1 = *(arg1 + 0x44);
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_EnterCriticalSection)(arg1 + 0x18);
    }
    else if (((uVar1 >> 0x1e & 1) == 0) &&
            (iVar5 = (*_sym.imp.KERNEL32.dll_GetCurrentThreadId)(), iVar5 != *(arg1 + 0x58))) {
        return 0xffffffff;
    }
    uVar10 = 0;
    if (iVar8 < 0) {
        iVar8 = 0;
    }
    iVar6 = *arg1 - iVar8;
    iVar5 = arg4;
    if (-1 < iVar5) {
        if (iVar6 <= iVar5) {
            iVar5 = iVar6;
        }
        iVar6 = iVar5;
    }
    if (*arg1 < iVar8) {
        uVar10 = 0xffffffff;
    }
    else if (0 < iVar6) {
        iVar5 = iVar6 + -1 + iVar8;
        iVar9 = *(arg1 + 0x10);
        uVar10 = 0xffffffff;
        uVar13 = (iVar5 - iVar8) + 1;
        if ((uVar1 & 4) == 0) {
            puVar17 = iVar9 + iVar8 * 8;
            puVar15 = iVar9 + iVar5 * 8;
            if (puVar17 <= puVar15) {
                do {
                    uVar7 = uVar13 / 2;
                    if (uVar7 == 0) {
                        if (uVar13 != 0) {
                            iVar8 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,*puVar17);
                            uVar11 = puVar17 - *(arg1 + 0x10) >> 3;
                            goto code_r0x00018022eca5;
                        }
                        break;
                    }
                    uVar3 = uVar7;
                    if ((uVar13 & 1) == 0) {
                        uVar3 = uVar7 - 1;
                    }
                    iVar9 = uVar3;
                    uVar10 = puVar17 + (iVar9 * 8 - *(arg1 + 0x10)) >> 3;
                    iVar8 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,puVar17[iVar9]);
                    if (iVar8 == 0) break;
                    if (iVar8 < 0) {
                        puVar15 = puVar17 + iVar9 + -1;
                        uVar7 = uVar3;
                    }
                    else {
                        puVar17 = puVar17 + iVar9 + 1;
                        uVar10 = uVar10 + 1;
                    }
                    uVar13 = uVar7;
                } while (puVar17 <= puVar15);
            }
        }
        else {
            uVar14 = *(arg1 + 8);
            uVar11 = iVar8 * uVar14 + iVar9;
            uVar12 = iVar5 * uVar14 + iVar9;
            if (uVar11 <= uVar12) {
                do {
                    uVar7 = uVar13 / 2;
                    if (uVar7 == 0) {
                        if (uVar13 != 0) {
                            iVar8 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,uVar11);
                            uVar11 = (uVar11 - iVar9) / *(arg1 + 8);
code_r0x00018022eca5:
                            uVar10 = uVar11 & 0xffffffff;
                            if (0 < iVar8) {
                                uVar10 = uVar11 + 1;
                            }
                        }
                        break;
                    }
                    uVar3 = uVar7;
                    if ((uVar13 & 1) == 0) {
                        uVar3 = uVar7 - 1;
                    }
                    iVar16 = uVar3 * uVar14 + uVar11;
                    auVar2._8_4_ = 0;
                    auVar2._0_8_ = uVar14;
                    auVar4._8_4_ = 0;
                    auVar4._0_8_ = iVar16 - iVar9;
                    uVar10 = SUB128(auVar4 / auVar2,0);
                    iVar8 = (*in_stack_00000028)(*(arg1 + 0x50),arg2,iVar16);
                    if (iVar8 == 0) break;
                    uVar14 = *(arg1 + 8);
                    if (iVar8 < 0) {
                        uVar12 = iVar16 - uVar14;
                        uVar7 = uVar3;
                    }
                    else {
                        uVar11 = uVar14 + iVar16;
                        uVar10 = SUB124(auVar4 / auVar2,0) + 1;
                    }
                    uVar13 = uVar7;
                } while (uVar11 <= uVar12);
            }
        }
    }
    if (uVar1 < 0) {
        (*_sym.imp.KERNEL32.dll_LeaveCriticalSection)(arg1 + 0x18);
    }
    return uVar10 & 0xffffffff;
}

