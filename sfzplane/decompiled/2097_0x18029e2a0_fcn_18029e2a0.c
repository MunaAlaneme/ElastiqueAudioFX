
void fcn.18029e2a0(int64_t arg1,uint64_t arg2)

{
    uint *puVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    int iVar8;
    int iVar9;
    int64_t iVar10;
    uint uVar11;
    float fVar12;
    float fVar13;
    
    fVar7 = global.0x1802e4d5c;
    fVar6 = global.0x1802e4d58;
    fVar5 = global.0x1802e4d54;
    fVar4 = global.0x1802e4d50;
    fVar3 = global.0x1802e4270;
    fVar13 = global.0x1802e3808;
    fVar2 = global.0x1802cd978;
    fVar12 = global.0x1802cb740;
    //switch table (8 cases) at 0x18029e654
    switch(arg2) {
    case 0:
        iVar9 = 0;
        if (0 < *(arg1 + 0xc)) {
            iVar10 = 0;
            do {
                iVar9 = iVar9 + 1;
                *(iVar10 + *(arg1 + 0x18)) = 0x3f800000;
                iVar10 = iVar10 + 4;
            } while (iVar9 < *(arg1 + 0xc));
        }
        break;
    case 1:
        iVar9 = *(arg1 + 0xc);
        iVar8 = 0;
        if (0 < iVar9) {
            iVar10 = 0;
            do {
                iVar8 = iVar8 + 1;
                uVar11 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf((iVar8 * fVar13) / (iVar9 + 1));
                *(iVar10 + *(arg1 + 0x18)) = uVar11;
                iVar9 = *(arg1 + 0xc);
                iVar10 = iVar10 + 4;
            } while (iVar8 < iVar9);
        }
        break;
    case 2:
        iVar9 = *(arg1 + 0xc);
        iVar8 = 0;
        if (0 < iVar9) {
            iVar10 = 0;
            do {
                iVar8 = iVar8 + 1;
                fVar13 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar8 * fVar3) / (iVar9 + 1));
                *(iVar10 + *(arg1 + 0x18)) = (fVar12 - fVar13) * fVar2;
                iVar10 = iVar10 + 4;
                iVar9 = *(arg1 + 0xc);
            } while (iVar8 < iVar9);
        }
        break;
    case 3:
        iVar9 = *(arg1 + 0xc);
        iVar8 = 0;
        if (0 < iVar9) {
            iVar10 = 0;
            do {
                fVar12 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar8 * fVar3) / (iVar9 + -1));
                iVar8 = iVar8 + 1;
                *(iVar10 + *(arg1 + 0x18)) = fVar7 - fVar12 * fVar6;
                iVar10 = iVar10 + 4;
                iVar9 = *(arg1 + 0xc);
            } while (iVar8 < iVar9);
        }
        break;
    case 4:
        iVar9 = *(arg1 + 0xc);
        iVar8 = 0;
        if (0 < iVar9) {
            iVar10 = 0;
            do {
                fVar12 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar8 * fVar3) / (iVar9 + -1));
                fVar13 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar8 * 2 * fVar3) / (iVar9 + -1));
                iVar8 = iVar8 + 1;
                *(iVar10 + *(arg1 + 0x18)) = (fVar5 - fVar12 * fVar2) + fVar13 * fVar4;
                iVar10 = iVar10 + 4;
                iVar9 = *(arg1 + 0xc);
            } while (iVar8 < iVar9);
        }
        break;
    case 5:
        iVar9 = 0;
        if (0 < (*(arg1 + 0xc) & 0xfffffffe)) {
            iVar10 = 0;
            do {
                fVar13 = (*(arg1 + 0xc) + -1) * fVar2;
                *(iVar10 + *(arg1 + 0x18)) = fVar12 - (fVar13 - iVar9) / fVar13;
                iVar8 = *(arg1 + 0xc) - iVar9;
                iVar9 = iVar9 + 1;
                puVar1 = iVar10 + *(arg1 + 0x18);
                iVar10 = iVar10 + 4;
                *(*(arg1 + 0x18) + -4 + iVar8 * 4) = *puVar1;
            } while (iVar9 < *(arg1 + 0xc) >> 1);
        }
        break;
    case 6:
        iVar9 = 0;
        if (0 < (*(arg1 + 0xc) & 0xfffffffe)) {
            iVar10 = 0;
            do {
                fVar13 = (*(arg1 + 0xc) + -1) * fVar2;
                *(iVar10 + *(arg1 + 0x18)) = fVar12 - (fVar13 - iVar9) / fVar13;
                fVar13 = *(iVar10 + *(arg1 + 0x18));
                *(iVar10 + *(arg1 + 0x18)) = fVar13 * fVar13;
                iVar8 = *(arg1 + 0xc) - iVar9;
                iVar9 = iVar9 + 1;
                puVar1 = iVar10 + *(arg1 + 0x18);
                iVar10 = iVar10 + 4;
                *(*(arg1 + 0x18) + -4 + iVar8 * 4) = *puVar1;
            } while (iVar9 < *(arg1 + 0xc) >> 1);
        }
        break;
    case 7:
        (*global.0x18033d3b8)(*(arg1 + 0x18),*(arg1 + 0xc));
    }
    return;
}

