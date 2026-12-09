
void sym.sfzplane_x64.dll_SfIsDirectoryWritable(uint64_t *arg1)

{
    uint32_t uVar1;
    uint64_t *puVar2;
    int iVar4;
    int iVar3;
    uint64_t *puVar5;
    uchar auStack_468 [32];
    uchar *puStack_448;
    uint uStack_440;
    uint64_t auStack_438 [66];
    uchar auStack_228 [528];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_468;
    uVar1 = (*_sym.imp.KERNEL32.dll_GetFileAttributesW)();
    if ((uVar1 != 0xffffffff) && ((uVar1 & 0x10) != 0)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_438,0x104,arg1);
        if (auStack_438[0] != 0) {
            puVar5 = auStack_438;
            iVar3 = 0;
            do {
                iVar4 = iVar3;
                iVar3 = iVar4 + 1;
                if (iVar3 == 0x104) goto code_r0x000180239920;
                puVar2 = puVar5 + 2;
                if (*puVar5 == 0) {
                    puVar2 = puVar5;
                }
                puVar5 = puVar2;
            } while (*puVar2 != 0);
            puVar5 = auStack_438;
            if (auStack_438 < puVar2) {
                puVar5 = puVar2 + -2;
            }
            if ((*puVar5 != 0x5c) && (iVar4 + 3U < 0x105)) {
                if (*puVar5 != 0) {
                    puVar5 = puVar5 + 2;
                }
                *puVar5 = 0x5c;
            }
        }
code_r0x000180239920:
        puStack_448 = auStack_228;
        uStack_440 = 0x104;
        iVar3 = sym.sfzplane_x64.dll_SfCreateTempFileAndNameEx(0,auStack_438,0x1802cc00c,0);
        if (iVar3 == 0) {
            (*_sym.imp.KERNEL32.dll_DeleteFileW)(auStack_228);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_468);
    return;
}

