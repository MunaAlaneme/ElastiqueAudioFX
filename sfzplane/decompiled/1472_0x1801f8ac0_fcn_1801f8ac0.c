
uint64_t fcn.1801f8ac0(SIZE_T dwBytes)

{
    code *pcVar1;
    ulong uVar2;
    int64_t iVar3;
    uint64_t uVar4;
    
    if (dwBytes < 0x1000) {
        if (dwBytes == 0) {
            return 0;
        }
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,dwBytes);
    //WARNING: Could not recover jumptable at 0x0001801f8b2b. Too many branches
    //WARNING: Treating indirect jump as call
        uVar4 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
        return uVar4;
    }
    uVar4 = dwBytes + 0x27;
    if (uVar4 <= dwBytes) {
        uVar4 = 0xffffffffffffffff;
    }
    uVar2 = (*_sym.imp.KERNEL32.dll_GlobalAlloc)(0x40,uVar4);
    iVar3 = (*_sym.imp.KERNEL32.dll_GlobalLock)(uVar2);
    if (iVar3 == 0) {
        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)();
        pcVar1 = swi(3);
        uVar4 = (*pcVar1)();
        return uVar4;
    }
    uVar4 = iVar3 + 0x27U & 0xffffffffffffffe0;
    *(uVar4 - 8) = iVar3;
    return uVar4;
}

