
void sym.sfzplane_x64.dll_SfHelp_ContextHelp(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t in_stack_00000028;
    int64_t in_stack_00000030;
    uchar auStack_278 [32];
    uint64_t auStack_258 [66];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    iVar1 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    iVar4 = arg1;
    if ((iVar1 != 0) && (iVar4 == 0)) goto code_r0x00018020d582;
    iVar3 = -1;
    if (in_stack_00000028 == 0) {
        iVar1 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
        if (iVar1 == 0) {
            if (iVar4 != 0) goto code_r0x00018020d450;
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_258,0x104,0x18032f950,0xffffffffffffffff);
        }
        else {
            if (iVar4 != 0) {
code_r0x00018020d450:
                if (iVar4 != 1) goto code_r0x00018020d4a3;
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                          (auStack_258,0x104,0x18032fb60,0xffffffffffffffff);
                goto code_r0x00018020d4c3;
            }
            auStack_258[0]._0_2_ = 0;
        }
code_r0x00018020d4a7:
        if (((arg4 & 0xfffffffdU) == 0) && (iVar1 = sym.sfzplane_x64.dll_SfDoesFileExist(auStack_258,0), iVar1 == 0))
        goto code_r0x00018020d582;
    }
    else {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                  (auStack_258,0x104,in_stack_00000028,0xffffffffffffffff);
code_r0x00018020d4a3:
        if (iVar4 == 0) goto code_r0x00018020d4a7;
    }
code_r0x00018020d4c3:
    if (auStack_258[0] == 0) goto code_r0x00018020d582;
    if (iVar4 == 0) {
        (*_sym.imp.USER32.dll_WinHelpW)(arg2,auStack_258,arg4 & 0xffffffffU,arg3);
    }
    else if (iVar4 == 1) {
        iVar2 = (*_sym.imp.USER32.dll_GetDesktopWindow)();
        iVar2 = fcn.18020d850(iVar2,auStack_258,arg4 & 0xffffffffU,arg3);
        if (iVar2 == 0) {
            if ((arg4 == 0xf) && (arg3 != 0)) {
                iVar2 = (*_sym.imp.USER32.dll_GetDesktopWindow)();
                iVar2 = fcn.18020d850(iVar2,auStack_258,0,0);
                if (iVar2 != 0) goto code_r0x00018020d523;
            }
        }
        else {
code_r0x00018020d523:
            (*_sym.imp.USER32.dll_BringWindowToTop)(iVar2);
        }
    }
    if (in_stack_00000030 != 0) {
        do {
            iVar3 = iVar3 + 1;
        } while (*(auStack_258 + iVar3 * 2) != 0);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy)(in_stack_00000030,auStack_258,iVar3);
    }
code_r0x00018020d582:
    fcn.1802a2a80(uStack_48 ^ auStack_278);
    return;
}

