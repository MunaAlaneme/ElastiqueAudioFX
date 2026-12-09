
void fcn.1802a2de4(void)

{
    int iVar1;
    
    iVar1 = fcn.1802a4020();
    if (iVar1 != 0) {
    //WARNING: Could not recover jumptable at 0x0001802b2ad5. Too many branches
    //WARNING: Treating indirect jump as call
        (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__execute_onexit_table)(&global.0x18033d500);
        return;
    }
    iVar1 = fcn.1802c4964();
    if (iVar1 == 0) {
        sub.api_ms_win_crt_runtime_l1_1_0.dll__cexit();
    }
    return;
}

