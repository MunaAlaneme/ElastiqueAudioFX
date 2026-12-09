
void sym.sfzplane_x64.dll_SfAddExtensionToPathName(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t *piVar1;
    int16_t iVar2;
    int iVar3;
    ulong uVar4;
    int64_t iVar5;
    uint64_t arg1_00;
    int64_t iVar6;
    uchar auStack_268 [32];
    uchar auStack_248 [528];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    iVar2 = *arg3;
    iVar6 = -1;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_248,0x104,0x1802cc138,0xffffffffffffffff);
    iVar5 = arg3 + 2;
    if (iVar2 != 0x2e) {
        iVar5 = arg3;
    }
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(auStack_248,0x104,iVar5,0xffffffffffffffff);
    iVar2 = *arg1;
    iVar5 = arg1;
    arg1_00 = arg1;
    while (iVar2 != 0) {
        if ((iVar2 == 0x3a) || (iVar2 == 0x5c)) {
            arg1_00 = iVar5 + 2;
        }
        piVar1 = iVar5 + 2;
        iVar5 = iVar5 + 2;
        iVar2 = *piVar1;
    }
    uVar4 = sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(arg1_00);
    iVar5 = -1;
    do {
        iVar5 = iVar5 + 1;
    } while (*(arg1 + iVar5 * 2) != 0);
    iVar3 = (*_sym.imp.KERNEL32.dll_lstrcmpiW)(auStack_248,uVar4);
    if ((iVar3 != 0) && (iVar3 = arg2 - iVar5, 0 < iVar3)) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(uVar4,iVar3,auStack_248,0xffffffffffffffff);
    }
    do {
        iVar6 = iVar6 + 1;
    } while (*(arg1 + iVar6 * 2) != 0);
    fcn.1802a2a80(uStack_38 ^ auStack_268);
    return;
}

