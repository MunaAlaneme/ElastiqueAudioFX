
int fcn.18028ec70(int64_t arg1)

{
    int64_t iVar1;
    int64_t iVar2;
    float fVar3;
    float8 fVar4;
    float8 fVar5;
    float fVar6;
    
    iVar1 = *(arg1 + 8);
    if (iVar1 == 0) {
        return 0;
    }
    iVar2 = *(iVar1 + 8);
    if (*(iVar2 + 0x40) == '\0') {
        fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_ceilf
                          (*(arg1 + 0x24) * (*(iVar1 + 0x24) / *(iVar1 + 0x28)) - *(iVar2 + 0x28));
        fVar6 = 0.0;
        if (0.0 <= fVar3) {
            fVar6 = fVar3;
        }
        return fVar6;
    }
    fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_ceil(iVar2);
    fVar5 = 0.0;
    if (0.0 <= fVar4) {
        fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_ceil(iVar2);
    }
    return fVar5;
}

