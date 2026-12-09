
void sym.sfzplane_x64.dll_SfGetSpecialSonyFolder(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uchar auStack_268 [32];
    uchar auStack_248 [528];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    iVar1 = fcn.18023b970(arg1,arg2 & 0xffffffff);
    if ((iVar1 < 0) && (iVar1 = fcn.18023b970(arg1,arg2 & 0xffffffff), -1 < iVar1)) {
        iVar1 = -0x7ff8ffa9;
        if (arg3 < 2) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (auStack_248,0x104,*(arg3 * 8 + 0x1802ce930),0xffffffffffffffff);
            iVar1 = 0;
        }
        if (-1 < iVar1) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg1,arg2,auStack_248,0xffffffffffffffff);
            sym.sfzplane_x64.dll_SfAddSlashToPathName(arg1,arg2 & 0xffffffff);
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_268);
    return;
}

