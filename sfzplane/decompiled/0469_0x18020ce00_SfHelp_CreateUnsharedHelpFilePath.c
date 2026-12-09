
void sym.sfzplane_x64.dll_SfHelp_CreateUnsharedHelpFilePath(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    ushort *puVar2;
    ulong uVar3;
    int64_t iVar4;
    int64_t iVar5;
    char16_t *pcVar6;
    int iVar7;
    uchar auStack_4a8 [32];
    ulong uStack_488;
    uint uStack_480;
    ushort auStack_478 [8];
    uchar auStack_468 [528];
    int aiStack_258 [132];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_4a8;
    iVar7 = arg4;
    iVar1 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    if ((iVar1 == 0) || (arg1 != 0)) {
        uStack_480 = 0;
        uStack_488 = 0;
        sym.sfzplane_x64.dll_SfHelp_CreateHelpFilePath(arg1 & 0xffffffff,arg2,arg3,arg4 & 0xffffffff);
        iVar1 = sym.sfzplane_x64.dll_SfDoesFileExist(arg3,0);
        if (iVar1 == 0) {
            sym.sfzplane_x64.dll_SfGetModuleFileName(arg2,auStack_468,0x104);
            sym.sfzplane_x64.dll_SfGetModuleFileName(0,arg3,arg4 & 0xffffffff);
            puVar2 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg3);
            *puVar2 = 0;
            if (arg3 == 0) {
                iVar5 = 0;
            }
            else {
                iVar5 = -1;
                do {
                    iVar5 = iVar5 + 1;
                } while (*(arg3 + iVar5 * 2) != 0);
            }
            iVar1 = (iVar7 - iVar5) + -1;
            uVar3 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(auStack_468);
            if (0 < iVar1) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar2,iVar1,uVar3,0xffffffffffffffff);
            }
            puVar2 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(arg3);
            pcVar6 = L".hlp";
            *puVar2 = 0;
            if (arg1 == 1) {
                pcVar6 = L".chm";
            }
            if (arg3 == 0) {
                iVar5 = 0;
            }
            else {
                iVar5 = -1;
                do {
                    iVar5 = iVar5 + 1;
                } while (*(arg3 + iVar5 * 2) != 0);
            }
            iVar4 = -1;
            do {
                iVar4 = iVar4 + 1;
            } while (pcVar6[iVar4] != L'\0');
            iVar1 = ((iVar7 - iVar4) - iVar5) + -1;
            if (0 < iVar1) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(puVar2,iVar1,pcVar6,0xffffffffffffffff);
            }
            auStack_478[0] = 0;
            sym.sfzplane_x64.dll_SfLang_GetLangAbbrev(global.0x18032f470,auStack_478,4);
            iVar1 = fcn.18020da00(arg3,aiStack_258,0x104,auStack_478);
            if ((iVar1 != 0) && (0 < iVar7)) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,iVar7,aiStack_258,0xffffffffffffffff);
            }
            sym.sfzplane_x64.dll_SfDoesFileExist(arg3,0);
        }
    }
    else {
        *arg3 = 0;
    }
    fcn.1802a2a80(uStack_48 ^ auStack_4a8);
    return;
}

