
void sym.sfzplane_x64.dll_SfCreateTempFileAndNameEx(int64_t arg1,uint64_t *arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar3;
    uint32_t uVar2;
    int64_t iVar4;
    int64_t iVar5;
    int16_t *piVar6;
    uint64_t uVar7;
    int16_t *piVar8;
    int64_t iVar9;
    int *arg4_00;
    int iVar10;
    int16_t *in_stack_00000028;
    uint32_t in_stack_00000030;
    uchar auStack_f8 [32];
    int iStack_d8;
    uint uStack_d0;
    ulong uStack_c8;
    int iStack_b8;
    int *piStack_b0;
    int aiStack_a8 [20];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_f8;
    iVar9 = in_stack_00000030;
    piStack_b0 = arg4;
    if (in_stack_00000028 != NULL) {
        if (arg1 == 0) {
            if ((arg2 == NULL) && (arg3 == 0)) goto code_r0x000180238f4b;
            uVar7 = 0;
        }
        else {
            uVar7 = 0xffffffffffffffff;
            do {
                uVar7 = uVar7 + 1;
            } while (*(arg1 + uVar7 * 2) != 0);
            if (*(arg1 + uVar7 * 2) != 0x5c) {
                uVar7 = uVar7 + 1;
            }
        }
        if (arg2 == NULL) {
            iVar4 = 0;
        }
        else {
            iVar4 = -1;
            do {
                iVar4 = iVar4 + 1;
            } while (*(arg2 + iVar4 * 2) != 0);
        }
        if (arg3 == 0) {
            iVar5 = 0;
        }
        else {
            iVar5 = -1;
            do {
                iVar5 = iVar5 + 1;
            } while (*(arg3 + iVar5 * 2) != 0);
        }
        iVar10 = 1;
        iStack_b8 = iVar5 + uVar7 + iVar4 + 1;
        do {
            iVar1 = iStack_b8;
            arg4_00 = 0x1802cd900;
            if (piStack_b0 != NULL) {
                arg4_00 = piStack_b0;
            }
            iStack_d8 = iVar10;
            sym.sfzplane_x64.dll_SfCchPrintF(aiStack_a8,0x28,0,arg4_00);
            iVar10 = iVar10 + 1;
            iVar4 = -1;
            do {
                iVar4 = iVar4 + 1;
            } while (*(aiStack_a8 + iVar4 * 2) != 0);
            if (in_stack_00000030 < iVar4 + iVar1) goto code_r0x000180238f2f;
            *in_stack_00000028 = 0;
            if ((arg1 != 0) &&
               ((*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (in_stack_00000028,iVar9,arg1,0xffffffffffffffff), *in_stack_00000028 != 0)) {
                piVar8 = in_stack_00000028;
                uVar2 = 0;
                do {
                    uVar3 = uVar2;
                    uVar2 = uVar3 + 1;
                    if (uVar2 == in_stack_00000030) goto code_r0x000180238e78;
                    piVar6 = piVar8 + 1;
                    if (*piVar8 == 0) {
                        piVar6 = piVar8;
                    }
                    piVar8 = piVar6;
                } while (*piVar6 != 0);
                piVar8 = piVar6 + -1;
                if (piVar6 <= in_stack_00000028) {
                    piVar8 = in_stack_00000028;
                }
                if ((*piVar8 != 0x5c) && (uVar3 + 3 <= in_stack_00000030)) {
                    piVar6 = piVar8 + 1;
                    if (*piVar8 == 0) {
                        piVar6 = piVar8;
                    }
                    piVar6[0] = 0x5c;
                    piVar6[1] = 0;
                }
            }
code_r0x000180238e78:
            if (arg2 != NULL) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (in_stack_00000028,iVar9,arg2,0xffffffffffffffff);
            }
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                      (in_stack_00000028,iVar9,aiStack_a8,0xffffffffffffffff);
            if (arg3 != 0) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (in_stack_00000028,iVar9,arg3,0xffffffffffffffff);
            }
            uStack_c8 = 0;
            uStack_d0 = 0x80;
            iStack_d8 = 1;
            iVar4 = (*_sym.imp.KERNEL32.dll_CreateFileW)(in_stack_00000028,0x40000000,0,0);
            if (iVar4 != -1) {
                (*_sym.imp.KERNEL32.dll_CloseHandle)(iVar4);
                goto code_r0x000180238f4b;
            }
            uVar2 = (*_sym.imp.KERNEL32.dll_GetLastError)();
        } while ((uVar2 == 0x50) || (uVar2 == 0x20));
        sym.sfzplane_x64.dll_SfErrorHandler_TranslateWin32Error(uVar2);
code_r0x000180238f2f:
        if (in_stack_00000030 != 0) {
            *in_stack_00000028 = 0;
        }
    }
code_r0x000180238f4b:
    fcn.1802a2a80(uStack_58 ^ auStack_f8);
    return;
}

