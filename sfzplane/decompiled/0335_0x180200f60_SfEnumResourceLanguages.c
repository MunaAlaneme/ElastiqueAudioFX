
void sym.sfzplane_x64.dll_SfEnumResourceLanguages(int64_t arg1,int lpName,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    uchar auStack_268 [32];
    int16_t *piStack_248;
    int16_t aiStack_238 [260];
    uint uStack_30;
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    aiStack_238[0] = 0;
    uStack_30 = 0x104;
    if (*(arg1 + 0x260) != 0) {
        piStack_248 = aiStack_238;
        (*_sym.imp.KERNEL32.dll_EnumResourceLanguagesW)(*(arg1 + 0x260),0x10,lpName,0x180203b50);
    }
    iVar1 = -1;
    if (0 < arg4) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg3,arg4,aiStack_238,0xffffffffffffffff);
    }
    do {
        iVar1 = iVar1 + 1;
    } while (aiStack_238[iVar1] != 0);
    fcn.1802a2a80(uStack_28 ^ auStack_268);
    return;
}

