
void fcn.18021fe40(int64_t arg1)

{
    int64_t iVar1;
    code *pcVar2;
    int64_t arg1_00;
    uint64_t uVar3;
    
    iVar1 = *arg1;
    if (iVar1 != 0) {
        uVar3 = ((*(arg1 + 0x10) - iVar1) / 0x18) * 0x18;
        arg1_00 = iVar1;
        if (0xfff < uVar3) {
            arg1_00 = *(iVar1 + -8);
            if (0x1f < (iVar1 - arg1_00) - 8U) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)
                          (iVar1 - arg1_00,uVar3 + 0x27);
                pcVar2 = swi(3);
                (*pcVar2)();
                return;
            }
        }
        fcn.1802a29ec(arg1_00);
        *arg1 = 0;
        *(arg1 + 8) = 0;
        *(arg1 + 0x10) = 0;
    }
    return;
}

