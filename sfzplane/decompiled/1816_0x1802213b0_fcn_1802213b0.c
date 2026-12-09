
void fcn.1802213b0(uint64_t arg1,ulong noname_1,ulong noname_2,int64_t arg2)

{
    float8 fVar1;
    float8 fVar2;
    uint uVar3;
    float8 fVar4;
    float8 in_XMM1_Qa;
    uint in_XMM2_Da;
    uint in_XMM2_Db;
    uint *in_stack_00000028;
    
    if (*(arg1 + 0x8c) == 0) {
        if (*(arg1 + 0xb0) == 0.0) {
            fVar1 = 0.0;
        }
        else {
            fVar1 = (in_XMM1_Qa - *(arg1 + 0xa0)) / *(arg1 + 0xb0);
        }
    }
    else {
        if (*(arg1 + 0x8c) != 1) {
            *arg2 = 0;
            *in_stack_00000028 = 0;
            return;
        }
        fVar1 = *(arg1 + 0x110);
        if (fVar1 == 0.0) {
            fVar1 = 0.0;
        }
        else {
            fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_log(in_XMM1_Qa);
            fVar1 = (fVar4 - *(arg1 + 0x100)) / fVar1;
        }
    }
    fVar4 = 0.0;
    if (*(arg1 + 0x90) == 0) {
        if (*(arg1 + 0xd0) != 0.0) {
            fVar4 = (CONCAT44(in_XMM2_Db,in_XMM2_Da) - *(arg1 + 0xc0)) / *(arg1 + 0xd0);
        }
    }
    else {
        if (*(arg1 + 0x90) != 1) {
            *arg2 = 0;
            *in_stack_00000028 = 0;
            return;
        }
        fVar2 = *(arg1 + 0x128);
        fVar4 = 0.0;
        if (fVar2 != 0.0) {
            fVar4 = sub.api_ms_win_crt_math_l1_1_0.dll_log(CONCAT44(in_XMM2_Db,in_XMM2_Da));
            fVar4 = (fVar4 - *(arg1 + 0x118)) / fVar2;
        }
    }
    uVar3 = fcn.180212310(*(arg1 + 0x19c) * fVar1 + *(arg1 + 0x194));
    *arg2 = uVar3;
    uVar3 = fcn.180212310(*(arg1 + 0x1a0) * fVar4 + *(arg1 + 0x198));
    *in_stack_00000028 = uVar3;
    return;
}

