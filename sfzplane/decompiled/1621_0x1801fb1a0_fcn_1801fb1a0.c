
int fcn.1801fb1a0(int64_t arg1,ulong noname_1,int64_t arg2,int64_t arg3)

{
    void *pvVar1;
    int iVar2;
    uint *puVar3;
    void *pvVar4;
    int iVar5;
    uint64_t uVar6;
    uint64_t uVar7;
    int64_t iVar8;
    uint64_t n;
    int iVar9;
    int iVar10;
    ulong *puVar11;
    int in_stack_00000028;
    
    iVar9 = arg3;
    iVar5 = *(arg1 + 0x424);
    iVar2 = *(arg2 + 0x14) - in_stack_00000028;
    iVar10 = iVar5;
    if (iVar2 <= iVar5) {
        iVar10 = iVar2;
    }
    if (0 < iVar9) {
        iVar8 = 0;
        uVar7 = iVar10 << 2;
        do {
            pvVar1 = *(arg1 + 0x120 + iVar8 * 8);
            uVar6 = *(arg2 + 0x14) - in_stack_00000028 << 2;
            pvVar4 = *(*(arg2 + 8) + iVar8 * 8) + in_stack_00000028 * 4;
            if (uVar7 != 0) {
                if (pvVar4 == NULL) {
code_r0x0001801fb22c:
                    puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                    *puVar3 = 0x16;
                }
                else {
                    if ((pvVar1 != NULL) && (uVar7 <= uVar6)) {
                        sub.VCRUNTIME140.dll_memcpy(pvVar4,pvVar1,uVar7);
                        goto code_r0x0001801fb281;
                    }
                    sub.VCRUNTIME140.dll_memset(pvVar4,0,uVar6);
                    if (pvVar1 == NULL) goto code_r0x0001801fb22c;
                    if (uVar7 <= uVar6) goto code_r0x0001801fb281;
                    puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                    *puVar3 = 0x22;
                }
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
            }
code_r0x0001801fb281:
            iVar8 = iVar8 + 1;
        } while (iVar8 < iVar9);
        iVar5 = *(arg1 + 0x424);
    }
    *(arg1 + 0x424) = iVar5 - iVar10;
    if ((iVar5 - iVar10 != 0) && (0 < iVar9)) {
        puVar11 = arg1 + 0x120;
        uVar7 = arg3 & 0xffffffff;
        do {
            pvVar4 = *puVar11;
            uVar6 = *(arg1 + 0x424) << 2;
            n = *(arg1 + 0x498) << 2;
            pvVar1 = pvVar4 + iVar10 * 4;
            if (uVar6 != 0) {
                if (pvVar4 == NULL) {
                    puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                    *puVar3 = 0x16;
                }
                else {
                    if ((pvVar1 != NULL) && (uVar6 <= n)) {
                        sub.VCRUNTIME140.dll_memcpy(pvVar4,pvVar1,uVar6);
                        goto code_r0x0001801fb350;
                    }
                    sub.VCRUNTIME140.dll_memset(pvVar4,0,n);
                    if (pvVar1 == NULL) {
                        puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                        *puVar3 = 0x16;
                    }
                    else {
                        if (uVar6 <= n) goto code_r0x0001801fb350;
                        puVar3 = (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__errno)();
                        *puVar3 = 0x22;
                    }
                }
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo)();
            }
code_r0x0001801fb350:
            puVar11 = puVar11 + 1;
            uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
    }
    return in_stack_00000028 + iVar10;
}

