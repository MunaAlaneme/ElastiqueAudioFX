
uint fcn.1802a2cf8(int64_t arg1)

{
    int iVar1;
    uint uVar2;
    int64_t in_RDX;
    
    iVar1 = fcn.1802a4020();
    if (iVar1 == 0) {
        uVar2 = fcn.1802a4018();
        iVar1 = sub.api_ms_win_crt_runtime_l1_1_0.dll__configure_narrow_argv(uVar2);
        if (iVar1 != 0) {
            return 0;
        }
        sub.api_ms_win_crt_runtime_l1_1_0.dll__initialize_narrow_environment();
    }
    else {
        fcn.1802a3ddc(arg1,in_RDX);
    }
    return 1;
}

