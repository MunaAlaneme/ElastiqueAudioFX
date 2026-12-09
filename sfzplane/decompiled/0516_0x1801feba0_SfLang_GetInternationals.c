
//WARNING: Variable defined which should be unmapped: var_27h

void sym.sfzplane_x64.dll_SfLang_GetInternationals(int64_t arg1,void *s2)

{
    int iVar1;
    int64_t iVar2;
    int *piVar3;
    uint32_t uVar4;
    int64_t iVar5;
    int64_t var_27h;
    uchar auStack_108 [32];
    ulong uStack_e8;
    ulong uStack_e0;
    ulong uStack_d8;
    uchar auStack_c8 [16];
    int aiStack_b8 [17];
    int lpLCData;
    int64_t var_59h;
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_108;
    if (arg1 == 0) {
        sub.VCRUNTIME140.dll_memset(&global.0x18032f5b0,0,0x31c);
        global.0x18032f5b0 = 0x31c;
        global.0x18032f5b4 = (*_sym.imp.KERNEL32.dll_GetSystemDefaultLCID)();
        (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,1,auStack_c8);
        global.0x18032f5b8 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtoi)(auStack_c8);
        global.0x18032f63c = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,2,0x18032f5bc);
        global.0x18032f63c = global.0x18032f63c + -1;
        global.0x18032f6c0 = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0x1001,0x18032f640,0x40);
        global.0x18032f6c0 = global.0x18032f6c0 + -1;
        (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,5,auStack_c8);
        global.0x18032f6c4 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtoi)(auStack_c8);
        global.0x18032f748 = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,6,0x18032f6c8);
        global.0x18032f748 = global.0x18032f748 + -1;
        global.0x18032f7cc = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0x1002,0x18032f74c,0x40);
        global.0x18032f7cc = global.0x18032f7cc + -1;
        global.0x18032f7e0 = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0x51,0x18032f7d0);
        iVar5 = -1;
        global.0x18032f7f4 = 1;
        global.0x18032f7e0 = global.0x18032f7e0 + -1;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x18032f7e4,8,0x1802cc118,0xffffffffffffffff);
        global.0x18032f808 = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0xf,&global.0x18032f7f8,8);
        global.0x18032f808 = global.0x18032f808 + -1;
        global.0x18032f81c = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0xe,&global.0x18032f80c,8);
        global.0x18032f81c = global.0x18032f81c + -1;
        iVar1 = fcn.180205aa0(&global.0x18032f7f8,&global.0x18032f80c,global.0x18032f808);
        if (iVar1 == 0) {
            global.0x18032f80c = 0x2e;
            global.0x18032f81c = 1;
            if (global.0x18032f7f8 == 0x2e) {
                global.0x18032f80c = 0x2c;
            }
            global.0x18032f80e = 0;
        }
        (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0x10,auStack_c8);
        global.0x18032f820 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtoi)(auStack_c8);
        (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0x11,auStack_c8);
        global.0x18032f824 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtoi)(auStack_c8);
        (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0x12,auStack_c8);
        global.0x18032f828 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtoi)(auStack_c8);
        global.0x18032f83c = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0x1e,0x18032f82c);
        global.0x18032f83c = global.0x18032f83c + -1;
        global.0x18032f850 = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0xc,0x18032f840);
        global.0x18032f850 = global.0x18032f850 + -1;
        (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(0x400,0xd,auStack_c8);
        global.0x18032f854 = (*_sym.imp.api_ms_win_crt_convert_l1_1_0.dll__wtoi)(auStack_c8);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x18032f858,8,0x1802cc11c,0xffffffffffffffff);
        iVar2 = -1;
        do {
            iVar2 = iVar2 + 1;
        } while (*(iVar2 * 2 + 0x18032f858) != 0);
        global.0x18032f868 = iVar2;
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc120,0x18032f858);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x18032f86c,8,0x1802cc138,0xffffffffffffffff);
        iVar2 = -1;
        do {
            iVar2 = iVar2 + 1;
        } while (*(iVar2 * 2 + 0x18032f86c) != 0);
        global.0x18032f87c = iVar2;
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc140,0x18032f86c);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                  (0x18032f880,8,&global.s2.0x1802cc15c,0xffffffffffffffff);
        iVar2 = -1;
        do {
            iVar2 = iVar2 + 1;
        } while (*(iVar2 * 2 + 0x18032f880) != 0);
        global.0x18032f890 = iVar2;
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc160,0x18032f880);
        piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                           (global.0x18032f470,global.0x1802cc480);
        uStack_d8 = 0x18032f86c;
        uStack_e0 = 0x18032f858;
        uStack_e8 = 0x18032f858;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_b8,0x40,0,piVar3);
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc178,aiStack_b8);
        uStack_d8 = 0x18032f880;
        uStack_e0 = 0x18032f858;
        uStack_e8 = 0x18032f858;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_b8,0x40,0,piVar3);
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc1a0,aiStack_b8);
        piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                           (global.0x18032f470,global.0x1802cc488);
        uStack_d8 = 0x18032f86c;
        uStack_e0 = 0x18032f858;
        uStack_e8 = 0x18032f858;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_b8,0x40,0,piVar3);
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc1c8,aiStack_b8);
        uStack_d8 = 0x18032f880;
        uStack_e0 = 0x18032f858;
        uStack_e8 = 0x18032f858;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_b8,0x40,0,piVar3);
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc200,aiStack_b8);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x18032f8a4,8,0x1802cc138,0xffffffffffffffff);
        iVar2 = -1;
        do {
            iVar2 = iVar2 + 1;
        } while (*(iVar2 * 2 + 0x18032f8a4) != 0);
        global.0x18032f8b4 = iVar2;
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc230,0x18032f8a4);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x18032f8b8,8,0x1802cc138,0xffffffffffffffff);
        do {
            iVar5 = iVar5 + 1;
        } while (*(iVar5 * 2 + 0x18032f8b8) != 0);
        global.0x18032f8c8 = iVar5;
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc238,0x18032f8b8);
        piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                           (global.0x18032f470,global.0x1802cc490);
        uStack_e0 = 0x18032f8b8;
        uStack_e8 = 0x18032f8a4;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_b8,0x40,0,piVar3);
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc240,aiStack_b8);
        piVar3 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                           (global.0x18032f470,global.0x1802cc498);
        uStack_e0 = 0x18032f8b8;
        uStack_e8 = 0x18032f8a4;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_b8,0x40,0,piVar3);
        sym.sfzplane_x64.dll_SfPrintF_AddToken(0x1802cc260,aiStack_b8);
    }
    else {
        uVar4 = s2;
        if (0x31b < uVar4) {
            uVar4 = 0x31c;
        }
        sub.VCRUNTIME140.dll_memcpy(arg1,&global.0x18032f5b0,uVar4);
        *arg1 = uVar4;
    }
    fcn.1802a2a80(uStack_38 ^ auStack_108);
    return;
}

