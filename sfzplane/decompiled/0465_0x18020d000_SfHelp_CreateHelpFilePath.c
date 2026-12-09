
void sym.sfzplane_x64.dll_SfHelp_CreateHelpFilePath(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint64_t arg1_00;
    int64_t iVar2;
    int iVar3;
    char16_t *pcVar4;
    int iVar5;
    int64_t in_stack_00000028;
    int in_stack_00000030;
    uchar auStack_278 [32];
    ushort auStack_258 [8];
    int aiStack_248 [132];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    iVar5 = arg4;
    iVar1 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    iVar3 = arg1;
    if ((iVar1 != 0) && (iVar3 == 0)) {
        *arg3 = 0;
        goto code_r0x00018020d167;
    }
    auStack_258[0] = 0;
    sym.sfzplane_x64.dll_SfLang_GetLangAbbrev(global.0x18032f470,auStack_258,4);
    sym.sfzplane_x64.dll_SfGetModuleFileName(arg2,arg3,arg4 & 0xffffffff);
    fcn.18020e260(arg3,arg4 & 0xffffffff,0x1802ccb38,0x1802cca58);
    arg1_00 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg3);
    if ((in_stack_00000028 != 0) && (iVar1 = iVar5 - (arg1_00 - arg3 >> 1), 0 < iVar1)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1_00,iVar1,in_stack_00000028);
    }
    iVar2 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(arg1_00);
    iVar1 = iVar5 - (iVar2 - arg3 >> 1);
    if (iVar3 == 0) {
        if (0 < iVar1) {
            pcVar4 = L".hlp";
            goto code_r0x00018020d0fe;
        }
    }
    else if ((iVar3 == 1) && (0 < iVar1)) {
        pcVar4 = L".chm";
code_r0x00018020d0fe:
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar2,iVar1,pcVar4);
    }
    fcn.18020e260(arg3,arg4 & 0xffffffff,0x1802cca58,0);
    if (in_stack_00000030 == 0) {
        iVar1 = fcn.18020da00(arg3,aiStack_248,0x104,auStack_258);
        if ((iVar1 != 0) && (0 < iVar5)) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,iVar5,aiStack_248,0xffffffffffffffff);
        }
    }
code_r0x00018020d167:
    fcn.1802a2a80(uStack_38 ^ auStack_278);
    return;
}

