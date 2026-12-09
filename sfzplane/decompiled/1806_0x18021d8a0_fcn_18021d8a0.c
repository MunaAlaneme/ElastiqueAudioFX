
int fcn.18021d8a0(uint64_t arg1)

{
    float8 fVar1;
    float8 in_XMM1_Qa;
    
    if (*(arg1 + 0x8c) == 0) {
        fVar1 = ((in_XMM1_Qa - *(arg1 + 0xa0)) / *(arg1 + 0xc0)) * *(arg1 + 0x110);
    }
    else {
        if (*(arg1 + 0x8c) != 1) {
            return 0;
        }
        fVar1 = sub.api_ms_win_crt_math_l1_1_0.dll_log();
        fVar1 = ((fVar1 - *(arg1 + 200)) / *(arg1 + 0xd8)) * *(arg1 + 0x110);
    }
    if (fVar1 == 0.0) {
        return 0;
    }
    if (fVar1 <= 0.0) {
        return fVar1 - global.0x1802cac78;
    }
    return fVar1 + global.0x1802cac78;
}

