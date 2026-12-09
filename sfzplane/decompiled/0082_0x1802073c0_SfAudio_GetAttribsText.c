
void sym.sfzplane_x64.dll_SfAudio_GetAttribsText(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint16_t uVar1;
    uint16_t uVar2;
    uint32_t uVar3;
    bool bVar4;
    int iVar5;
    ulong uVar6;
    int *piVar7;
    int64_t iVar8;
    int16_t iVar9;
    int iVar10;
    uchar auStack_1e8 [32];
    uint32_t uStack_1c8;
    uint32_t uStack_1c0;
    int *piStack_1b8;
    uint auStack_1a8 [2];
    uint32_t uStack_1a0;
    int64_t iStack_198;
    int iStack_190;
    uchar auStack_18c [260];
    int aiStack_88 [16];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_1e8;
    iVar10 = arg3;
    iVar5 = sym.sfzplane_x64.dll__SfAudio_IsCompressed__YAHPEBUtWAVEFORMATEX___Z(arg1);
    if (iVar5 != 0) {
        sub.VCRUNTIME140.dll_memset(auStack_1a8,0,0x11c);
        uStack_1a0 = *arg1;
        auStack_1a8[0] = 0x11c;
        if ((*arg1 - 1 & 0xfffd) == 0) {
            iStack_190 = 0x10;
        }
        else {
            iStack_190 = *(arg1 + 0x10) + 0x12;
        }
        iStack_198 = arg1;
        iVar5 = sub.MSACM32.dll_acmFormatDetailsW(0,auStack_1a8,1);
        if (((iVar5 == 0) && (arg2 != 0)) && (0 < iVar10)) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar10,auStack_18c,0xffffffffffffffff);
        }
        if (((iVar5 != 0) && (arg2 != 0)) &&
           (uVar6 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,0x180353250)
           , 0 < iVar10)) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar10,uVar6,0xffffffffffffffff);
        }
        goto code_r0x0001802076c3;
    }
    iVar9 = *arg1;
    uVar3 = *(arg1 + 4);
    uVar1 = *(arg1 + 0xe);
    uVar2 = *(arg1 + 2);
    if (uVar2 == 1) {
        iVar8 = 0x1803532f0;
code_r0x000180207635:
        sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,iVar8);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_88,0x20);
    }
    else {
        if (uVar2 == 2) {
            iVar8 = 0x180353390;
            goto code_r0x000180207635;
        }
        if ((uVar2 == 6) || (uVar2 == 8)) {
            bVar4 = false;
            if ((iVar9 == -2) && (0x15 < *(arg1 + 0x10))) {
                iVar5 = *(arg1 + 0x14);
                if ((iVar5 == 0x3f) || (iVar5 == 0x60f)) {
                    if (uVar2 == 6) {
                        iVar8 = 0x180353610;
                        goto code_r0x0001802075a0;
                    }
                }
                else if (((iVar5 == 0xff) || (iVar5 == 0x63f)) && (uVar2 == 8)) {
                    iVar8 = 0x1803536b0;
code_r0x0001802075a0:
                    sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,iVar8);
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_88,0x20);
                    bVar4 = true;
                }
                iVar8 = global.0x1802cac68 - *(arg1 + 0x18);
                if (iVar8 == 0) {
                    iVar8 = global.0x1802cac70 - *(arg1 + 0x20);
                }
                iVar9 = 1;
                if (iVar8 == 0) {
                    iVar9 = 3;
                }
                if (bVar4) goto code_r0x00018020765d;
            }
            uVar2 = *(arg1 + 2);
            piVar7 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                               (global.0x18032f470,0x180353430);
            uStack_1c8 = uVar2;
            sym.sfzplane_x64.dll_SfCchPrintF(aiStack_88,0x20,0,piVar7);
        }
        else {
            piVar7 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z
                               (global.0x18032f470,0x180353430);
            uStack_1c8 = uVar2;
            sym.sfzplane_x64.dll_SfCchPrintF(aiStack_88,0x20,0,piVar7);
        }
    }
code_r0x00018020765d:
    if (arg2 != 0) {
        iVar8 = 0x1803534d0;
        if (iVar9 == 3) {
            iVar8 = 0x180353570;
        }
        piVar7 = sym.sfzplane_x64.dll__SfGetString__YAPEB_WPEAUHSFLANG____PEBQEB_W_Z(global.0x18032f470,iVar8);
        piStack_1b8 = aiStack_88;
        uStack_1c0 = uVar1;
        uStack_1c8 = uVar3;
        sym.sfzplane_x64.dll_SfCchPrintF(arg2,arg3 & 0xffffffff,0,piVar7);
    }
code_r0x0001802076c3:
    fcn.1802a2a80(uStack_48 ^ auStack_1e8);
    return;
}

