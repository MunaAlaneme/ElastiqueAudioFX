
ulong fcn.1801fae90(int64_t arg1,ulong noname_1,ulong noname_2,int64_t arg2)

{
    void *pvVar1;
    void *pvVar2;
    int iVar3;
    uint *puVar4;
    uint64_t uVar5;
    int64_t iVar6;
    uint64_t uVar7;
    uint64_t uVar8;
    int iVar9;
    ulong *puVar10;
    int in_stack_00000028;
    
    iVar9 = arg2;
    iVar3 = *(arg1 + 0x420);
    uVar7 = arg2 & 0xffffffff;
    if (iVar3 != 0) {
        if (in_stack_00000028 <= iVar3) {
            if (in_stack_00000028 == 0) {
                return 1;
            }
            iVar3 = iVar3 - in_stack_00000028;
            *(arg1 + 0x420) = iVar3;
            iVar6 = iVar9;
            if (0 < iVar9) {
                puVar10 = arg1 + 0x220;
                uVar8 = in_stack_00000028 << 2;
                do {
                    pvVar1 = puVar10[-0x40];
                    pvVar2 = *puVar10;
                    uVar5 = *(arg1 + 0x490) << 2;
                    if (uVar8 != 0) {
                        if (pvVar2 == NULL) {
                            puVar4 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar4 = 0x16;
                        }
                        else {
                            if ((pvVar1 != NULL) && (uVar8 <= uVar5)) {
                                sub.VCRUNTIME140.dll_memcpy(pvVar2,pvVar1,uVar8);
                                goto code_r0x0001801faf79;
                            }
                            sub.VCRUNTIME140.dll_memset(pvVar2,0,uVar5);
                            if (pvVar1 == NULL) {
                                puVar4 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                                *puVar4 = 0x16;
                            }
                            else {
                                if (uVar8 <= uVar5) goto code_r0x0001801faf79;
                                puVar4 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                                *puVar4 = 0x22;
                            }
                        }
                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
                    }
code_r0x0001801faf79:
                    puVar10 = puVar10 + 1;
                    iVar6 = iVar6 + -1;
                } while (iVar6 != 0);
                iVar3 = *(arg1 + 0x420);
            }
            if ((iVar3 != 0) && (0 < iVar9)) {
                puVar10 = arg1 + 0x20;
                do {
                    pvVar2 = *puVar10;
                    uVar8 = *(arg1 + 0x420) << 2;
                    uVar5 = *(arg1 + 0x494) << 2;
                    pvVar1 = pvVar2 + in_stack_00000028 * 4;
                    if (uVar8 != 0) {
                        if (pvVar2 == NULL) {
                            puVar4 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                            *puVar4 = 0x16;
                        }
                        else {
                            if ((pvVar1 != NULL) && (uVar8 <= uVar5)) {
                                sub.VCRUNTIME140.dll_memcpy(pvVar2,pvVar1,uVar8);
                                goto code_r0x0001801fb031;
                            }
                            sub.VCRUNTIME140.dll_memset(pvVar2,0,uVar5);
                            if (pvVar1 == NULL) {
                                puVar4 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                                *puVar4 = 0x16;
                            }
                            else {
                                if (uVar8 <= uVar5) goto code_r0x0001801fb031;
                                puVar4 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                                *puVar4 = 0x22;
                            }
                        }
                        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
                    }
code_r0x0001801fb031:
                    puVar10 = puVar10 + 1;
                    uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
            }
            return 1;
        }
    }
    return 0;
}

