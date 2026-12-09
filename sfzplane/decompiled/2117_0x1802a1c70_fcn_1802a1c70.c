
void fcn.1802a1c70(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int64_t iVar2;
    float *pfVar3;
    int iVar4;
    int64_t iVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float x;
    
    iVar1 = arg1;
    *(arg2 + 4) = iVar1;
    if (1 < iVar1) {
        fVar8 = iVar1 >> 1;
        fVar6 = sub.api_ms_win_crt_math_l1_1_0.dll_atanf(global.0x1802cb740);
        fVar6 = fVar6 / fVar8;
        fVar7 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(fVar8 * fVar6);
        fVar8 = global.0x1802cd978;
        iVar4 = 1;
        *arg3 = fVar7;
        iVar5 = iVar1 >> 1;
        *(arg3 + iVar5 * 4) = fVar7 * fVar8;
        if (1 < iVar5) {
            iVar2 = 1;
            pfVar3 = arg3 + -4 + iVar1 * 4;
            do {
                x = iVar4 * fVar6;
                fVar7 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(x);
                *(arg3 + iVar2 * 4) = fVar7 * fVar8;
                fVar7 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(x);
                iVar4 = iVar4 + 1;
                iVar2 = iVar2 + 1;
                *pfVar3 = fVar7 * fVar8;
                pfVar3 = pfVar3 + -1;
            } while (iVar2 < iVar5);
        }
    }
    return;
}

