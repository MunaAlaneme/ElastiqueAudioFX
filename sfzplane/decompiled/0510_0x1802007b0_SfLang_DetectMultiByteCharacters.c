
uint sym.sfzplane_x64.dll_SfLang_DetectMultiByteCharacters(int64_t arg1,uint64_t arg2)

{
    bool bVar1;
    int iVar2;
    uint32_t uVar3;
    uint uVar4;
    
    uVar4 = 0;
    bVar1 = false;
    uVar3 = 0;
    if (((arg1 == 0) || (arg2 < 2)) || (iVar2 = (*_sym.imp.api_ms_win_crt_locale_l1_1_0.dll__getmbcp)(), iVar2 == 0)) {
        uVar4 = 0;
    }
    else if (*arg1 != '\0') {
        do {
            if (arg2 <= uVar3) goto code_r0x00018020083f;
            if (bVar1) {
                iVar2 = (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbbtype)(*arg1,1);
                if (iVar2 == 2) {
                    uVar4 = 1;
                    goto code_r0x00018020083f;
                }
                bVar1 = false;
            }
            iVar2 = (*_sym.imp.api_ms_win_crt_multibyte_l1_1_0.dll__mbbtype)(*arg1,0);
            if (iVar2 == 1) {
                bVar1 = true;
            }
            arg1 = arg1 + 1;
            uVar3 = uVar3 + 1;
        } while (*arg1 != '\0');
        uVar4 = 0;
    }
code_r0x00018020083f:
    return uVar4;
}

