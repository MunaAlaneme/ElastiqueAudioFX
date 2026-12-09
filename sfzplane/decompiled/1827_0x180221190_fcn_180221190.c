
void fcn.180221190(uint64_t arg1,ulong noname_1,ulong noname_2,int64_t arg2)

{
    float8 *pfVar1;
    int y;
    ulong uVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar5;
    float8 fVar6;
    double dVar7;
    float8 *in_stack_00000028;
    
    fVar6 = (noname_1 - *(arg1 + 0x194)) / *(arg1 + 0x19c);
    fVar3 = 0.0;
    if (0.0 <= fVar6) {
        fVar3 = fVar6;
    }
    dVar7 = global.0x1802cb000;
    if (fVar3 <= global.0x1802cb000) {
        dVar7 = fVar3;
    }
    fVar6 = (noname_2 - *(arg1 + 0x198)) / *(arg1 + 0x1a0);
    fVar3 = 0.0;
    if (0.0 <= fVar6) {
        fVar3 = fVar6;
    }
    fVar6 = global.0x1802cb000;
    if (fVar3 <= global.0x1802cb000) {
        fVar6 = fVar3;
    }
    if (*(arg1 + 0x8c) == 0) {
        *arg2 = dVar7 * *(arg1 + 0xb0) + *(arg1 + 0xa0);
    }
    else if (*(arg1 + 0x8c) == 1) {
        uVar2 = sub.api_ms_win_crt_math_l1_1_0.dll_exp(dVar7 * *(arg1 + 0x110) + *(arg1 + 0x100));
        *arg2 = uVar2;
    }
    if (*(arg1 + 0x90) == 0) {
        *in_stack_00000028 = fVar6 * *(arg1 + 0xd0) + *(arg1 + 0xc0);
    }
    else if (*(arg1 + 0x90) == 1) {
        fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_exp(fVar6 * *(arg1 + 0x128) + *(arg1 + 0x118));
        *in_stack_00000028 = fVar3;
    }
    if (*(arg1 + 0x230) != 0) {
        fVar3 = *(arg1 + 0xb8);
        fVar6 = *arg2 / fVar3;
        fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_pow
                          (global.0x1802cac80,(*in_stack_00000028 / *(arg1 + 0xf0)) / global.0x1802cac90);
        fVar5 = fVar4 * fVar6;
        dVar7 = global.0x1802cb028;
        if ((global.0x1802cb028 < fVar5) || (dVar7 = global.0x1802caff0, fVar5 < global.0x1802caff0)) {
            fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(fVar5 / dVar7,global.0x1802cac78);
            *arg2 = (fVar3 * fVar6) / fVar5;
            fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_log((fVar4 * *(arg1 + 0xf0)) / fVar5);
            fVar6 = sub.api_ms_win_crt_math_l1_1_0.dll_log(global.0x1802cac80);
            *in_stack_00000028 = (fVar3 / fVar6) * global.0x1802cac90;
        }
    }
    fcn.180212350(arg2,*(arg1 + 0x130));
    y = -*(arg1 + 0x134);
    pfVar1 = in_stack_00000028;
    fVar6 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cb028,y);
    fVar3 = *in_stack_00000028;
    if (fVar3 <= 0.0) {
        if (fVar3 < 0.0) {
            fVar3 = fVar3 - fVar6 * global.0x1802cac78;
        }
    }
    else {
        fVar3 = fVar6 * global.0x1802cac78 + fVar3;
    }
    fVar6 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(pfVar1,y);
    *in_stack_00000028 = fVar3 - fVar6;
    return;
}

