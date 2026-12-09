
ulong sym.sfzplane_x64.dll_SfErrorHandler_MsgBox(int64_t arg1,int64_t arg2,int64_t arg3,uint64_t arg4)

{
    uchar *puVar1;
    uchar *puVar2;
    uchar *puVar3;
    uchar *arg1_00;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    ulong uVar9;
    uint64_t uVar10;
    int64_t iVar11;
    uchar *puVar12;
    int64_t iVar13;
    uint32_t uVar14;
    int64_t in_stack_00000028;
    int in_stack_00000030;
    ulong uStack_130;
    uchar auStack_128 [80];
    int64_t aiStack_d8 [2];
    int16_t aiStack_c8 [64];
    uint64_t uStack_48;
    
    if (arg4 == -0x7ffb1ff4) {
        return 1;
    }
    iVar5 = fcn.18024dd30(arg3,arg4 & 0xffffffff,in_stack_00000028);
    uStack_48 = global.hTemplateFile.0x180327f38 ^ aiStack_d8;
    uStack_130 = 0x18024d111;
    aiStack_d8[0] = arg1;
    sub.VCRUNTIME140.dll_memset(aiStack_c8,0,0x80);
    uStack_130 = 0x18024d12c;
    sym.sfzplane_x64.dll__SfLoadString__YAHPEAUHSFLANG____PEBQEB_WPEA_WH_Z
              (global.0x18032f470,global.0x1802cc3a0,aiStack_c8,0x40);
    puVar12 = auStack_128;
    if (0 < global.0x180332d88) {
        iVar6 = -1;
        do {
            iVar6 = iVar6 + 1;
        } while (*(iVar6 * 2 + 0x180332d8c) != 0);
        puVar12 = auStack_128;
        if (iVar6 != 0) {
            uStack_130 = 0x18024d168;
            iVar6 = fcn.1802a2b80();
            iVar6 = -iVar6;
            *(auStack_128 + iVar6 + -8) = 0x18024d185;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_d8 + iVar6,0x2000);
            puVar12 = auStack_128 + iVar6;
        }
    }
    if (in_stack_00000030 == 0) {
        iVar6 = 0;
    }
    else {
        iVar6 = -1;
        do {
            iVar6 = iVar6 + 1;
        } while (aiStack_c8[iVar6] != 0);
    }
    if (iVar5 == 0) {
        iVar13 = 0;
    }
    else {
        iVar13 = -1;
        do {
            iVar13 = iVar13 + 1;
        } while (*(iVar5 + iVar13 * 2) != 0);
    }
    uVar14 = iVar6 + 1 + iVar13;
    uVar10 = uVar14 * 2 + 0xf;
    if (uVar10 <= uVar14 * 2) {
        uVar10 = 0xffffffffffffff0;
    }
    uVar10 = uVar10 & 0xfffffffffffffff0;
    *(puVar12 + -8) = 0x18024d1f6;
    fcn.1802a2b80();
    iVar6 = -uVar10;
    puVar1 = puVar12 + iVar6 + 0x50;
    if (puVar1 != NULL) {
        iVar13 = uVar14;
        if (0 < uVar14) {
            *(puVar12 + iVar6 + -8) = 0x18024d224;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar1,iVar13,0x1802cc00c,0xffffffffffffffff);
        }
        if ((in_stack_00000030 != 0) && (0 < uVar14)) {
            *(puVar12 + iVar6 + -8) = 0x18024d244;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar1,iVar13,aiStack_c8,0xffffffffffffffff);
        }
        *(puVar12 + iVar6 + -8) = 0x18024d25a;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(puVar1,iVar13,iVar5,0xffffffffffffffff);
    }
    *(puVar12 + iVar6 + -8) = 0x18024d264;
    iVar13 = fcn.1802a2b80();
    iVar13 = -iVar13;
    iVar4 = iVar13 + iVar6;
    puVar2 = puVar12 + iVar13 + iVar6 + 0x50;
    if (puVar2 != NULL) {
        *(puVar12 + iVar13 + iVar6 + -8) = 0x18024d28d;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar2,0x823,0x180336d8c,0xffffffffffffffff);
    }
    *(puVar12 + iVar13 + iVar6 + -8) = 0x18024d297;
    iVar7 = fcn.1802a2b80();
    iVar7 = -iVar7;
    puVar3 = puVar12 + iVar7 + iVar13 + iVar6 + 0x50;
    if (puVar3 != NULL) {
        *(puVar12 + iVar7 + iVar13 + iVar6 + -8) = 0x18024d2c0;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar3,0x800,0x180337dd2,0xffffffffffffffff);
    }
    if (in_stack_00000030 == 0) {
        iVar11 = 0;
    }
    else {
        iVar11 = -1;
        do {
            iVar11 = iVar11 + 1;
        } while (aiStack_c8[iVar11] != 0);
    }
    if (iVar5 == 0) {
        iVar8 = 0;
    }
    else {
        iVar8 = -1;
        do {
            iVar8 = iVar8 + 1;
        } while (*(iVar5 + iVar8 * 2) != 0);
    }
    uVar14 = iVar11 + 1 + iVar8;
    uVar10 = uVar14 * 2 + 0xf;
    if (uVar10 <= uVar14 * 2) {
        uVar10 = 0xffffffffffffff0;
    }
    uVar10 = uVar10 & 0xfffffffffffffff0;
    *(puVar12 + iVar7 + iVar13 + iVar6 + -8) = 0x18024d323;
    fcn.1802a2b80();
    iVar5 = -uVar10;
    arg1_00 = puVar12 + iVar5 + iVar7 + iVar4 + 0x50;
    if (0 < uVar14) {
        *(puVar12 + iVar5 + iVar7 + iVar4 + -8) = 0x18024d349;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1_00,uVar14,0x1802cc7f0,0xffffffffffffffff);
    }
    *(puVar12 + iVar5 + iVar7 + iVar4 + -8) = 0x18024d35d;
    sub.VCRUNTIME140.dll_memset(&global.0x180331d80,0,0x7054);
    if ((puVar2 == NULL) || (puVar3 == NULL)) {
        *(puVar12 + iVar5 + iVar7 + iVar4 + 0x20) = puVar1;
        *(puVar12 + iVar5 + iVar7 + iVar4 + -8) = 0x18024d3af;
        sym.sfzplane_x64.dll_SfMsgBox_CustomF
                  (arg1_00,*(puVar12 + iVar5 + iVar7 + iVar4 + 0x20),*(puVar12 + iVar5 + iVar7 + iVar4 + 0x28),
                   *(puVar12 + iVar5 + iVar7 + iVar4 + 0x30),*(puVar12 + iVar5 + iVar7 + iVar4 + 0x38),
                   *(puVar12 + iVar5 + iVar7 + iVar4 + 0x40),*(puVar12 + iVar5 + iVar7 + iVar4 + 0x50));
    }
    else {
        *(puVar12 + iVar5 + iVar7 + iVar4 + 0x40) = puVar1;
        *(puVar12 + iVar5 + iVar7 + iVar4 + 0x38) = arg1_00;
        *(puVar12 + iVar5 + iVar7 + iVar4 + 0x30) = puVar3;
        *(puVar12 + iVar5 + iVar7 + iVar4 + 0x28) = puVar2;
        *(puVar12 + iVar5 + iVar7 + iVar4 + 0x20) = 0;
        *(puVar12 + iVar5 + iVar7 + iVar4 + -8) = 0x18024d396;
        sym.sfzplane_x64.dll_SfMsgBox_CustomExLinkF
                  (*(puVar12 + iVar5 + iVar7 + iVar4 + 0x28),*(puVar12 + iVar5 + iVar7 + iVar4 + 0x30),
                   *(puVar12 + iVar5 + iVar7 + iVar4 + 0x38),*(puVar12 + iVar5 + iVar7 + iVar4 + 0x40),
                   *(puVar12 + iVar5 + iVar7 + iVar4 + 0x48),*(puVar12 + iVar5 + iVar7 + iVar4 + 0x50));
    }
    uVar14 = uStack_48;
    *(puVar12 + iVar5 + iVar7 + iVar4 + -8) = 0x18024d3be;
    uVar9 = fcn.1802a2a80(uVar14 ^ aiStack_d8);
    return uVar9;
}

