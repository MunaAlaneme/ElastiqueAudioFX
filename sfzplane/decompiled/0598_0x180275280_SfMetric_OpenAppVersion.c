
void sym.sfzplane_x64.dll_SfMetric_OpenAppVersion(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int64_t iVar2;
    uchar auStack_258 [32];
    uchar auStack_238 [528];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_258;
    *arg1 = 0;
    iVar1 = (*_sym.imp.api_ms_win_crt_heap_l1_1_0.dll_calloc)(1,0x420);
    if (iVar1 == 0) goto code_r0x0001802753a4;
    if (arg3 == 0) {
code_r0x000180275342:
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_238,0x104,arg2,0xffffffffffffffff);
    }
    else {
        iVar2 = -1;
        do {
            iVar2 = iVar2 + 1;
        } while (*(arg3 + iVar2 * 2) != 0);
        if (iVar2 == 0) goto code_r0x000180275342;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_238,0x104,arg2,0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(auStack_238,0x104,0x1802cb580,0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(auStack_238,0x104,arg3,0xffffffffffffffff);
    }
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar1 + 0x210,0x104,auStack_238,0xffffffffffffffff);
    (*_sym.imp.ADVAPI32.dll_RegCreateKeyW)(0xffffffff80000001,iVar1 + 0x210,iVar1 + 0x418);
    *arg1 = iVar1;
code_r0x0001802753a4:
    fcn.1802a2a80(uStack_28 ^ auStack_258);
    return;
}

