
void fcn.180205d70(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    code *pcVar1;
    int64_t iVar2;
    uint64_t uVar3;
    int64_t arg1_00;
    int64_t iVar4;
    
    arg1_00 = *arg1;
    if (arg1_00 != 0) {
        iVar4 = *(arg1 + 8);
        if (arg1_00 != iVar4) {
            do {
                fcn.1802054d0(arg1_00);
                arg1_00 = arg1_00 + 0x28;
            } while (arg1_00 != iVar4);
            arg1_00 = *arg1;
        }
        iVar2 = *(arg1 + 0x10) - arg1_00;
        uVar3 = (iVar2 / 0x28) * 0x28;
        iVar4 = arg1_00;
        if (0xfff < uVar3) {
            iVar4 = *(arg1_00 + -8);
            if (0x1f < (arg1_00 - iVar4) - 8U) {
                (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__invalid_parameter_noinfo_noreturn)(iVar2,uVar3 + 0x27);
                pcVar1 = swi(3);
                (*pcVar1)();
                return;
            }
        }
        fcn.1802a29ec(iVar4);
    }
    *arg1 = arg2;
    *(arg1 + 8) = arg2 + arg3 * 0x28;
    *(arg1 + 0x10) = arg2 + arg4 * 0x28;
    return;
}

