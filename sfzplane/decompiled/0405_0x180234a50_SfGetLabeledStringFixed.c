
void sym.sfzplane_x64.dll_SfGetLabeledStringFixed(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int *arg1_00;
    int iVar1;
    uchar auStack_88 [32];
    int iStack_68;
    int aiStack_58 [2];
    int iStack_50;
    int16_t iStack_4c;
    uint64_t uStack_20;
    
    uStack_20 = global.hTemplateFile.0x180327f38 ^ auStack_88;
    if ((arg3 != 0) && (arg1 <= arg3)) {
        sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,global.0x1802cc390);
        goto code_r0x000180234b71;
    }
    arg1_00 = sym.sfzplane_x64.dll_SfGetTempStringBuffer(global.0x18032f470,0x18);
    if (arg1_00 == NULL) {
        sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,global.0x1802cc388);
        goto code_r0x000180234b71;
    }
    iVar1 = arg2;
    if (iVar1 < 0) {
code_r0x000180234b03:
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&iStack_50,0x18,0x1802cd8a8,0xffffffffffffffff);
    }
    else {
        if (9 < iVar1) {
            iVar1 = 9;
        }
        if (iVar1 == 0) goto code_r0x000180234b03;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(&iStack_50,0x18,L"$.Xz",0xffffffffffffffff);
        iStack_4c = iVar1 + 0x30;
    }
    iStack_68 = arg1;
    sym.sfzplane_x64.dll_SfCchPrintF(arg1_00,0x18,aiStack_58,&iStack_50);
    if (arg4 != 0) {
        if (0 < 0x18 - aiStack_58[0]) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (arg1_00 + aiStack_58[0] * 2,0x18 - aiStack_58[0],arg4,0xffffffffffffffff);
        }
    }
code_r0x000180234b71:
    fcn.1802a2a80(uStack_20 ^ auStack_88);
    return;
}

