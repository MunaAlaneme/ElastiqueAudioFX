
void fcn.18021b8b0(ulong noname_0,int64_t arg1,uint64_t arg2)

{
    code *pcVar1;
    ulong uVar2;
    int64_t iVar3;
    
    arg2 = arg2 * 0x10;
    iVar3 = arg1;
    if (0xfff < arg2) {
        iVar3 = *(arg1 + -8);
        arg2 = arg2 + 0x27;
        if (0x1f < (arg1 - iVar3) - 8U) {
            (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)();
            pcVar1 = swi(3);
            (*pcVar1)();
            return;
        }
    }
    if (iVar3 != 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar3,arg2);
        (*_sym.imp.KERNEL32.dll_GlobalUnlock)(uVar2);
        uVar2 = (*_sym.imp.KERNEL32.dll_GlobalHandle)(iVar3);
        (*_sym.imp.KERNEL32.dll_GlobalFree)(uVar2);
    }
    return;
}

