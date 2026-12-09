
uint64_t fcn.1802028b0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint64_t uVar2;
    ulong uVar3;
    int64_t iVar4;
    uint64_t uVar5;
    int64_t iVar6;
    uint64_t uVar7;
    
    uVar7 = 0;
    iVar6 = arg2;
    uVar5 = 0xffffffffffffffff;
    if (arg3 == 0) {
        uVar2 = 0;
    }
    else {
        uVar2 = 0xffffffffffffffff;
        do {
            uVar2 = uVar2 + 1;
        } while (*(arg3 + uVar2 * 2) != 0);
    }
    iVar1 = fcn.180205aa0(arg3,arg1,uVar2 & 0xffffffff);
    if (iVar1 != 0) {
        return 0;
    }
    uVar3 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar6 * 2);
    iVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar3);
    if (iVar4 != 0) {
        if (0 < arg2) {
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar4,iVar6,arg1,0xffffffffffffffff);
            (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                      (arg1,iVar6,iVar4 + (arg4 + -1) * 2,0xffffffffffffffff);
        }
        if (arg3 != 0) {
            do {
                uVar5 = uVar5 + 1;
            } while (*(arg3 + uVar5 * 2) != 0);
            uVar7 = uVar5;
        }
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar4);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar3);
        uVar3 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar4);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar3);
    }
    return uVar7 & 0xffffffff;
}

