
int16_t * fcn.180236150(uint64_t *arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    bool bVar2;
    int iVar3;
    int iVar4;
    int16_t *piVar5;
    int iVar6;
    int64_t iVar7;
    int64_t iVar8;
    
    iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg2);
    while (iVar3 != 0) {
        piVar5 = arg2 + 2;
        if (*arg2 == 0) {
            piVar5 = arg2;
        }
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar5);
        arg2 = piVar5;
    }
    bVar2 = false;
    iVar1 = *arg2;
    while (iVar1 != 0) {
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(iVar1);
        if (iVar3 != 0) {
            bVar2 = true;
            break;
        }
        iVar3 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg2);
        if (iVar3 != 0) break;
        piVar5 = arg2 + 2;
        if (*arg2 == 0) {
            piVar5 = arg2;
        }
        arg2 = piVar5;
        iVar1 = *piVar5;
    }
    if ((!bVar2) || (arg3 < 2)) {
        *arg1 = 0;
        return arg2;
    }
    iVar3 = arg3 + -1;
    iVar6 = 0;
    if (0 < iVar3) {
        iVar7 = 0;
        iVar8 = 0;
        piVar5 = arg2;
        do {
            iVar7 = iVar7 + 1;
            *(iVar8 + arg1) = *piVar5;
            iVar6 = iVar6 + 1;
            iVar8 = iVar7 * 2;
            piVar5 = arg2 + iVar7 * 2;
            iVar4 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswdigit)(*(arg2 + iVar7 * 2));
            if (iVar4 == 0) break;
        } while (iVar7 < iVar3);
    }
    *(arg1 + iVar6 * 2) = 0;
    return arg2 + iVar6 * 2;
}

