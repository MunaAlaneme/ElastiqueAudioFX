
uint64_t fcn.1801fab00(int64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    void *pvVar1;
    int iVar2;
    int iVar3;
    ulong uVar4;
    void *pvVar5;
    int64_t iVar6;
    uint *puVar7;
    int64_t *piVar8;
    uint64_t uVar9;
    uint64_t n;
    int64_t iVar10;
    int iVar11;
    uint64_t uVar12;
    int in_stack_00000028;
    int in_stack_00000030;
    uint32_t in_stack_00000038;
    char in_stack_00000040;
    
    iVar10 = 0;
    if (*(arg1 + 0x490) < in_stack_00000030) {
        iVar11 = 0;
        iVar2 = *(arg1 + 0xc) + in_stack_00000030;
        if (0 < *(arg1 + 8)) {
            piVar8 = arg1 + 0x20;
            do {
                uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
                pvVar5 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
                if (pvVar5 == NULL) {
                    return 0;
                }
                uVar12 = iVar2 * 4;
                pvVar1 = *piVar8;
                uVar9 = *(arg1 + 0x420) << 2;
                if (uVar9 != 0) {
                    if ((pvVar1 == NULL) || (uVar12 < uVar9)) {
                        sub.VCRUNTIME140.dll_memset(pvVar5,0,uVar12);
                        if (pvVar1 == NULL) {
                            puVar7 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar7 = 0x16;
                        }
                        else {
                            if (uVar9 <= uVar12) goto code_r0x0001801fabfe;
                            puVar7 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar7 = 0x22;
                        }
                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
                    }
                    else {
                        sub.VCRUNTIME140.dll_memcpy(pvVar5,pvVar1,uVar9);
                    }
                }
code_r0x0001801fabfe:
                iVar6 = *piVar8;
                if (iVar6 != 0) {
                    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar6);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
                    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar6);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar4);
                }
                iVar6 = piVar8[0x40];
                *piVar8 = pvVar5;
                if (iVar6 != 0) {
                    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar6);
                    (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar4);
                    uVar4 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar6);
                    (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar4);
                }
                uVar4 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40);
                iVar6 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar4);
                piVar8[0x40] = iVar6;
                if (iVar6 == 0) {
                    return 0;
                }
                iVar11 = iVar11 + 1;
                piVar8 = piVar8 + 1;
            } while (iVar11 < *(arg1 + 8));
        }
        *(arg1 + 0x494) = iVar2;
        *(arg1 + 0x490) = in_stack_00000030;
    }
    iVar2 = *(arg1 + 0x420);
    if (iVar2 < *(arg1 + 0x494)) {
        iVar3 = *(arg1 + 0x494) - iVar2;
        uVar12 = in_stack_00000038;
        iVar6 = arg3;
        iVar11 = in_stack_00000028 - in_stack_00000038;
        if (iVar3 <= in_stack_00000028 - in_stack_00000038) {
            iVar11 = iVar3;
        }
        if (iVar11 != 0) {
            if (0 < arg3) {
                uVar9 = iVar11 << 2;
                do {
                    pvVar5 = *(*arg2 + iVar10 * 8) + uVar12 * 4;
                    n = *(arg1 + 0x494) - *(arg1 + 0x420) << 2;
                    pvVar1 = *(arg1 + 0x20 + iVar10 * 8) + *(arg1 + 0x420) * 4;
                    if (uVar9 != 0) {
                        if (pvVar1 == NULL) {
code_r0x0001801fad64:
                            puVar7 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar7 = 0x16;
                        }
                        else {
                            if ((pvVar5 != NULL) && (uVar9 <= n)) {
                                sub.VCRUNTIME140.dll_memcpy(pvVar1,pvVar5,uVar9);
                                goto code_r0x0001801fadc1;
                            }
                            sub.VCRUNTIME140.dll_memset(pvVar1,0,n);
                            if (pvVar5 == NULL) goto code_r0x0001801fad64;
                            if (uVar9 <= n) goto code_r0x0001801fadc1;
                            puVar7 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar7 = 0x22;
                        }
                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
                    }
code_r0x0001801fadc1:
                    iVar10 = iVar10 + 1;
                } while (iVar10 < iVar6);
                iVar2 = *(arg1 + 0x420);
            }
            iVar2 = iVar2 + iVar11;
            uVar12 = in_stack_00000038 + iVar11;
            *(arg1 + 0x420) = iVar2;
            *(arg1 + 0x4a0) = *(arg1 + 0x4a0) + iVar11 * *(arg1 + 0x430);
        }
        if ((((in_stack_00000040 != '\0') && (0 < iVar2)) && (0 < in_stack_00000030)) && (iVar2 <= in_stack_00000030)) {
            iVar11 = in_stack_00000030 - iVar2;
            if (0 < iVar6) {
                piVar8 = arg1 + 0x20;
                do {
                    sub.VCRUNTIME140.dll_memset(*piVar8 + *(arg1 + 0x420) * 4,0,iVar11 << 2);
                    piVar8 = piVar8 + 1;
                    iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
                iVar2 = *(arg1 + 0x420);
            }
            *(arg1 + 0x420) = iVar2 + iVar11;
        }
    }
    else {
        uVar12 = in_stack_00000038;
    }
    return uVar12 & 0xffffffff;
}

