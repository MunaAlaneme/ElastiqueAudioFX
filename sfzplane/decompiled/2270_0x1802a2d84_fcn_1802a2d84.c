
void fcn.1802a2d84(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint in_stack_00000028;
    ulong in_stack_00000030;
    
    iVar1 = fcn.1802a4020();
    if ((iVar1 == 0) && (arg2 == 1)) {
        (*global.0x1802ca1e0)(arg1,0,arg3);
    }
    //WARNING: Could not recover jumptable at 0x0001802b2ab7. Too many branches
    //WARNING: Treating indirect jump as call
    (*_sym.imp.api_ms_win_crt_runtime_l1_1_0.dll__seh_filter_dll)(in_stack_00000028,in_stack_00000030);
    return;
}

