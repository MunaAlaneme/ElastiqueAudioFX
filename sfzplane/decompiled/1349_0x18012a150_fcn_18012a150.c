
int64_t fcn.18012a150(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    int iVar6;
    float8 fVar7;
    ulong uVar8;
    
    iVar4 = 1 << (arg1 & 0x1f);
    iVar3 = ((iVar4 >> 1) >> 0x1e) + iVar4 >> 2;
    iVar1 = iVar3;
    if (arg1 < 0xb) {
        iVar5 = 0;
        iVar2 = 0;
        if (0 < iVar3) {
            do {
                *(arg2 + iVar5 * 8) = *(iVar2 * 8 + 0x18032c2a0);
                iVar2 = iVar2 + (1 << (10 - arg1 & 0x1f));
                iVar5 = iVar5 + 1;
            } while (iVar5 < iVar1);
        }
        *(arg2 + iVar1 * 8) = 0x3ff0000000000000;
    }
    else {
        fVar7 = global.0x1802ea090 / iVar4;
        iVar4 = iVar4 + ((iVar4 >> 2) >> 0x1d) >> 3;
        iVar2 = 0;
        if (-1 < iVar4) {
            iVar6 = 0;
            do {
                uVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_sin(iVar6 * fVar7);
                *(arg2 + iVar2 * 8) = uVar8;
                iVar2 = iVar2 + 1;
                iVar6 = iVar6 + 1;
            } while (iVar6 <= iVar4);
        }
        iVar4 = iVar4 + 1;
        iVar2 = iVar4;
        iVar6 = iVar3 - iVar4;
        if (iVar4 <= iVar3) {
            do {
                uVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_cos(iVar6 * fVar7);
                *(arg2 + iVar2 * 8) = uVar8;
                iVar6 = iVar6 + -1;
                iVar2 = iVar2 + 1;
                iVar4 = iVar4 + 1;
            } while (iVar4 <= iVar3);
        }
    }
    return (-(arg2 + 8 + iVar1 * 8 & 0x1fU) & 0x1f) + arg2 + 8 + iVar1 * 8;
}

