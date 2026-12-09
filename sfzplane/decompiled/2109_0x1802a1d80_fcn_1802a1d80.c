
void fcn.1802a1d80(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    int iVar2;
    int64_t iVar3;
    uint *puVar4;
    int64_t iVar5;
    float fVar6;
    uint uVar7;
    uint uVar8;
    float x;
    
    iVar1 = arg1;
    *arg2 = iVar1;
    *(arg2 + 4) = 1;
    if (2 < iVar1) {
        iVar2 = iVar1 >> 1;
        fVar6 = sub.api_ms_win_crt_math_l1_1_0.dll_atanf(global.0x1802cb740);
        *arg3 = 0x3f800000;
        fVar6 = fVar6 / iVar2;
        uVar7 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(iVar2 * fVar6);
        iVar5 = iVar2;
        *(arg3 + iVar5 * 4) = uVar7;
        *(arg3 + 4 + iVar5 * 4) = uVar7;
        if (2 < iVar2) {
            iVar2 = 2;
            if (2 < iVar5) {
                iVar3 = 2;
                puVar4 = arg3 + (iVar1 + -2) * 4;
                do {
                    x = iVar2 * fVar6;
                    uVar7 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(x);
                    uVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(x);
                    *(arg3 + 4 + iVar3 * 4) = uVar8;
                    *(arg3 + iVar3 * 4) = uVar7;
                    iVar2 = iVar2 + 2;
                    iVar3 = iVar3 + 2;
                    *puVar4 = uVar8;
                    puVar4[1] = uVar7;
                    puVar4 = puVar4 + -2;
                } while (iVar3 < iVar5);
            }
            fcn.18029e730(arg1 & 0xffffffff,arg2 + 8,arg3);
        }
    }
    return;
}

