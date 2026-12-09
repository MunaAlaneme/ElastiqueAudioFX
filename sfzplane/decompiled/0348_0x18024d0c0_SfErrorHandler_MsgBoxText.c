
void sym.sfzplane_x64.dll_SfErrorHandler_MsgBoxText(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar *puVar1;
    uchar *puVar2;
    uchar *puVar3;
    uchar *arg1_00;
    int iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int64_t iVar8;
    uint64_t uVar9;
    int64_t iVar10;
    uchar *puVar11;
    int64_t iVar12;
    uint32_t uVar13;
    int64_t s;
    int64_t var_90h;
    int64_t var_a0h;
    int64_t var_f8h;
    ulong uStack_130;
    uchar auStack_128 [80];
    int64_t aiStack_d8 [2];
    int16_t aiStack_c8 [64];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ aiStack_d8;
    iVar4 = arg4;
    uStack_130 = 0x18024d111;
    aiStack_d8[0] = arg1;
    sub.VCRUNTIME140.dll_memset(aiStack_c8,0,0x80);
    uStack_130 = 0x18024d12c;
    sym.sfzplane_x64.dll__SfLoadString__YAHPEAUHSFLANG____PEBQEB_WPEA_WH_Z
              (global.0x18032f470,global.0x1802cc3a0,aiStack_c8,0x40);
    puVar11 = auStack_128;
    if (0 < global.0x180332d88) {
        iVar6 = -1;
        do {
            iVar6 = iVar6 + 1;
        } while (*(iVar6 * 2 + 0x180332d8c) != 0);
        puVar11 = auStack_128;
        if (iVar6 != 0) {
            uStack_130 = 0x18024d168;
            iVar6 = fcn.1802a2b80();
            iVar6 = -iVar6;
            *(auStack_128 + iVar6 + -8) = 0x18024d185;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_d8 + iVar6,0x2000);
            puVar11 = auStack_128 + iVar6;
        }
    }
    if (iVar4 == 0) {
        iVar6 = 0;
    }
    else {
        iVar6 = -1;
        do {
            iVar6 = iVar6 + 1;
        } while (aiStack_c8[iVar6] != 0);
    }
    if (arg3 == 0) {
        iVar12 = 0;
    }
    else {
        iVar12 = -1;
        do {
            iVar12 = iVar12 + 1;
        } while (*(arg3 + iVar12 * 2) != 0);
    }
    uVar13 = iVar6 + 1 + iVar12;
    uVar9 = uVar13 * 2 + 0xf;
    if (uVar9 <= uVar13 * 2) {
        uVar9 = 0xffffffffffffff0;
    }
    uVar9 = uVar9 & 0xfffffffffffffff0;
    *(puVar11 + -8) = 0x18024d1f6;
    fcn.1802a2b80();
    iVar6 = -uVar9;
    puVar1 = puVar11 + iVar6 + 0x50;
    if (puVar1 != NULL) {
        iVar12 = uVar13;
        if (0 < uVar13) {
            *(puVar11 + iVar6 + -8) = 0x18024d224;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar1,iVar12,0x1802cc00c,0xffffffffffffffff);
        }
        if ((iVar4 != 0) && (0 < uVar13)) {
            *(puVar11 + iVar6 + -8) = 0x18024d244;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar1,iVar12,aiStack_c8,0xffffffffffffffff);
        }
        *(puVar11 + iVar6 + -8) = 0x18024d25a;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(puVar1,iVar12,arg3,0xffffffffffffffff);
    }
    *(puVar11 + iVar6 + -8) = 0x18024d264;
    iVar12 = fcn.1802a2b80();
    iVar12 = -iVar12;
    iVar5 = iVar12 + iVar6;
    puVar2 = puVar11 + iVar12 + iVar6 + 0x50;
    if (puVar2 != NULL) {
        *(puVar11 + iVar12 + iVar6 + -8) = 0x18024d28d;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar2,0x823,0x180336d8c,0xffffffffffffffff);
    }
    *(puVar11 + iVar12 + iVar6 + -8) = 0x18024d297;
    iVar7 = fcn.1802a2b80();
    iVar7 = -iVar7;
    puVar3 = puVar11 + iVar7 + iVar12 + iVar6 + 0x50;
    if (puVar3 != NULL) {
        *(puVar11 + iVar7 + iVar12 + iVar6 + -8) = 0x18024d2c0;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar3,0x800,0x180337dd2,0xffffffffffffffff);
    }
    if (iVar4 == 0) {
        iVar10 = 0;
    }
    else {
        iVar10 = -1;
        do {
            iVar10 = iVar10 + 1;
        } while (aiStack_c8[iVar10] != 0);
    }
    if (arg3 == 0) {
        iVar8 = 0;
    }
    else {
        iVar8 = -1;
        do {
            iVar8 = iVar8 + 1;
        } while (*(arg3 + iVar8 * 2) != 0);
    }
    uVar13 = iVar10 + 1 + iVar8;
    uVar9 = uVar13 * 2 + 0xf;
    if (uVar9 <= uVar13 * 2) {
        uVar9 = 0xffffffffffffff0;
    }
    uVar9 = uVar9 & 0xfffffffffffffff0;
    *(puVar11 + iVar7 + iVar12 + iVar6 + -8) = 0x18024d323;
    fcn.1802a2b80();
    iVar6 = -uVar9;
    arg1_00 = puVar11 + iVar6 + iVar7 + iVar5 + 0x50;
    if (0 < uVar13) {
        *(puVar11 + iVar6 + iVar7 + iVar5 + -8) = 0x18024d349;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1_00,uVar13,0x1802cc7f0,0xffffffffffffffff);
    }
    *(puVar11 + iVar6 + iVar7 + iVar5 + -8) = 0x18024d35d;
    sub.VCRUNTIME140.dll_memset(&global.0x180331d80,0,0x7054);
    if ((puVar2 == NULL) || (puVar3 == NULL)) {
        *(puVar11 + iVar6 + iVar7 + iVar5 + 0x20) = puVar1;
        *(puVar11 + iVar6 + iVar7 + iVar5 + -8) = 0x18024d3af;
        sym.sfzplane_x64.dll_SfMsgBox_CustomF
                  (arg1_00,*(puVar11 + iVar6 + iVar7 + iVar5 + 0x20),*(puVar11 + iVar6 + iVar7 + iVar5 + 0x28),
                   *(puVar11 + iVar6 + iVar7 + iVar5 + 0x30),*(puVar11 + iVar6 + iVar7 + iVar5 + 0x38),
                   *(puVar11 + iVar6 + iVar7 + iVar5 + 0x40),*(puVar11 + iVar6 + iVar7 + iVar5 + 0x50));
    }
    else {
        *(puVar11 + iVar6 + iVar7 + iVar5 + 0x40) = puVar1;
        *(puVar11 + iVar6 + iVar7 + iVar5 + 0x38) = arg1_00;
        *(puVar11 + iVar6 + iVar7 + iVar5 + 0x30) = puVar3;
        *(puVar11 + iVar6 + iVar7 + iVar5 + 0x28) = puVar2;
        *(puVar11 + iVar6 + iVar7 + iVar5 + 0x20) = 0;
        *(puVar11 + iVar6 + iVar7 + iVar5 + -8) = 0x18024d396;
        sym.sfzplane_x64.dll_SfMsgBox_CustomExLinkF
                  (*(puVar11 + iVar6 + iVar7 + iVar5 + 0x28),*(puVar11 + iVar6 + iVar7 + iVar5 + 0x30),
                   *(puVar11 + iVar6 + iVar7 + iVar5 + 0x38),*(puVar11 + iVar6 + iVar7 + iVar5 + 0x40),
                   *(puVar11 + iVar6 + iVar7 + iVar5 + 0x48),*(puVar11 + iVar6 + iVar7 + iVar5 + 0x50));
    }
    uVar13 = uStack_48;
    *(puVar11 + iVar6 + iVar7 + iVar5 + -8) = 0x18024d3be;
    fcn.1802a2a80(uVar13 ^ aiStack_d8);
    return;
}

