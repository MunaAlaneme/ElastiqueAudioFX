
uint method.CZpe.virtual_24(int64_t arg1,uint8_t arg2,int64_t arg3,int64_t arg4)

{
    void *s;
    uint32_t uVar1;
    void *s2;
    int64_t iVar2;
    uchar auVar3 [16];
    uchar auVar4 [16];
    char cVar5;
    uint uVar6;
    uint uVar7;
    uint32_t uVar8;
    ulong uVar9;
    int64_t *piVar10;
    int64_t *piVar11;
    int iVar12;
    uint *puVar13;
    int64_t *piVar14;
    uint64_t n;
    uint64_t n_00;
    int iVar15;
    uint64_t arg3_00;
    int64_t iVar16;
    int iVar17;
    uint32_t uVar18;
    uint *in_stack_00000028;
    uint32_t *in_stack_00000030;
    uint uVar19;
    uint uVar20;
    uint uVar21;
    uint8_t uVar22;
    int64_t *piStack_70;
    int64_t *piStack_68;
    int iStack_60;
    uint32_t uStack_5c;
    int64_t iStack_58;
    
    auVar3._8_8_ = 0;
    auVar3._0_8_ = *(arg1 + 8);
    uVar9 = SUB168(ZEXT816(8) * auVar3,0);
    if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
        uVar9 = 0xffffffffffffffff;
    }
    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar9);
    piVar10 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar9);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = *(arg1 + 8);
    uVar9 = SUB168(ZEXT816(8) * auVar4,0);
    if (SUB168(ZEXT816(8) * auVar4,8) != 0) {
        uVar9 = 0xffffffffffffffff;
    }
    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar9);
    piVar11 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar9);
    iVar12 = *(arg1 + 8);
    if (iVar12 == 1) {
        if (*arg4 == 0) {
            arg3 = 0;
        }
        *piVar10 = arg3;
        puVar13 = in_stack_00000028;
        if (*in_stack_00000030 == 0) {
            puVar13 = NULL;
        }
        *piVar11 = puVar13;
    }
    else {
        iVar17 = *arg4;
        iVar15 = 0;
        if (0 < iVar12) {
            piVar14 = piVar11;
            do {
                if (*arg4 != 0) {
                    auVar3 = ZEXT816(4) * ZEXT416(*arg4);
                    uVar9 = auVar3._0_8_;
                    if (auVar3._8_8_ != 0) {
                        uVar9 = 0xffffffffffffffff;
                    }
                    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar9);
                    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar9);
                    *((piVar10 - piVar11) + piVar14) = uVar9;
                }
                if (*in_stack_00000030 != 0) {
                    auVar3 = ZEXT816(4) * ZEXT416(*in_stack_00000030);
                    uVar9 = auVar3._0_8_;
                    if (auVar3._8_8_ != 0) {
                        uVar9 = 0xffffffffffffffff;
                    }
                    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar9);
                    iVar16 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar9);
                    *piVar14 = iVar16;
                }
                iVar12 = *(arg1 + 8);
                iVar15 = iVar15 + 1;
                piVar14 = piVar14 + 1;
            } while (iVar15 < iVar12);
        }
        if (0 < iVar17) {
            iVar16 = 0;
            do {
                iVar15 = 0;
                if (0 < iVar12) {
                    piVar14 = piVar10;
                    do {
                        iVar2 = *piVar14;
                        piVar14 = piVar14 + 1;
                        uVar6 = *arg3;
                        iVar15 = iVar15 + 1;
                        arg3 = arg3 + 4;
                        *(iVar2 + iVar16 * 4) = uVar6;
                        iVar12 = *(arg1 + 8);
                    } while (iVar15 < iVar12);
                }
                iVar16 = iVar16 + 1;
            } while (iVar16 < iVar17);
        }
    }
    iVar12 = *arg4;
    uVar1 = *in_stack_00000030;
    uVar18 = uVar1;
    if (0x400 < uVar1) {
        uVar18 = 0x400;
    }
    piStack_70 = piVar10;
    piStack_68 = piVar11;
    iStack_60 = iVar12;
    uStack_5c = uVar1;
    iStack_58 = arg4;
    uVar6 = (**(**(arg1 + 0x18) + 0x10))();
    uVar7 = 0;
    uVar8 = 0;
    do {
        if ((uVar1 <= uVar8) || (*(arg1 + 0x498) <= *(arg1 + 0x424))) break;
        uVar20 = uVar6;
        uVar21 = uVar7;
        uVar22 = arg2;
        uVar7 = fcn.1801fab00(arg1,L"ProcInp",&piStack_70,*(arg1 + 8));
        uVar19 = uVar6;
        cVar5 = fcn.1801fae90(arg1,L"ProcesP",&piStack_70,*(arg1 + 8));
        if (cVar5 != '\0') {
            (**(**(arg1 + 0x18) + 8))(*(arg1 + 0x18),arg1 + 0x220,uVar6,arg1 + 800,uVar19,uVar20,uVar21,uVar22);
            arg3_00 = *(arg1 + 8);
            *(arg1 + 0x49c) = *(arg1 + 0x49c) + uVar18;
            if (0 < *(arg1 + 8)) {
                piVar14 = arg1 + 0x120;
                n = uVar18 << 2;
                do {
                    s2 = piVar14[0x40];
                    n_00 = *(arg1 + 0x498) - *(arg1 + 0x424) << 2;
                    s = *piVar14 + *(arg1 + 0x424) * 4;
                    if (n != 0) {
                        if (s == NULL) {
                            puVar13 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar13 = 0x16;
                        }
                        else {
                            if ((s2 != NULL) && (n <= n_00)) {
                                sub.VCRUNTIME140.dll_memcpy(s,s2,n);
                                goto code_r0x0001801fa7c7;
                            }
                            sub.VCRUNTIME140.dll_memset(s,0,n_00);
                            if (s2 == NULL) {
                                puVar13 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                                *puVar13 = 0x16;
                            }
                            else {
                                if (n <= n_00) goto code_r0x0001801fa7c7;
                                puVar13 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                                *puVar13 = 0x22;
                            }
                        }
                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
                    }
code_r0x0001801fa7c7:
                    piVar14 = piVar14 + 1;
                    arg3_00 = arg3_00 - 1;
                } while (arg3_00 != 0);
                arg3_00 = *(arg1 + 8);
            }
            *(arg1 + 0x424) = *(arg1 + 0x424) + uVar18;
            uVar8 = fcn.1801fb1a0(arg1,L"ProcOut",&piStack_70,arg3_00);
        }
        (**(*arg1 + 8))(arg1,1);
        uVar6 = (**(**(arg1 + 0x18) + 0x10))();
    } while (cVar5 != '\0');
    iVar17 = 0;
    if ((arg2 != 0) && (uVar1 != uVar8)) {
        uVar8 = fcn.1801fb380(arg1,L"ProcesF",&piStack_70,*(arg1 + 8));
    }
    uVar6 = 0;
    *arg4 = uVar7;
    *in_stack_00000030 = uVar8;
    if ((iVar12 == 0) && (uVar6 = 0, uVar8 < uVar1)) {
        uVar6 = 1;
    }
    iVar12 = *(arg1 + 8);
    if (iVar12 != 1) {
        if (0 < uVar8) {
            iVar16 = 0;
            do {
                iVar15 = 0;
                if (iVar12 < 1) {
                    iVar12 = *(arg1 + 8);
                }
                else {
                    piVar14 = piVar11;
                    do {
                        iVar2 = *piVar14;
                        piVar14 = piVar14 + 1;
                        iVar15 = iVar15 + 1;
                        *in_stack_00000028 = *(iVar2 + iVar16 * 4);
                        in_stack_00000028 = in_stack_00000028 + 1;
                        iVar12 = *(arg1 + 8);
                    } while (iVar15 < iVar12);
                }
                iVar16 = iVar16 + 1;
            } while (iVar16 < uVar8);
        }
        if (0 < iVar12) {
            piVar14 = piVar11;
            do {
                iVar16 = *(piVar14 + (piVar10 - piVar11));
                if (iVar16 != 0) {
                    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar16);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar9);
                    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar16);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar9);
                }
                iVar16 = *piVar14;
                if (iVar16 != 0) {
                    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar16);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar9);
                    uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar16);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar9);
                }
                iVar17 = iVar17 + 1;
                piVar14 = piVar14 + 1;
            } while (iVar17 < *(arg1 + 8));
        }
    }
    if (piVar10 != NULL) {
        uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(piVar10);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar9);
        uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(piVar10);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar9);
    }
    if (piVar11 != NULL) {
        uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(piVar11);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar9);
        uVar9 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(piVar11);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar9);
    }
    return uVar6;
}

