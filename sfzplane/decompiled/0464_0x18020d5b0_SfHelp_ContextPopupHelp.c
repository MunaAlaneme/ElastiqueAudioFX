
void sym.sfzplane_x64.dll_SfHelp_ContextPopupHelp
               (int64_t arg1,HWND arg2,int64_t arg3,int64_t arg4,int64_t arg_200h,int64_t arg_208h)

{
    HWND HVar1;
    int iVar2;
    code *pcVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    int iVar7;
    uint64_t uVar8;
    uint uVar9;
    int *in_stack_00000028;
    int64_t in_stack_00000030;
    int64_t var_190h;
    uchar auStack_2d8 [32];
    HWND HStack_2b8;
    ulong uStack_2a8;
    ulong uStack_2a0;
    uint64_t uStack_298;
    ulong uStack_290;
    ulong uStack_288;
    ulong uStack_280;
    ulong uStack_278;
    ulong uStack_270;
    char16_t *pcStack_268;
    int16_t aiStack_258 [232];
    int lpszHelp;
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_2d8;
    uVar8 = arg3 & 0xffffffff;
    HStack_2b8 = arg2;
    iVar2 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    iVar7 = arg1;
    if ((iVar2 != 0) && (iVar7 == 0)) goto code_r0x00018020d82a;
    uVar9 = 0;
    if (in_stack_00000030 != 0) goto code_r0x00018020d65c;
    iVar2 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    if ((iVar2 != 0) && (iVar7 == 0)) goto code_r0x00018020d82a;
    if (iVar7 == 0) {
        in_stack_00000030 = 0x18032f950;
code_r0x00018020d65c:
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                  (aiStack_258,0x104,in_stack_00000030,0xffffffffffffffff);
    }
    else if (iVar7 == 1) {
        in_stack_00000030 = 0x18032fb60;
        goto code_r0x00018020d65c;
    }
    if (aiStack_258[0] == 0) goto code_r0x00018020d82a;
    if ((iVar7 == 0) && (in_stack_00000028 == NULL)) {
        uVar8 = 0;
        uVar9 = 2;
    }
    else {
        if (arg4 + 1U < 2) goto code_r0x00018020d82a;
        if (iVar7 == 0) {
            uVar9 = 8;
        }
        else if (iVar7 == 1) {
            uVar9 = 0xe;
        }
        iVar2 = *in_stack_00000028;
        uVar5 = 0;
        if (iVar2 != 0) {
            uVar6 = 0;
            do {
                if (iVar2 == arg4) {
                    uVar8 = in_stack_00000028[uVar6 * 2 + 1];
                    break;
                }
                uVar4 = uVar5 + 1;
                uVar5 = uVar4;
                uVar6 = uVar4;
                iVar2 = in_stack_00000028[uVar5 * 2];
            } while (iVar2 != 0);
        }
        if (uVar8 == 0) goto code_r0x00018020d82a;
    }
    if (iVar7 == 0) {
        (*_sym.imp.USER32.dll_WinHelpW)(HStack_2b8,aiStack_258,uVar9,uVar8);
    }
    else if (iVar7 == 1) {
        uStack_2a8 = 0x48;
        uStack_2a0 = 0;
        uStack_290 = 0;
        uStack_288 = 0;
        uStack_280 = 0;
        uStack_278 = 0;
        uStack_270 = 0;
        pcStack_268 = NULL;
        uStack_298 = uVar8;
        (*_sym.imp.USER32.dll_GetCursorPos)(&uStack_288);
        uStack_278 = *0x1802ccba0;
        uStack_270 = *0x1802ccba8;
        pcStack_268 = L"MS Shell Dlg, 8";
        uStack_280 = 0xffffffffffffffff;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_258,0x104,L"::/Popup.txt",0xffffffffffffffff);
        if ((global.hLibModule.0x18032f940 != 0) ||
           (global.hLibModule.0x18032f940 = fcn.1802070a0(0x1802cc8b8), global.hLibModule.0x18032f940 != 0)) {
            pcVar3 = (*_sym.imp.KERNEL32.dll_GetProcAddress)(global.hLibModule.0x18032f940,"HtmlHelpW");
            HVar1 = HStack_2b8;
            if (pcVar3 != NULL) {
                (*pcVar3)(HStack_2b8,aiStack_258,uVar9,&uStack_2a8);
                (*_sym.imp.USER32.dll_SetFocus)(HVar1);
                goto code_r0x00018020d82a;
            }
            (*_sym.imp.KERNEL32.dll_FreeLibrary)(global.hLibModule.0x18032f940);
        }
        (*_sym.imp.USER32.dll_SetFocus)(HStack_2b8);
    }
code_r0x00018020d82a:
    fcn.1802a2a80(uStack_48 ^ auStack_2d8);
    return;
}

