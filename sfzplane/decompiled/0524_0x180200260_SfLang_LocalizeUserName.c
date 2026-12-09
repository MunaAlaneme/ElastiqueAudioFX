
uint64_t sym.sfzplane_x64.dll_SfLang_LocalizeUserName(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    uint64_t uVar2;
    int in_stack_00000028;
    
    iVar1 = in_stack_00000028;
    if ((arg1 == 0) || (*(arg1 + 0x268) != 0x411)) {
        if (0 < in_stack_00000028) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg4,iVar1,arg2,0xffffffffffffffff);
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg4,iVar1,&global.0x1802cae8c,0xffffffffffffffff);
        arg2 = arg3;
    }
    else {
        if (0 < in_stack_00000028) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg4,iVar1,arg3,0xffffffffffffffff);
        }
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg4,iVar1,&global.0x1802cae8c,0xffffffffffffffff);
    }
    uVar2 = 0xffffffffffffffff;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncat_s)(arg4,iVar1,arg2,0xffffffffffffffff);
    if (arg4 == 0) {
        return 0;
    }
    do {
        uVar2 = uVar2 + 1;
    } while (*(arg4 + uVar2 * 2) != 0);
    return uVar2 & 0xffffffff;
}

