
int64_t sym.sfzplane_x64.dll_SfHexToDWordLongToken(int64_t arg1,int64_t arg2)

{
    uint16_t uVar1;
    int iVar2;
    uint16_t *puVar3;
    int64_t iVar4;
    
    iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg1);
    while (iVar2 != 0) {
        puVar3 = arg1 + 2;
        if (*arg1 == 0) {
            puVar3 = arg1;
        }
        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*puVar3);
        arg1 = puVar3;
    }
    iVar2 = fcn.1801f76e0(arg1,0x1802ce190,2);
    if (iVar2 == 0) {
        arg1 = arg1 + 4;
    }
    iVar4 = 0;
    do {
        uVar1 = *arg1;
        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(uVar1);
        if (iVar2 == 0) {
            if (uVar1 - 0x41 < 6) {
                iVar2 = 0x37;
            }
            else {
                if (5 < uVar1 - 0x61) {
                    if (arg2 != 0) {
                        *arg2 = arg1;
                    }
                    return iVar4;
                }
                iVar2 = 0x57;
            }
        }
        else {
            iVar2 = 0x30;
        }
        iVar4 = iVar4 * 0x10 + (uVar1 - iVar2);
        puVar3 = arg1 + 2;
        if (*arg1 == 0) {
            puVar3 = arg1;
        }
        arg1 = puVar3;
    } while( true );
}

