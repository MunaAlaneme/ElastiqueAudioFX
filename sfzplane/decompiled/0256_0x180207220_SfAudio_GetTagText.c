
void sym.sfzplane_x64.dll_SfAudio_GetTagText(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    ulong uVar2;
    int64_t arg2_00;
    int iVar3;
    int64_t iVar4;
    int iVar5;
    uchar auStack_c8 [32];
    uint auStack_a8 [2];
    int iStack_a0;
    uchar auStack_90 [104];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_c8;
    iVar5 = arg3;
    iVar4 = iVar5;
    iVar1 = arg1;
    if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 - 0xfe00U < 3)) {
        if (iVar1 == 1) {
            arg2_00 = 0x180352e90;
        }
        else if (iVar1 == 3) {
            arg2_00 = 0x180352f30;
        }
        else if (iVar1 == 0xfe00) {
            arg2_00 = 0x180352fd0;
        }
        else if (iVar1 == 0xfe01) {
            arg2_00 = 0x180353070;
        }
        else if (iVar1 == 0xfe02) {
            arg2_00 = 0x180353110;
        }
        else {
            arg2_00 = 0x1803531b0;
        }
        uVar2 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,arg2_00);
        if ((arg2 != 0) && (0 < iVar5)) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar4,uVar2,0xffffffffffffffff);
        }
    }
    else {
        sub.VCRUNTIME140.dll_memset(auStack_a8,0,0x78);
        auStack_a8[0] = 0x78;
        iStack_a0 = iVar1;
        iVar1 = sub.MSACM32.dll_acmFormatTagDetailsW(0,auStack_a8,1);
        if (((iVar1 == 0) && (arg2 != 0)) && (0 < iVar5)) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar4,auStack_90,0xffffffffffffffff);
        }
        iVar3 = -0x7fffbffb;
        if (iVar1 == 0) {
            iVar3 = 0;
        }
        if (((iVar3 != 0) && (arg2 != 0)) &&
           (uVar2 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,0x180353250)
           , 0 < iVar5)) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar4,uVar2,0xffffffffffffffff);
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_c8);
    return;
}

