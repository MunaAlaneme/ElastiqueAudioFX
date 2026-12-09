
void sym.sfzplane_x64.dll_SfDeleteDirectoryTree(int *arg1,int64_t arg2)

{
    uint32_t uVar1;
    int16_t *piVar2;
    int64_t iVar3;
    int *piVar4;
    int iVar6;
    int iVar5;
    int *piVar7;
    int16_t *piVar8;
    int var_170h;
    int lpFileName;
    int64_t var_590h;
    uchar auStack_6c8 [32];
    uint32_t auStack_6a8 [11];
    uchar auStack_67c [548];
    int aiStack_458 [132];
    int16_t aiStack_248 [264];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_6c8;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_248,0x104,arg1,0xffffffffffffffff);
    if (aiStack_248[0] != 0) {
        piVar8 = aiStack_248;
        iVar5 = 0;
        do {
            iVar6 = iVar5;
            iVar5 = iVar6 + 1;
            if (iVar5 == 0x104) goto code_r0x000180239667;
            piVar2 = piVar8 + 1;
            if (*piVar8 == 0) {
                piVar2 = piVar8;
            }
            piVar8 = piVar2;
        } while (*piVar2 != 0);
        piVar8 = aiStack_248;
        if (aiStack_248 < piVar2) {
            piVar8 = piVar2 + -1;
        }
        if ((*piVar8 != 0x5c) && (iVar6 + 3U < 0x105)) {
            if (*piVar8 != 0) {
                piVar8 = piVar8 + 1;
            }
            piVar8[0] = 0x5c;
            piVar8[1] = 0;
        }
    }
code_r0x000180239667:
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_248,0x104,0x1802ce7a0,0xffffffffffffffff);
    iVar3 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(aiStack_248,auStack_6a8);
    if (iVar3 != -1) {
        do {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_458,0x104,arg1,0xffffffffffffffff);
            if (aiStack_458[0] != 0) {
                piVar7 = aiStack_458;
                iVar5 = 0;
                do {
                    iVar6 = iVar5;
                    iVar5 = iVar6 + 1;
                    if (iVar5 == 0x104) goto code_r0x000180239734;
                    piVar4 = piVar7 + 2;
                    if (*piVar7 == 0) {
                        piVar4 = piVar7;
                    }
                    piVar7 = piVar4;
                } while (*piVar4 != 0);
                piVar7 = aiStack_458;
                if (aiStack_458 < piVar4) {
                    piVar7 = piVar4 + -2;
                }
                if ((*piVar7 != 0x5c) && (iVar6 + 3U < 0x105)) {
                    piVar4 = piVar7 + 2;
                    if (*piVar7 == 0) {
                        piVar4 = piVar7;
                    }
                    *piVar4 = 0x5c;
                }
            }
code_r0x000180239734:
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_458,0x104,auStack_67c,0xffffffffffffffff);
            if ((auStack_6a8[0] & 1) != 0) {
                (*_sym.imp.KERNEL32.dll_SetFileAttributesW)(aiStack_458,0);
            }
            if ((auStack_6a8[0] & 0x10) == 0) {
                (*_sym.imp.KERNEL32.dll_DeleteFileW)(aiStack_458);
            }
            else {
                iVar5 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_67c,0x1802cc138);
                if ((iVar5 != 0) && (iVar5 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_67c,0x1802ce7a8), iVar5 != 0))
                {
                    sym.sfzplane_x64.dll_SfDeleteDirectoryTree(aiStack_458,1);
                }
            }
            iVar5 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iVar3,auStack_6a8);
        } while (iVar5 != 0);
        (*_sym.imp.KERNEL32.dll_FindClose)(iVar3);
    }
    if (arg2 != 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)(arg1);
        if ((uVar1 != 0xffffffff) && ((uVar1 & 1) != 0)) {
            (*_sym.imp.KERNEL32.dll_SetFileAttributesW)(arg1,0);
        }
        (*_sym.imp.KERNEL32.dll_RemoveDirectoryW)(arg1);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_6c8);
    return;
}

