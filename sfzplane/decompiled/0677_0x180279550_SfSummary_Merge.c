
int sym.sfzplane_x64.dll_SfSummary_Merge(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    int64_t iVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    ulong uVar7;
    int *piVar8;
    uint32_t *puVar9;
    int *piVar10;
    uint32_t *puVar11;
    int64_t iVar12;
    uint32_t uVar13;
    uint32_t uVar14;
    int *piVar15;
    uint32_t uVar16;
    
    iVar5 = *arg2;
    if (iVar5 == 0) {
        return 0;
    }
    if (arg4 == 0) {
        iVar6 = 0;
        uVar14 = 0;
        if (iVar5 != 0) {
            do {
                iVar5 = 0;
                puVar11 = uVar14 * 0x10 + *(arg2 + 8);
                if (0 < *arg1) {
                    puVar9 = *(arg1 + 8);
                    do {
                        if (*puVar9 == *puVar11) {
                            if (-1 < iVar5) {
                                if (arg3 != 0) {
                                    iVar6 = sym.sfzplane_x64.dll_SfSummary_SetItem(arg1,*puVar11,*(puVar11 + 2));
                                }
                                goto code_r0x0001802795d1;
                            }
                            break;
                        }
                        iVar5 = iVar5 + 1;
                        puVar9 = puVar9 + 4;
                    } while (iVar5 < *arg1);
                }
                iVar6 = fcn.18027bda0(arg1,*puVar11,*(puVar11 + 2));
code_r0x0001802795d1:
            } while ((-1 < iVar6) && (uVar14 = uVar14 + 1, uVar14 < *arg2));
        }
    }
    else {
        uVar14 = *arg1;
        if (uVar14 == 0) {
            if (*(arg1 + 8) != 0) {
                uVar7 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar7);
                uVar7 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 8));
                (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar7);
            }
            uVar7 = *(arg2 + 8);
            iVar6 = 0;
            *arg1 = *arg2;
            *(arg1 + 8) = uVar7;
            *arg2 = 0;
            *(arg2 + 8) = 0;
        }
        else {
            iVar6 = 0;
            uVar13 = 0;
            uVar16 = uVar14;
            if (iVar5 != 0) {
                do {
                    iVar5 = 0;
                    iVar12 = 0;
                    piVar15 = uVar13 * 0x10 + *(arg2 + 8);
                    if (0 < uVar14) {
                        piVar10 = *(arg1 + 8);
                        piVar8 = piVar10;
                        do {
                            if (*piVar8 == *piVar15) {
                                if (-1 < iVar12) {
                                    if (arg3 != 0) {
                                        iVar5 = piVar15[1];
                                        iVar3 = piVar15[2];
                                        iVar4 = piVar15[3];
                                        iVar2 = *(piVar10 + iVar12 * 4 + 2);
                                        piVar10 = piVar10 + iVar12 * 4;
                                        *piVar10 = *piVar15;
                                        piVar10[1] = iVar5;
                                        piVar10[2] = iVar3;
                                        piVar10[3] = iVar4;
                                        if (iVar2 != 0) {
                                            uVar7 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar2);
                                            (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar7);
                                            uVar7 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar2);
                                            (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar7);
                                        }
                                        piVar15[0] = 0;
                                        piVar15[1] = 0;
                                        piVar15[2] = 0;
                                        piVar15[3] = 0;
                                        uVar14 = *arg1;
                                    }
                                    goto code_r0x0001802796a9;
                                }
                                break;
                            }
                            iVar5 = iVar5 + 1;
                            iVar12 = iVar12 + 1;
                            piVar8 = piVar8 + 4;
                        } while (iVar5 < uVar14);
                    }
                    uVar16 = uVar16 + 1;
code_r0x0001802796a9:
                    uVar13 = uVar13 + 1;
                } while (uVar13 < *arg2);
            }
            if (uVar14 < uVar16) {
                if (*(arg1 + 8) == 0) {
                    uVar7 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,uVar16 << 4);
                }
                else {
                    uVar7 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar7);
                    uVar7 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 8));
                    uVar7 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar7,uVar16 << 4,0x42);
                }
                iVar12 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar7);
                if (iVar12 == 0) {
                    iVar6 = -0x7ff8fff2;
                }
                else {
                    uVar14 = 0;
                    if (*arg2 != 0) {
                        do {
                            piVar15 = uVar14 * 0x10 + *(arg2 + 8);
                            if ((*(piVar15 + 2) != 0) || (*piVar15 != 0)) {
                                uVar13 = *arg1;
                                iVar5 = 0;
                                if (0 < uVar13) {
                                    piVar10 = *(arg1 + 8);
                                    do {
                                        if (*piVar10 == *piVar15) {
                                            if (-1 < iVar5) goto code_r0x0001802797e7;
                                            break;
                                        }
                                        iVar5 = iVar5 + 1;
                                        piVar10 = piVar10 + 4;
                                    } while (iVar5 < uVar13);
                                }
                                uVar7 = *(piVar15 + 2);
                                puVar1 = iVar12 + uVar13 * 0x10;
                                *puVar1 = *piVar15;
                                puVar1[1] = uVar7;
                                *arg1 = *arg1 + 1;
                                piVar15[0] = 0;
                                piVar15[1] = 0;
                                piVar15[2] = 0;
                                piVar15[3] = 0;
                            }
code_r0x0001802797e7:
                            uVar14 = uVar14 + 1;
                        } while (uVar14 < *arg2);
                    }
                    *(arg1 + 8) = iVar12;
                    *arg1 = uVar16;
                }
            }
            sym.sfzplane_x64.dll_SfSummary_Free(arg2);
        }
    }
    return iVar6;
}

