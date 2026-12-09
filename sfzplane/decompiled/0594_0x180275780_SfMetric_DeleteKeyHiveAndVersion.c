
void sym.sfzplane_x64.dll_SfMetric_DeleteKeyHiveAndVersion(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    char16_t *arg4_00;
    uchar auStack_268 [32];
    int64_t iStack_248;
    int64_t iStack_240;
    uint32_t uStack_238;
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    iStack_248 = arg3;
    iStack_240 = arg1;
    if ((arg2 >> 0x14 & 0xfff) == 0) {
        if (arg4 != 0) {
            iVar1 = -1;
            do {
                iVar1 = iVar1 + 1;
            } while (*(arg4 + iVar1 * 2) != 0);
            if (iVar1 != 0) {
                arg4_00 = L"Software\\%s\\%s\\Metrics";
code_r0x000180275816:
                sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,arg4_00);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                          (aiStack_228,0x104,0x1802cb580,0xffffffffffffffff);
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(aiStack_228,0x104,arg4,0xffffffffffffffff);
                goto code_r0x000180275896;
            }
        }
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"Software\\%s\\%s\\Metrics");
    }
    else {
        if (arg4 != 0) {
            iVar1 = -1;
            do {
                iVar1 = iVar1 + 1;
            } while (*(arg4 + iVar1 * 2) != 0);
            if (iVar1 != 0) {
                arg4_00 = L"Software\\%s\\%s\\%d\\Metrics";
                goto code_r0x000180275816;
            }
        }
        uStack_238 = arg2 >> 0x14 & 0xfff;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"Software\\%s\\%s\\%d\\Metrics");
    }
code_r0x000180275896:
    sym.sfzplane_x64.dll_SfRegDeleteKey(0xffffffff80000002,aiStack_228);
    sym.sfzplane_x64.dll_SfRegDeleteKey(0xffffffff80000001,aiStack_228);
    fcn.1802a2a80(uStack_18 ^ auStack_268);
    return;
}

