
void sym.sfzplane_x64.dll_SfMetric_OpenSubKey(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ushort *puVar1;
    uchar auStack_458 [32];
    wchar_t awStack_438 [264];
    uchar auStack_228 [528];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_458;
    if (arg2 != 0) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(awStack_438,0x104,arg2 + 0x210,0xffffffffffffffff);
        puVar1 = sub.VCRUNTIME140.dll_wcsstr(awStack_438,&global.s2.0x1802dd1b0);
        *puVar1 = 0;
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_228,0x104,awStack_438,0xffffffffffffffff);
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)
                  (auStack_228,0x104,&global.s2.0x1802dd1b0,0xffffffffffffffff);
        sym.sfzplane_x64.dll_SfMetric_OpenAppVersion(arg1,auStack_228,arg3);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_458);
    return;
}

