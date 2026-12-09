
void fcn.180212350(int *arg1,int64_t arg2)

{
    float8 fVar1;
    int x;
    int y;
    float8 fVar2;
    
    x = arg1;
    y = -arg2;
    fVar2 = sub.api_ms_win_crt_math_l1_1_0.dll_pow(global.0x1802cb028,y);
    fVar1 = *arg1;
    if (fVar1 <= 0.0) {
        if (fVar1 < 0.0) {
            fVar1 = fVar1 - fVar2 * global.0x1802cac78;
        }
    }
    else {
        fVar1 = fVar2 * global.0x1802cac78 + fVar1;
    }
    fVar2 = sub.api_ms_win_crt_math_l1_1_0.dll_fmod(x,y);
    *arg1 = fVar1 - fVar2;
    return;
}

