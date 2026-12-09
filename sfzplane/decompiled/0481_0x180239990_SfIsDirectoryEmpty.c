
void sym.sfzplane_x64.dll_SfIsDirectoryEmpty(uint64_t arg1)

{
    int64_t iVar1;
    int16_t *piVar2;
    int iVar4;
    int iVar3;
    int16_t *piVar5;
    uchar auStack_498 [32];
    uchar auStack_478 [44];
    uchar auStack_44c [548];
    int16_t aiStack_228 [264];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_498;
    if (arg1 != 0) {
        iVar1 = -1;
        do {
            iVar1 = iVar1 + 1;
        } while (*(arg1 + iVar1 * 2) != 0);
        if (0x103 < iVar1) goto code_r0x000180239b05;
    }
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_228,0x108,arg1,0xffffffffffffffff);
    if (aiStack_228[0] != 0) {
        piVar5 = aiStack_228;
        iVar3 = 0;
        do {
            iVar4 = iVar3;
            iVar3 = iVar4 + 1;
            if (iVar3 == 0x108) goto code_r0x000180239a73;
            piVar2 = piVar5 + 1;
            if (*piVar5 == 0) {
                piVar2 = piVar5;
            }
            piVar5 = piVar2;
        } while (*piVar2 != 0);
        piVar5 = aiStack_228;
        if (aiStack_228 < piVar2) {
            piVar5 = piVar2 + -1;
        }
        if ((*piVar5 != 0x5c) && (iVar4 + 3U < 0x109)) {
            if (*piVar5 != 0) {
                piVar5 = piVar5 + 1;
            }
            piVar5[0] = 0x5c;
            piVar5[1] = 0;
        }
    }
code_r0x000180239a73:
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_228,0x108,0x1802ce7a0,0xffffffffffffffff);
    iVar1 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(aiStack_228,auStack_478);
    if (iVar1 != -1) {
        do {
            iVar3 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_44c,0x1802cc138);
            if ((iVar3 != 0) && (iVar3 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_44c,0x1802ce7a8), iVar3 != 0))
            break;
            iVar3 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iVar1,auStack_478);
        } while (iVar3 != 0);
        (*_sym.imp.KERNEL32.dll_FindClose)(iVar1);
    }
code_r0x000180239b05:
    fcn.1802a2a80(uStack_18 ^ auStack_498);
    return;
}

