
void sym.sfzplane_x64.dll_SfReplaceBasePathRelative(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int16_t *piVar1;
    int16_t *piVar2;
    int16_t iVar3;
    int16_t iVar4;
    int16_t *piVar5;
    int16_t *piVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    int iVar10;
    int in_stack_00000028;
    uchar auStack_288 [32];
    int16_t aiStack_268 [264];
    uint64_t uStack_58;
    
    uStack_58 = global.hTemplateFile.0x180327f38 ^ auStack_288;
    iVar10 = 0;
    iVar3 = *arg1;
    piVar1 = arg1;
    piVar2 = arg2;
    while ((iVar3 != 0 && (*piVar2 != 0))) {
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_towupper)(*piVar1);
        iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_towupper)();
        if (iVar3 != iVar4) break;
        piVar5 = piVar1 + 1;
        if (*piVar1 == 0) {
            piVar5 = piVar1;
        }
        piVar6 = piVar2 + 1;
        if (*piVar2 == 0) {
            piVar6 = piVar2;
        }
        iVar10 = iVar10 + 1;
        iVar3 = *piVar5;
        piVar1 = piVar5;
        piVar2 = piVar6;
    }
    iVar9 = -1;
    if (arg2 == 0) {
        iVar8 = 0;
    }
    else {
        iVar8 = -1;
        do {
            iVar8 = iVar8 + 1;
        } while (*(arg2 + iVar8 * 2) != 0);
    }
    if (iVar10 == iVar8) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_268,0x104,arg3,0xffffffffffffffff);
        for (; (iVar10 != 0 && (*arg1 != 0)); arg1 = arg1 + 2) {
            iVar10 = iVar10 + -1;
        }
        iVar8 = -1;
        do {
            iVar8 = iVar8 + 1;
        } while (aiStack_268[iVar8] != 0);
        if (arg1 == NULL) {
            iVar7 = 0;
        }
        else {
            iVar7 = -1;
            do {
                iVar7 = iVar7 + 1;
            } while (*(arg1 + iVar7 * 2) != 0);
        }
        if (iVar7 + 1 + iVar8 < 0x105) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_268,0x104,arg1,0xffffffffffffffff);
            if (0 < in_stack_00000028) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                          (arg4,in_stack_00000028,aiStack_268,0xffffffffffffffff);
            }
            do {
                iVar8 = iVar9 + 1;
                iVar9 = iVar9 + 1;
            } while (aiStack_268[iVar8] != 0);
            goto code_r0x0001802381a8;
        }
    }
    *arg4 = 0;
code_r0x0001802381a8:
    fcn.1802a2a80(uStack_58 ^ auStack_288);
    return;
}

