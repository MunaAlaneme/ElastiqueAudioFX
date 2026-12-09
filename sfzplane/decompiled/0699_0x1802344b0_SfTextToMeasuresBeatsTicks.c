
//WARNING: Variable defined which should be unmapped: var_4h
//WARNING: Variable defined which should be unmapped: var_bp_20h

void sym.sfzplane_x64.dll_SfTextToMeasuresBeatsTicks
               (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4,int64_t arg_140h,int64_t arg_148h,
               int64_t arg_150h)

{
    int16_t iVar1;
    int64_t iVar2;
    uint32_t uVar3;
    int iVar4;
    int16_t *piVar5;
    uint64_t uVar6;
    int64_t iVar7;
    uint64_t uVar8;
    int64_t iVar9;
    int64_t iVar10;
    int64_t iVar11;
    int64_t var_8h;
    int64_t var_10h;
    uint64_t var_bp_20h;
    int64_t *in_stack_00000028;
    int64_t *in_stack_00000030;
    int64_t *in_stack_00000038;
    int64_t var_60h;
    int64_t var_e0h;
    int64_t var_f0h;
    int64_t var_128h;
    int64_t var_130h;
    int64_t var_138h;
    ulong auStack_140 [5];
    int iStack_118;
    uint32_t uStack_114;
    int64_t *piStack_110;
    int64_t iStack_108;
    int16_t aiStack_f8 [32];
    uchar auStack_b8 [128];
    uint64_t uStack_38;
    int32_t var_4h;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ &iStack_118;
    piStack_110 = in_stack_00000038;
    uStack_114 = arg4;
    iStack_118 = arg3;
    auStack_140[0] = 0x18023451d;
    iStack_108 = arg2;
    iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg1);
    iVar10 = 0;
    while (iVar4 != 0) {
        piVar5 = arg1 + 2;
        if (*arg1 == 0) {
            piVar5 = arg1;
        }
        auStack_140[0] = 0x180234547;
        iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar5);
        arg1 = piVar5;
    }
    iVar1 = *arg1;
    piVar5 = arg1 + 2;
    if (iVar1 != 0x2d) {
        piVar5 = arg1;
    }
    if (piVar5 == NULL) {
        uVar8 = 0;
    }
    else {
        uVar8 = 0xffffffffffffffff;
        do {
            uVar8 = uVar8 + 1;
        } while (piVar5[uVar8] != 0);
    }
    uVar6 = (uVar8 & 0xffffffff) * 8;
    uVar8 = uVar6 + 0xf;
    if (uVar8 <= uVar6) {
        uVar8 = 0xffffffffffffff0;
    }
    uVar8 = uVar8 & 0xfffffffffffffff0;
    auStack_140[0] = 0x18023459e;
    fcn.1802a2b80();
    iVar2 = -uVar8;
    iVar7 = auStack_140 + iVar2 + 0x28;
    *(auStack_140 + iVar2) = 0x1802345ae;
    fcn.180235cb0(piVar5,iVar7);
    iVar11 = 0;
    iVar9 = 0;
    *(auStack_140 + iVar2) = 0x1802345c6;
    iVar7 = fcn.180236150(aiStack_f8,iVar7,0x20);
    if (aiStack_f8[0] != 0) {
        *(auStack_140 + iVar2) = 0x1802345e6;
        fcn.1802355a0(auStack_b8,aiStack_f8,0x40,1);
        *(auStack_140 + iVar2) = 0x1802345f0;
        iVar4 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(auStack_b8);
        iVar11 = iVar4;
    }
    *(auStack_140 + iVar2) = 0x180234605;
    iVar7 = fcn.180236150(aiStack_f8,iVar7,0x20);
    if (aiStack_f8[0] != 0) {
        *(auStack_140 + iVar2) = 0x180234625;
        fcn.1802355a0(auStack_b8,aiStack_f8,0x40,1);
        *(auStack_140 + iVar2) = 0x18023462f;
        iVar4 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(auStack_b8);
        iVar9 = iVar4;
    }
    *(auStack_140 + iVar2) = 0x180234644;
    fcn.180236150(aiStack_f8,iVar7,0x20);
    if (aiStack_f8[0] != 0) {
        *(auStack_140 + iVar2) = 0x180234661;
        fcn.1802355a0(auStack_b8,aiStack_f8,0x40,1);
        *(auStack_140 + iVar2) = 0x18023466b;
        iVar4 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtol)(auStack_b8);
        iVar10 = iVar4;
    }
    iVar7 = -iVar11;
    if (iVar1 != 0x2d) {
        iVar7 = iVar11;
    }
    if (iStack_118 == 1) {
        if ((0 < iVar7) && (iVar1 != 0x2d)) {
            iVar7 = iVar7 + -1;
        }
        if (0 < iVar9) {
            iVar9 = iVar9 + -1;
        }
    }
    if (in_stack_00000028 != NULL) {
        *in_stack_00000028 = iVar7;
    }
    if (in_stack_00000030 != NULL) {
        *in_stack_00000030 = iVar9;
    }
    if (piStack_110 != NULL) {
        *piStack_110 = uStack_114 * iVar10;
    }
    uVar3 = uStack_38;
    *(auStack_140 + iVar2) = 0x1802346f6;
    fcn.1802a2a80(uVar3 ^ &iStack_118);
    return;
}

