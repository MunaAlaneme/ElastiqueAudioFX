
ulong sym.sfzplane_x64.dll_SfGetSpecialSonyDefaultFolderName(int64_t arg1,int64_t arg2,uint64_t arg3)

{
    if ((1 < arg3) || (arg1 == 0)) {
        return 0x80070057;
    }
    if (0 < arg2) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                  (arg1,arg2,*(arg3 * 8 + 0x1802ce930),0xffffffffffffffff);
    }
    return 0;
}

