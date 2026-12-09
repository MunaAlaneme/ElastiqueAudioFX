
void fcn.180220f50(int64_t arg1)

{
    float8 fVar1;
    float8 fVar2;
    uint in_XMM1_Da;
    uint in_XMM1_Db;
    uint in_XMM2_Da;
    uint in_XMM2_Db;
    uint in_XMM3_Da;
    uint in_XMM3_Db;
    float8 in_stack_00000028;
    int in_stack_00000030;
    int in_stack_00000038;
    
    *(arg1 + 0xb0) = CONCAT44(in_XMM2_Db,in_XMM2_Da) - CONCAT44(in_XMM1_Db,in_XMM1_Da);
    *(arg1 + 0xa0) = CONCAT44(in_XMM1_Db,in_XMM1_Da);
    *(arg1 + 0xa8) = CONCAT44(in_XMM2_Db,in_XMM2_Da);
    *(arg1 + 0xc0) = CONCAT44(in_XMM3_Db,in_XMM3_Da);
    *(arg1 + 200) = in_stack_00000028;
    *(arg1 + 0xd0) = in_stack_00000028 - CONCAT44(in_XMM3_Db,in_XMM3_Da);
    *(arg1 + 0x8c) = in_stack_00000030;
    *(arg1 + 0x90) = in_stack_00000038;
    if (((CONCAT44(in_XMM1_Db,in_XMM1_Da) <= 0.0) || (CONCAT44(in_XMM2_Db,in_XMM2_Da) <= 0.0)) &&
       (in_stack_00000030 == 1)) {
        *(arg1 + 0x8c) = 0;
        in_stack_00000030 = 0;
    }
    if (((CONCAT44(in_XMM3_Db,in_XMM3_Da) <= 0.0) || (in_stack_00000028 <= 0.0)) && (in_stack_00000038 == 1)) {
        *(arg1 + 0x90) = 0;
        in_stack_00000038 = 0;
    }
    if (in_stack_00000030 == 1) {
        fVar1 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM1_Db,in_XMM1_Da));
        *(arg1 + 0x100) = fVar1;
        fVar2 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM2_Db,in_XMM2_Da));
        *(arg1 + 0x108) = fVar2;
        fVar2 = fVar2 - fVar1;
    }
    else {
        *(arg1 + 0x100) = 0x3ff0000000000000;
        fVar2 = 0.0;
        *(arg1 + 0x108) = 0x3ff0000000000000;
    }
    *(arg1 + 0x110) = fVar2;
    if (in_stack_00000038 == 1) {
        fVar2 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM3_Db,in_XMM3_Da));
        *(arg1 + 0x118) = fVar2;
        fVar1 = sub.api_ms_win_crt_math_l1_1_0.dll_log(in_stack_00000028);
        *(arg1 + 0x120) = fVar1;
        *(arg1 + 0x128) = fVar1 - fVar2;
    }
    else {
        *(arg1 + 0x118) = 0x3ff0000000000000;
        *(arg1 + 0x120) = 0x3ff0000000000000;
        *(arg1 + 0x128) = 0;
    }
    return;
}

