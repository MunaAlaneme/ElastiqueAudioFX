
void fcn.180294400(int64_t arg1,ulong noname_1,int64_t arg2)

{
    float in_XMM1_Da;
    float fVar1;
    
    fVar1 = (global.0x1802cb740 / (arg2 + -1)) * in_XMM1_Da;
    fVar1 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(global.0x1802cb740 - fVar1 * fVar1);
    fcn.180293ee0(arg1,fVar1 * *(arg1 + 0x48));
    fcn.180293ee0(arg1,*(arg1 + 0x48));
    return;
}

