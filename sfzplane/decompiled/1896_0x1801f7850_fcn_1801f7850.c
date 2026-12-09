
uint64_t fcn.1801f7850(int64_t arg1,int64_t arg2,int64_t arg3)

{
    uint64_t uVar1;
    int iVar2;
    
    iVar2 = arg3;
    if (iVar2 < 0) {
        return 0;
    }
    uVar1 = 0xffffffffffffffff;
    if (0 < iVar2) {
        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(arg1,iVar2,arg2,0xffffffffffffffff);
    }
    if (arg1 == 0) {
        return 0;
    }
    do {
        uVar1 = uVar1 + 1;
    } while (*(arg1 + uVar1 * 2) != 0);
    return uVar1 & 0xffffffff;
}

