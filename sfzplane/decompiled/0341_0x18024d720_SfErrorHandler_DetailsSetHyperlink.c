
ulong sym.sfzplane_x64.dll_SfErrorHandler_DetailsSetHyperlink(int64_t arg1,int64_t arg2)

{
    if ((arg1 == 0) || (arg2 == 0)) {
        return 0x80004003;
    }
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x180337dd2,0x800,arg2,0xffffffffffffffff);
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(0x180336d8c,0x823,arg1,0xffffffffffffffff);
    return 0;
}

