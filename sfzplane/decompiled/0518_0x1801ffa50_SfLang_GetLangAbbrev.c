
ulong sym.sfzplane_x64.dll_SfLang_GetLangAbbrev(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint uVar1;
    int iVar2;
    
    if (arg1 != 0) {
        uVar1 = sym.sfzplane_x64.dll_SfLang_GetConditionedLCID(*(arg1 + 0x268),arg1);
        if ((uVar1 & 0x3ff) == 10) {
            uVar1 = 0x40a;
        }
        iVar2 = (*_sym.imp.KERNEL32.dll_GetLocaleInfoW)(uVar1,3,arg2,arg3 & 0xffffffff);
        if (0 < iVar2) {
            return 1;
        }
        if (0 < arg3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,arg3,0x1802cc00c,0xffffffffffffffff);
        }
    }
    return 0;
}

