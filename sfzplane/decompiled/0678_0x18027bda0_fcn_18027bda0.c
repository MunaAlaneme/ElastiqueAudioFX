
ulong fcn.18027bda0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    int64_t iVar2;
    int64_t iVar3;
    int iVar4;
    
    iVar4 = (*arg1 + 1) * 0x10;
    if (*(arg1 + 8) == 0) {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar4);
    }
    else {
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar1);
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(*(arg1 + 8));
        uVar1 = (*_sym.imp.KERNEL32.dll_GlobalReAlloc)(uVar1,iVar4,0x42);
    }
    iVar2 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
    if (iVar2 == 0) {
code_r0x00018027beb6:
        uVar1 = 0x8007000e;
    }
    else {
        *arg1 = *arg1 + 1;
        *(arg1 + 8) = iVar2;
        *(iVar2 + (*arg1 - 1) * 0x10) = arg2;
        *(*(arg1 + 8) + 8 + (*arg1 - 1) * 0x10) = 0;
        if (arg3 != 0) {
            iVar2 = -1;
            do {
                iVar3 = iVar2;
                iVar2 = iVar3 + 1;
            } while (*(arg3 + 2 + iVar3 * 2) != 0);
            iVar4 = iVar3 + 2;
            uVar1 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x42,iVar4 * 2);
            uVar1 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar1);
            *(*(arg1 + 8) + 8 + (*arg1 - 1) * 0x10) = uVar1;
            iVar2 = *(*(arg1 + 8) + 8 + (*arg1 - 1) * 0x10);
            if (iVar2 == 0) goto code_r0x00018027beb6;
            if (0 < iVar4) {
                (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(iVar2,iVar4,arg3,0xffffffffffffffff);
            }
        }
        uVar1 = 0;
    }
    return uVar1;
}

