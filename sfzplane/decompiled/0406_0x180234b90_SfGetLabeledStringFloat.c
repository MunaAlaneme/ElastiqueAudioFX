
void sym.sfzplane_x64.dll_SfGetLabeledStringFloat(ulong noname_0,int64_t arg1,ulong noname_2,int64_t arg2)

{
    int *arg1_00;
    int iVar1;
    int *arg4;
    float in_XMM0_Da;
    float in_XMM2_Da;
    uchar auStack_98 [32];
    float8 fStack_78;
    int aiStack_68 [2];
    int iStack_60;
    int16_t iStack_5c;
    uint64_t uStack_30;
    
    uStack_30 = global.hTemplateFile.0x180327f38 ^ auStack_98;
    if ((in_XMM2_Da != 0.0) && (in_XMM0_Da <= in_XMM2_Da)) {
        sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,global.0x1802cc390);
        goto code_r0x000180234cc1;
    }
    arg1_00 = sym.sfzplane_x64.dll_SfGetTempStringBuffer(global.0x18032f470,0x18);
    if (arg1_00 == NULL) {
        sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,global.0x1802cc388);
        goto code_r0x000180234cc1;
    }
    iVar1 = arg1;
    if (iVar1 < 0) {
code_r0x000180234c69:
        arg4 = 0x1802cd8a8;
        fStack_78 = CONCAT44(fStack_78._4_4_,in_XMM0_Da);
    }
    else {
        if (9 < iVar1) {
            iVar1 = 9;
        }
        if (iVar1 == 0) goto code_r0x000180234c69;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&iStack_60,0x18,L"$.Xf",0xffffffffffffffff);
        arg4 = &iStack_60;
        fStack_78 = in_XMM0_Da;
        iStack_5c = iVar1 + 0x30;
    }
    sym.sfzplane_x64.dll_SfCchPrintF(arg1_00,0x18,aiStack_68,arg4);
    if (arg2 != 0) {
        if (0 < 0x18 - aiStack_68[0]) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (arg1_00 + aiStack_68[0] * 2,0x18 - aiStack_68[0],arg2,0xffffffffffffffff);
        }
    }
code_r0x000180234cc1:
    fcn.1802a2a80(uStack_30 ^ auStack_98);
    return;
}

