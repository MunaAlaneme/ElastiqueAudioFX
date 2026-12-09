
uint sym.sfzplane_x64.dll_SfColorrefToTextEx(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int64_t iVar2;
    char16_t *arg4_00;
    int aiStackX_20 [2];
    int in_stack_00000028;
    
    uVar1 = 0;
    aiStackX_20[0] = 0;
    if ((arg4 & 0xff000000U) != 0) {
        in_stack_00000028 = 2;
    }
    if (in_stack_00000028 == 0) {
        arg4_00 = L"RGB(%d,%d,%d)";
    }
    else {
        if (in_stack_00000028 != 1) {
            if (arg4 == 0) {
                iVar2 = -1;
                if (0 < arg2) {
                    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                              (arg1,arg2,L"0x00000000",0xffffffffffffffff);
                }
                if (arg1 != 0) {
                    do {
                        iVar2 = iVar2 + 1;
                    } while (*(arg1 + iVar2 * 2) != 0);
                    aiStackX_20[0] = iVar2;
                    if (aiStackX_20[0] == 10) goto code_r0x000180232507;
                }
                uVar1 = 0x8004e03c;
            }
            else {
                uVar1 = sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2,aiStackX_20,L"%#010x");
            }
            goto code_r0x000180232507;
        }
        arg4_00 = L"#%02x%02x%02x";
    }
    uVar1 = sym.sfzplane_x64.dll_SfCchPrintF(arg1,arg2,aiStackX_20,arg4_00);
code_r0x000180232507:
    if (arg3 != 0) {
        *arg3 = aiStackX_20[0];
    }
    return uVar1;
}

