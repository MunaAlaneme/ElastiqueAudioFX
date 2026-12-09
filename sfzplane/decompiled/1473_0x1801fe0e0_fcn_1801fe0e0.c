
void fcn.1801fe0e0(ulong noname_0,uint64_t arg1)

{
    code *pcVar1;
    ulong uVar2;
    uint64_t uVar3;
    int64_t in_R8;
    
    uVar3 = arg1;
    if (0xfff < in_R8 * 0x110) {
        uVar3 = *(arg1 - 8);
        if (0x1f < (arg1 - uVar3) - 8) {
            (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                      (uVar3,in_R8 * 0x110 + 0x27);
            pcVar1 = swi(3);
            (*pcVar1)();
            return;
        }
    }
    if (uVar3 != 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)();
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(uVar3);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
    }
    return;
}

