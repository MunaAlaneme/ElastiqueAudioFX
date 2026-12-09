
int64_t fcn.18008b794(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    int64_t iVar5;
    int iVar6;
    float8 fVar7;
    float8 fVar8;
    
    iVar4 = 1 << (arg1 & 0x1f);
    iVar2 = ((iVar4 >> 1) >> 0x1e) + iVar4 >> 2;
    iVar3 = iVar2;
    if (arg1 < 0xb) {
        iVar5 = 0;
        if (0 < iVar2) {
            iVar1 = 0;
            do {
                *(arg2 + iVar5 * 4) = *(iVar1 + 0x18032a760);
                iVar1 = iVar1 + (1 << (10 - arg1 & 0x1f)) * 4;
                iVar5 = iVar5 + 1;
            } while (iVar5 < iVar3);
        }
        *(arg2 + iVar2 * 4) = 0x3f800000;
    }
    else {
        fVar7 = global.0x1802e7ac0 / iVar4;
        iVar4 = iVar4 + ((iVar4 >> 2) >> 0x1d) >> 3;
        iVar5 = 0;
        if (-1 < iVar4) {
            iVar6 = 0;
            do {
                fVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_sin(iVar6 * fVar7);
                *(arg2 + iVar5 * 4) = fVar8;
                iVar5 = iVar5 + 1;
                iVar6 = iVar6 + 1;
            } while (iVar6 <= iVar4);
        }
        iVar4 = iVar4 + 1;
        iVar5 = iVar4;
        if (iVar4 <= iVar2) {
            iVar6 = iVar2 - iVar4;
            do {
                fVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_cos(iVar6 * fVar7);
                *(arg2 + iVar5 * 4) = fVar8;
                iVar6 = iVar6 + -1;
                iVar5 = iVar5 + 1;
                iVar4 = iVar4 + 1;
            } while (iVar4 <= iVar2);
        }
    }
    return (-(arg2 + 4 + iVar3 * 4 & 0x1fU) & 0x1f) + arg2 + 4 + iVar3 * 4;
}

