
ulong sym.sfzplane_x64.dll_SfLang_GetLangllCC(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint32_t uVar1;
    ulong uVar2;
    int iVar3;
    
    uVar2 = 0;
    uVar1 = 0;
    if (arg1 != 0) {
        uVar1 = *(arg1 + 0x268);
    }
    iVar3 = arg3;
    //switch table (22 cases) at 0x1801ffc70
    switch(uVar1 & 0x3ff) {
    case 4:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,L"zh-CN",0xffffffffffffffff);
            return 0;
        }
        break;
    default:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,0x1802cc00c,0xffffffffffffffff);
        }
        uVar2 = 1;
        break;
    case 7:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,L"de-DE",0xffffffffffffffff);
            return 0;
        }
        break;
    case 10:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,L"es-ES",0xffffffffffffffff);
            return 0;
        }
        break;
    case 0xc:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,L"fr-FR",0xffffffffffffffff);
            return 0;
        }
        break;
    case 0x11:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,L"ja-JP",0xffffffffffffffff);
            return 0;
        }
        break;
    case 0x15:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,L"pl-PL",0xffffffffffffffff);
            return 0;
        }
        break;
    case 0x19:
        if (0 < iVar3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,iVar3,L"ru-RU",0xffffffffffffffff);
            return 0;
        }
    }
    return uVar2;
}

