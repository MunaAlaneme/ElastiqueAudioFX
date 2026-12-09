
void sym.sfzplane_x64.dll_SfHelp_CreateSharedHelpFilePath(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int16_t iVar1;
    int64_t *piVar2;
    int64_t *piVar3;
    bool bVar4;
    int64_t *arg1_00;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    ulong uVar8;
    int16_t *piVar9;
    char16_t *pcVar10;
    int iVar11;
    int64_t in_stack_00000028;
    int in_stack_00000030;
    int64_t s;
    int64_t var_390h;
    uchar auStack_4d8 [32];
    char16_t **ppcStack_4b8;
    uint *puStack_4b0;
    uchar uStack_4a8;
    char16_t *pcStack_4a0;
    char16_t *pcStack_498;
    uint uStack_490;
    int iStack_48c;
    int64_t iStack_488;
    HMODULE HStack_480;
    int64_t *piStack_478;
    ulong uStack_470;
    char16_t *apcStack_468 [66];
    uchar auStack_258 [528];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_4d8;
    iVar11 = arg4;
    iStack_488 = in_stack_00000028;
    iStack_48c = arg1;
    HStack_480 = arg2;
    iVar5 = sym.sfzplane_x64.dll_SfOSVersionOK(7,0);
    if ((iVar5 == 0) || (arg1 != 0)) {
        pcStack_4a0 = L"Software\\WOW6432Node\\BorisFX\\Sound Forge Help";
        pcStack_498 = L"Software\\WOW6432Node\\BorisFX\\Sound Forge Audio Studio Help";
        piStack_478 = NULL;
        uStack_470 = 0;
        piStack_478 = fcn.18020f830(&piStack_478,0,0);
        ppcStack_4b8 = CONCAT71(ppcStack_4b8._1_7_,uStack_4a8);
        fcn.18020ed10(&piStack_478,*piStack_478,&pcStack_4a0,&uStack_490);
        arg1_00 = piStack_478;
        bVar4 = false;
        for (piVar2 = *piStack_478; piVar2 != arg1_00; piVar2 = *piVar2) {
            ppcStack_4b8 = &pcStack_4a0;
            pcStack_4a0 = NULL;
            iVar5 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(0xffffffff80000002,piVar2[2],0,0x20019);
            if (iVar5 == 0) {
                puStack_4b0 = &uStack_490;
                uStack_490 = 0x104;
                ppcStack_4b8 = apcStack_468;
                iVar5 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(pcStack_4a0,L"HelpFolder",0,0);
                if (((iVar5 == 0) &&
                    (uVar6 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)(apcStack_468), uVar6 != 0xffffffff)) &&
                   ((uVar6 & 0x10) != 0)) {
                    iVar7 = -1;
                    do {
                        iVar7 = iVar7 + 1;
                    } while (*(apcStack_468 + iVar7 * 2) != 0);
                    iVar5 = iVar11 - iVar7;
                    if (0 < iVar5) {
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (arg3,iVar5,apcStack_468,0xffffffffffffffff);
                    }
                    sym.sfzplane_x64.dll_SfAddSlashToPathName(arg3,arg4 & 0xffffffff);
                    if (in_stack_00000028 == 0) {
                        sub.VCRUNTIME140.dll_memset(auStack_258,0,0x208);
                        sym.sfzplane_x64.dll_SfGetModuleFileName(HStack_480,auStack_258,arg4 & 0xffffffff);
                        iVar7 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(arg3);
                        iVar5 = iVar11 - (iVar7 - arg3 >> 1);
                        uVar8 = sym.sfzplane_x64.dll_SfGetFileNamePtrW(auStack_258);
                        if (0 < iVar5) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (iVar7,iVar5,uVar8,0xffffffffffffffff);
                        }
                        in_stack_00000028 = iStack_488;
                    }
                    else {
                        iVar7 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(arg3);
                        iVar5 = iVar11 - (iVar7 - arg3 >> 1);
                        if (0 < iVar5) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (iVar7,iVar5,in_stack_00000028,0xffffffffffffffff);
                        }
                    }
                    piVar9 = sub.VCRUNTIME140.dll_wcsstr(arg3,&global.s2.0x1802cca20);
                    if (piVar9 != NULL) {
                        iVar7 = L".dll" - piVar9;
                        do {
                            iVar1 = *(piVar9 + iVar7);
                            *piVar9 = iVar1;
                            piVar9 = piVar9 + 1;
                        } while (iVar1 != 0);
                    }
                    iVar7 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(arg3);
                    iVar5 = iVar11 - (iVar7 - arg3 >> 1);
                    if (iStack_48c == 0) {
                        if (0 < iVar5) {
                            pcVar10 = L".hlp";
                            goto code_r0x00018020ccde;
                        }
                    }
                    else if ((iStack_48c == 1) && (0 < iVar5)) {
                        pcVar10 = L".chm";
code_r0x00018020ccde:
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (iVar7,iVar5,pcVar10,0xffffffffffffffff);
                    }
                    if (in_stack_00000030 == 0) {
                        piStack_478 = NULL;
                        sym.sfzplane_x64.dll_SfLang_GetLangAbbrev(global.0x18032f470,&piStack_478,4);
                        iVar5 = fcn.18020da00(arg3,apcStack_468,0x104,&piStack_478);
                        if ((iVar5 != 0) && (0 < iVar11)) {
                            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                      (arg3,iVar11,apcStack_468,0xffffffffffffffff);
                        }
                    }
                    uVar6 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)(arg3);
                    if ((uVar6 == 0xffffffff) || (bVar4 = true, (uVar6 & 0x10) != 0)) {
                        bVar4 = false;
                    }
                }
                (*_sym.imp.ADVAPI32.dll_RegCloseKey)(pcStack_4a0);
                if (bVar4) break;
            }
            else {
                (*_sym.imp.ADVAPI32.dll_RegCloseKey)();
            }
        }
        piVar2 = *arg1_00;
        *arg1_00 = arg1_00;
        arg1_00[1] = arg1_00;
        while (piVar2 != arg1_00) {
            piVar3 = *piVar2;
            fcn.1802a29ec(piVar2);
            piVar2 = piVar3;
        }
        fcn.1802a29ec(arg1_00);
    }
    else {
        *arg3 = 0;
    }
    fcn.1802a2a80(uStack_48 ^ auStack_4d8);
    return;
}

