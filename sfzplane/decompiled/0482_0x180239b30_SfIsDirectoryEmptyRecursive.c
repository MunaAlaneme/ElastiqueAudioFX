
void sym.sfzplane_x64.dll_SfIsDirectoryEmptyRecursive(uint64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int16_t *piVar2;
    int iVar4;
    int iVar3;
    int16_t *piVar5;
    uchar auStack_6c8 [32];
    uint64_t uStack_6a8;
    uchar *puStack_6a0;
    uint32_t auStack_698 [11];
    uchar auStack_66c [548];
    int16_t aiStack_448 [264];
    int aiStack_238 [132];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_6c8;
    if (arg1 != 0) {
        iVar1 = -1;
        do {
            iVar1 = iVar1 + 1;
        } while (*(arg1 + iVar1 * 2) != 0);
        if (0x103 < iVar1) goto code_r0x000180239d23;
    }
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_448,0x108,arg1,0xffffffffffffffff);
    if (aiStack_448[0] != 0) {
        piVar5 = aiStack_448;
        iVar3 = 0;
        do {
            iVar4 = iVar3;
            iVar3 = iVar4 + 1;
            if (iVar3 == 0x108) goto code_r0x000180239c23;
            piVar2 = piVar5 + 1;
            if (*piVar5 == 0) {
                piVar2 = piVar5;
            }
            piVar5 = piVar2;
        } while (*piVar2 != 0);
        piVar5 = aiStack_448;
        if (aiStack_448 < piVar2) {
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
code_r0x000180239c23:
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_448,0x108,0x1802ce7a0,0xffffffffffffffff);
    iVar1 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(aiStack_448,auStack_698);
    if (iVar1 != -1) {
        do {
            iVar3 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_66c,0x1802cc138);
            if ((iVar3 != 0) && (iVar3 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(auStack_66c,0x1802ce7a8), iVar3 != 0)) {
                if ((auStack_698[0] & 0x10) == 0) {
                    if (arg2 != '\0') {
                        (*_sym.imp.KERNEL32.dll_lstrcmpiW)(auStack_66c,L"thumbs.db");
                    }
                    break;
                }
                puStack_6a0 = auStack_66c;
                uStack_6a8 = arg1;
                sym.sfzplane_x64.dll_SfCchPrintF(aiStack_238,0x104,0,0x1802ce7b0);
                iVar3 = sym.sfzplane_x64.dll_SfIsDirectoryEmptyRecursive(aiStack_238,arg2 & 0xff);
                if (iVar3 == 0) break;
            }
            iVar3 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iVar1,auStack_698);
        } while (iVar3 != 0);
        (*_sym.imp.KERNEL32.dll_FindClose)(iVar1);
    }
code_r0x000180239d23:
    fcn.1802a2a80(uStack_28 ^ auStack_6c8);
    return;
}

