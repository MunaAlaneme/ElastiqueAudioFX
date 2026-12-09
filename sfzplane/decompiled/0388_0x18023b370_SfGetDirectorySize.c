
void sym.sfzplane_x64.dll_SfGetDirectorySize(int64_t arg1,int64_t arg2)

{
    uint64_t uVar1;
    int iVar2;
    uint64_t uVar3;
    int64_t iVar4;
    int64_t iVar5;
    uint64_t var_180h;
    int64_t var_390h;
    int lpFileName;
    int64_t var_7b0h;
    uchar auStack_8d8 [32];
    int64_t aiStack_8b8 [2];
    uint8_t auStack_8a8 [28];
    uint32_t uStack_88c;
    uint32_t uStack_888;
    uchar auStack_87c [548];
    int16_t aiStack_658 [264];
    uchar auStack_448 [528];
    uchar auStack_238 [528];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_8d8;
    iVar5 = 0;
    aiStack_8b8[0] = 0;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(aiStack_658,0x104,arg1,0xffffffffffffffff);
    uVar1 = 0xffffffffffffffff;
    do {
        uVar3 = uVar1;
        uVar1 = uVar3 + 1;
    } while (aiStack_658[uVar3 + 1] != 0);
    if (aiStack_658[uVar3 & 0xffffffff] != 0x5c) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_658,0x104,0x1802cb580,0xffffffffffffffff);
    }
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_238,0x104,aiStack_658,0xffffffffffffffff);
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(auStack_238,0x104,0x1802ce7a0,0xffffffffffffffff);
    if (arg2 != 0) {
        *arg2 = 0;
        iVar4 = (*_sym.imp.KERNEL32.dll_FindFirstFileW)(auStack_238,auStack_8a8);
        iVar2 = 1;
        if (iVar4 != -1) {
            while (iVar2 != 0) {
                if ((auStack_8a8[0] & 0x10) == 0) {
                    iVar5 = iVar5 + uStack_888 + (uStack_88c << 0x20);
code_r0x00018023b576:
                    iVar2 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iVar4,auStack_8a8);
                }
                else {
                    iVar2 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(0x1802cc138,auStack_87c);
                    if ((iVar2 == 0) ||
                       (iVar2 = (*_sym.imp.KERNEL32.dll_lstrcmpW)(0x1802ce7a8,auStack_87c), iVar2 == 0))
                    goto code_r0x00018023b576;
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (auStack_448,0x104,aiStack_658,0xffffffffffffffff);
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                              (auStack_448,0x104,auStack_87c,0xffffffffffffffff);
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                              (auStack_448,0x104,0x1802cb580,0xffffffffffffffff);
                    iVar2 = sym.sfzplane_x64.dll_SfGetDirectorySize(auStack_448,aiStack_8b8);
                    if (iVar2 < 0) goto code_r0x00018023b58e;
                    iVar5 = iVar5 + aiStack_8b8[0];
                    iVar2 = (*_sym.imp.KERNEL32.dll_FindNextFileW)(iVar4,auStack_8a8);
                }
            }
        }
        *arg2 = iVar5;
code_r0x00018023b58e:
        if (iVar4 != -1) {
            (*_sym.imp.KERNEL32.dll_FindClose)(iVar4);
        }
    }
    fcn.1802a2a80(uStack_28 ^ auStack_8d8);
    return;
}

