
void sym.sfzplane_x64.dll_SfDeleteFiles(int *arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int16_t *piVar2;
    int *piVar3;
    int16_t *piVar4;
    int *piVar5;
    int iVar7;
    int iVar6;
    int var_180h;
    int lpFileName;
    int64_t var_5a0h;
    uchar auStack_6e8 [32];
    int64_t iStack_6c8;
    uint32_t auStack_6b8 [11];
    uchar auStack_68c [548];
    int aiStack_468 [132];
    int16_t aiStack_258 [264];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_6e8;
    iStack_6c8 = arg2;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_258,0x104,arg1,0xffffffffffffffff);
    if (aiStack_258[0] != 0) {
        piVar4 = aiStack_258;
        iVar6 = 0;
        do {
            iVar7 = iVar6;
            iVar6 = iVar7 + 1;
            if (iVar6 == 0x104) goto code_r0x000180239227;
            piVar2 = piVar4 + 1;
            if (*piVar4 == 0) {
                piVar2 = piVar4;
            }
            piVar4 = piVar2;
        } while (*piVar2 != 0);
        piVar4 = aiStack_258;
        if (aiStack_258 < piVar2) {
            piVar4 = piVar2 + -1;
        }
        if ((*piVar4 != 0x5c) && (iVar7 + 3U < 0x105)) {
            if (*piVar4 != 0) {
                piVar4 = piVar4 + 1;
            }
            piVar4[0] = 0x5c;
            piVar4[1] = 0;
        }
    }
code_r0x000180239227:
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_258,0x104,arg2,0xffffffffffffffff);
    iVar1 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(aiStack_258,auStack_6b8);
    if (iVar1 != -1) {
        do {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_468,0x104,arg1,0xffffffffffffffff);
            if (aiStack_468[0] != 0) {
                piVar5 = aiStack_468;
                iVar6 = 0;
                do {
                    iVar7 = iVar6;
                    iVar6 = iVar7 + 1;
                    if (iVar6 == 0x104) goto code_r0x0001802392f6;
                    piVar3 = piVar5 + 2;
                    if (*piVar5 == 0) {
                        piVar3 = piVar5;
                    }
                    piVar5 = piVar3;
                } while (*piVar3 != 0);
                piVar5 = aiStack_468;
                if (aiStack_468 < piVar3) {
                    piVar5 = piVar3 + -2;
                }
                if ((*piVar5 != 0x5c) && (iVar7 + 3U < 0x105)) {
                    piVar3 = piVar5 + 2;
                    if (*piVar5 == 0) {
                        piVar3 = piVar5;
                    }
                    *piVar3 = 0x5c;
                }
            }
code_r0x0001802392f6:
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_468,0x104,auStack_68c,0xffffffffffffffff);
            if ((auStack_6b8[0] & 0x10) == 0) {
                if ((auStack_6b8[0] & 1) != 0) {
                    (*_sym.imp.KERNEL32.dll_SetFileAttributesW)(aiStack_468,auStack_6b8[0] & 0xfffffffe);
                }
                (*_sym.imp.KERNEL32.dll_DeleteFileW)(aiStack_468);
            }
            iVar6 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iVar1,auStack_6b8);
        } while (iVar6 != 0);
        (*_sym.imp.KERNEL32.dll_FindClose)(iVar1);
        arg2 = iStack_6c8;
    }
    if (arg3 != 0) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_258,0x104,arg1,0xffffffffffffffff);
        if (aiStack_258[0] != 0) {
            piVar4 = aiStack_258;
            iVar6 = 0;
            do {
                iVar7 = iVar6;
                iVar6 = iVar7 + 1;
                if (iVar6 == 0x104) goto code_r0x0001802393fa;
                piVar2 = piVar4 + 1;
                if (*piVar4 == 0) {
                    piVar2 = piVar4;
                }
                piVar4 = piVar2;
            } while (*piVar2 != 0);
            piVar4 = aiStack_258;
            if (aiStack_258 < piVar2) {
                piVar4 = piVar2 + -1;
            }
            if ((*piVar4 != 0x5c) && (iVar7 + 3U < 0x105)) {
                if (*piVar4 != 0) {
                    piVar4 = piVar4 + 1;
                }
                piVar4[0] = 0x5c;
                piVar4[1] = 0;
            }
        }
code_r0x0001802393fa:
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_258,0x104,0x1802ce7a0,0xffffffffffffffff);
        iVar1 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(aiStack_258,auStack_6b8);
        if (iVar1 != -1) {
            do {
                if ((((auStack_6b8[0] & 0x10) != 0) &&
                    (iVar6 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_68c,0x1802cc138), iVar6 != 0)) &&
                   (iVar6 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_68c,0x1802ce7a8), iVar6 != 0)) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_468,0x104,arg1,0xffffffffffffffff)
                    ;
                    if (aiStack_468[0] != 0) {
                        piVar5 = aiStack_468;
                        iVar6 = 0;
                        do {
                            iVar7 = iVar6;
                            iVar6 = iVar7 + 1;
                            if (iVar6 == 0x104) goto code_r0x000180239506;
                            piVar3 = piVar5 + 2;
                            if (*piVar5 == 0) {
                                piVar3 = piVar5;
                            }
                            piVar5 = piVar3;
                        } while (*piVar3 != 0);
                        piVar5 = aiStack_468;
                        if (aiStack_468 < piVar3) {
                            piVar5 = piVar3 + -2;
                        }
                        if ((*piVar5 != 0x5c) && (iVar7 + 3U < 0x105)) {
                            piVar3 = piVar5 + 2;
                            if (*piVar5 == 0) {
                                piVar3 = piVar5;
                            }
                            *piVar3 = 0x5c;
                        }
                    }
code_r0x000180239506:
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                              (aiStack_468,0x104,auStack_68c,0xffffffffffffffff);
                    sym.sfzplane_x64.dll_SfDeleteFiles(aiStack_468,arg2,1);
                }
                iVar6 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iVar1,auStack_6b8);
            } while (iVar6 != 0);
            (*_sym.imp.KERNEL32.dll_FindClose)(iVar1);
        }
    }
    fcn.1802a2a80(uStack_48 ^ auStack_6e8);
    return;
}

