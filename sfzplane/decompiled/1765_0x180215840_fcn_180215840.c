
void fcn.180215840(int64_t arg1)

{
    float8 fVar1;
    float8 fVar2;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    uint in_XMM2_Da;
    uint in_XMM2_Db;
    float8 in_XMM3_Qa;
    uint32_t in_stack_00000028;
    
    if (1 < in_stack_00000028) {
        in_stack_00000028 = 0;
    }
    *(arg1 + 0x5c) = in_stack_00000028;
    *(arg1 + 0x70) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    *(arg1 + 0x78) = CONCAT44(in_XMM2_Db,in_XMM2_Da);
    *(arg1 + 0x88) = CONCAT44(in_XMM2_Db,in_XMM2_Da) - CONCAT44(in_XMM1_Db,in_XMM1_Da);
    *(arg1 + 0x80) = in_XMM3_Qa;
    if ((in_XMM3_Qa <= CONCAT44(in_XMM1_Db,in_XMM1_Da) && CONCAT44(in_XMM1_Db,in_XMM1_Da) != in_XMM3_Qa) ||
       (CONCAT44(in_XMM2_Db,in_XMM2_Da) <= in_XMM3_Qa && in_XMM3_Qa != CONCAT44(in_XMM2_Db,in_XMM2_Da))) {
        *(arg1 + 0x80) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    }
    if (((CONCAT44(in_XMM1_Db,in_XMM1_Da) <= 0.0) || (CONCAT44(in_XMM2_Db,in_XMM2_Da) <= 0.0)) &&
       (in_stack_00000028 == 1)) {
        *(arg1 + 0x5c) = 0;
    }
    if (*(arg1 + 0x5c) == 1) {
        fVar1 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM1_Db,in_XMM1_Da));
        *(arg1 + 0x90) = fVar1;
        fVar2 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM2_Db,in_XMM2_Da));
        *(arg1 + 0x98) = fVar2;
        *(arg1 + 0xa0) = fVar2 - fVar1;
        return;
    }
    *(arg1 + 0x90) = 0x3ff0000000000000;
    *(arg1 + 0x98) = 0x3ff0000000000000;
    *(arg1 + 0xa0) = 0;
    return;
}

