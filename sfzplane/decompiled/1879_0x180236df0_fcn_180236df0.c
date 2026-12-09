
int16_t * fcn.180236df0(int64_t arg1)

{
    int iVar1;
    int16_t *piVar2;
    
    iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg1);
    while (iVar1 != 0) {
        piVar2 = arg1 + 2;
        if (*arg1 == 0) {
            piVar2 = arg1;
        }
        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar2);
        arg1 = piVar2;
    }
    return arg1;
}

