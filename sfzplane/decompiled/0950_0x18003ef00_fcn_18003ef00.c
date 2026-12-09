
int64_t fcn.18003ef00(int64_t arg1,int64_t arg2)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    uint32_t uVar4;
    int iVar5;
    int iVar6;
    int64_t iVar7;
    float8 fVar8;
    float8 fVar9;
    
    iVar1 = 1 << (arg1 & 0x1f);
    uVar4 = (iVar1 >> 1) >> 0x1e;
    iVar6 = uVar4 + iVar1 >> 2;
    iVar3 = iVar6;
    if (arg1 < 0xb) {
        iVar2 = 0;
        iVar7 = 0;
        if (0 < iVar6) {
            do {
                *(arg2 + iVar2 * 4) = *(iVar7 * 4 + 0x18032a760);
                iVar7 = iVar7 + (1 << (10 - arg1 & 0x1f));
                iVar2 = iVar2 + 1;
            } while (iVar2 < iVar3);
        }
        *(arg2 + (uVar4 + iVar1 & 0xfffffffffffffffc)) = 0x3f800000;
    }
    else {
        fVar8 = global.0x1802e6260 / iVar1;
        iVar5 = 0;
        iVar1 = iVar1 + ((iVar1 >> 2) >> 0x1d) >> 3;
        iVar2 = 0;
        if (-1 < iVar1) {
            do {
                fVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_sin(iVar5 * fVar8);
                *(arg2 + iVar2 * 4) = fVar9;
                iVar2 = iVar2 + 1;
                iVar5 = iVar5 + 1;
            } while (iVar5 <= iVar1);
        }
        iVar1 = iVar1 + 1;
        iVar2 = iVar1;
        iVar5 = iVar6 - iVar1;
        if (iVar1 <= iVar6) {
            do {
                fVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_cos(iVar5 * fVar8);
                *(arg2 + iVar2 * 4) = fVar9;
                iVar5 = iVar5 + -1;
                iVar2 = iVar2 + 1;
                iVar1 = iVar1 + 1;
            } while (iVar1 <= iVar6);
        }
    }
    return (-(arg2 + 4 + iVar3 * 4 & 0x1fU) & 0x1f) + arg2 + 4 + iVar3 * 4;
}

