
int64_t sym.sfzplane_x64.dll_SfPrepareName(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int16_t *piVar2;
    ushort *puVar3;
    int64_t iVar4;
    int64_t iVar5;
    
    if (arg1 == 0) {
        iVar4 = 0;
    }
    else {
        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg1);
        while (iVar1 != 0) {
            piVar2 = arg1 + 2;
            if (*arg1 == 0) {
                piVar2 = arg1;
            }
            iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar2);
            arg1 = piVar2;
        }
        iVar5 = -1;
        if (0 < arg3) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg2,arg3,arg1,0xffffffffffffffff);
        }
        puVar3 = fcn.180236cd0(arg2);
        *puVar3 = 0;
        iVar4 = 0;
        if (arg2 != 0) {
            do {
                iVar5 = iVar5 + 1;
            } while (*(arg2 + iVar5 * 2) != 0);
            if (iVar5 != 0) {
                iVar4 = arg2;
            }
        }
    }
    return iVar4;
}

