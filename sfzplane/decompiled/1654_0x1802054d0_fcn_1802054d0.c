
void fcn.1802054d0(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    code *pcVar3;
    int64_t arg1_00;
    
    if (7 < *(arg1 + 0x18)) {
        iVar2 = *arg1;
        iVar1 = *(arg1 + 0x18) * 2;
        arg1_00 = iVar2;
        if (0xfff < iVar1 + 2U) {
            arg1_00 = *(iVar2 + -8);
            if (0x1f < (iVar2 - arg1_00) - 8U) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (iVar2 - arg1_00,iVar1 + 0x29);
                pcVar3 = swi(3);
                (*pcVar3)();
                return;
            }
        }
        fcn.1802a29ec(arg1_00);
    }
    *(arg1 + 0x18) = 7;
    *(arg1 + 0x10) = 0;
    *arg1 = 0;
    return;
}

