
void fcn.180292610(int64_t arg1)

{
    bool bVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    
    fVar4 = *(arg1 + 0x5c);
    fVar2 = sub.api_ms_win_crt_math_l1_1_0.dll_tanf(fVar4 * global.0x1802e3808);
    fVar5 = *(arg1 + 0x60);
    fVar7 = fVar2 * fVar2;
    fVar3 = sub.api_ms_win_crt_math_l1_1_0.dll_expf(fVar5 * *0x1802e4420 * *0x1802e442c);
    fVar6 = global.0x1802e4428;
    fVar9 = global.0x1802cb740;
    //switch table (7 cases) at 0x180292bd8
    switch(*(arg1 + 0xc)) {
    case 0:
        fVar10 = fVar2 * global.0x1802e4428;
        fVar4 = fVar10 + global.0x1802cb740 + fVar7;
        if (fVar5 <= 0.0) {
            fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(fVar3);
            fVar3 = fVar3 * fVar7;
            fVar2 = fVar5 * fVar6 * fVar2;
            fVar8 = fVar9 / (fVar2 + fVar9 + fVar3);
            fVar11 = ((fVar9 - fVar2) + fVar3) * fVar8;
            fVar6 = fVar8 + fVar8;
            fVar5 = ((fVar9 - fVar10) + fVar7) * fVar8;
            fVar4 = fVar4 * fVar8;
            fVar10 = (fVar3 - fVar9) * fVar6;
        }
        else {
            fVar4 = global.0x1802cb740 / fVar4;
            fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(fVar3);
            fVar3 = fVar3 * fVar7;
            fVar2 = fVar5 * fVar6 * fVar2;
            fVar6 = fVar4 + fVar4;
            fVar11 = ((fVar9 - fVar10) + fVar7) * fVar4;
            fVar10 = (fVar7 - fVar9) * fVar6;
            fVar5 = ((fVar9 - fVar2) + fVar3) * fVar4;
            fVar4 = (fVar2 + fVar9 + fVar3) * fVar4;
            fVar7 = fVar3;
        }
        *(arg1 + 0x38) = fVar4;
        *(arg1 + 0x3c) = (fVar7 - fVar9) * fVar6;
        *(arg1 + 0x40) = fVar5;
        *(arg1 + 0x44) = fVar10;
        *(arg1 + 0x48) = fVar11;
        break;
    case 1:
        fVar10 = (global.0x1802cb740 - fVar2 * global.0x1802e4428) + fVar7;
        fVar4 = fVar2 * global.0x1802e4428 + global.0x1802cb740 + fVar7;
        if (fVar5 <= 0.0) {
            fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(fVar3);
            fVar11 = (fVar6 / fVar5) * fVar2;
            fVar8 = fVar7 / fVar3;
            fVar5 = fVar9 / (fVar5 * fVar6 * fVar2 + fVar3 + fVar7);
            *(arg1 + 0x40) = fVar10 * fVar5;
            *(arg1 + 0x38) = fVar4 * fVar5;
            *(arg1 + 0x3c) = (fVar5 + fVar5) * (fVar7 - fVar9);
            fVar4 = fVar9 / (fVar11 + fVar3 + fVar8);
            *(arg1 + 0x44) = (fVar4 + fVar4) * (fVar8 - fVar9);
            *(arg1 + 0x48) = ((fVar3 - fVar11) + fVar8) * fVar4;
        }
        else {
            fVar4 = global.0x1802cb740 / fVar4;
            fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(fVar3);
            fVar2 = fVar5 * fVar6 * fVar2;
            *(arg1 + 0x3c) = (fVar7 - fVar3) * (fVar4 + fVar4);
            *(arg1 + 0x38) = (fVar2 + fVar3 + fVar7) * fVar4;
            *(arg1 + 0x40) = ((fVar3 - fVar2) + fVar7) * fVar4;
            *(arg1 + 0x44) = (fVar7 - fVar9) * (fVar4 + fVar4);
            *(arg1 + 0x48) = fVar10 * fVar4;
        }
        break;
    case 2:
    case 5:
        fVar6 = fVar7 - global.0x1802cb740;
        fVar9 = global.0x1802cb740 / *(arg1 + 100);
        fVar4 = fVar9 * fVar2;
        fVar2 = fVar9 * fVar3 * fVar2;
        fVar9 = fVar4 + global.0x1802cb740 + fVar7;
        fVar4 = (global.0x1802cb740 - fVar4) + fVar7;
        if (fVar5 <= 0.0) {
            fVar3 = global.0x1802cb740 / (fVar2 + global.0x1802cb740 + fVar7);
            fVar5 = ((global.0x1802cb740 - fVar2) + fVar7) * fVar3;
        }
        else {
            fVar3 = global.0x1802cb740 / fVar9;
            fVar5 = fVar4 * fVar3;
            fVar4 = (global.0x1802cb740 - fVar2) + fVar7;
            fVar9 = fVar2 + global.0x1802cb740 + fVar7;
        }
        *(arg1 + 0x38) = fVar9 * fVar3;
        fVar6 = fVar6 * (fVar3 + fVar3);
        *(arg1 + 0x3c) = fVar6;
        *(arg1 + 0x40) = fVar4 * fVar3;
        *(arg1 + 0x44) = fVar6;
        *(arg1 + 0x48) = fVar5;
        if (*(arg1 + 0xc) == 5) {
            *(arg1 + 0x38) = 0;
        }
        *(arg1 + 0x4d) = 0;
        break;
    case 3:
        fVar2 = fVar2 * global.0x1802e4428;
        bVar1 = *0x1802e4424 < fVar4;
        fVar4 = global.0x1802cb740 / (fVar2 + global.0x1802cb740 + fVar7);
        *(arg1 + 0x38) = fVar4 * fVar7;
        *(arg1 + 0x40) = fVar4 * fVar7;
        *(arg1 + 0x3c) = (fVar4 + fVar4) * fVar7;
        *(arg1 + 0x44) = (fVar7 - fVar9) * (fVar4 + fVar4);
        *(arg1 + 0x48) = ((fVar9 - fVar2) + fVar7) * fVar4;
        *(arg1 + 0x4d) = bVar1;
        break;
    case 4:
        fVar2 = fVar2 * global.0x1802e4428;
        fVar6 = global.0x1802cb740 / (fVar2 + global.0x1802cb740 + fVar7);
        *(arg1 + 0x38) = fVar6;
        fVar5 = fVar6 * *0x1802e4430;
        *(arg1 + 0x40) = fVar6;
        *(arg1 + 0x3c) = fVar5;
        bVar1 = fVar4 < global.0x1802cb730;
        *(arg1 + 0x44) = (fVar6 + fVar6) * (fVar7 - fVar9);
        *(arg1 + 0x48) = ((fVar9 - fVar2) + fVar7) * fVar6;
        *(arg1 + 0x4d) = bVar1;
        break;
    case 6:
        fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(fVar4 * global.0x1802e4270);
        fVar4 = global.0x1802cb740;
        fVar9 = global.0x1802cb750 - fVar5;
        fVar5 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf
                          ((fVar5 - global.0x1802cb750) * (fVar5 - global.0x1802cb750) - global.0x1802cb740);
        *(arg1 + 0x3c) = 0;
        *(arg1 + 0x48) = 0;
        fVar5 = fVar4 - (fVar9 - fVar5);
        *(arg1 + 0x38) = fVar5;
        *(arg1 + 0x44) = fVar5 - fVar4;
    }
    *(arg1 + 0x44) = *(arg1 + 0x44) ^ global.0x1802ccc40;
    *(arg1 + 0x48) = *(arg1 + 0x48) ^ global.0x1802ccc40;
    *(arg1 + 0x50) = *(arg1 + 0x5c);
    *(arg1 + 0x58) = *(arg1 + 100);
    *(arg1 + 0x54) = *(arg1 + 0x60);
    *(arg1 + 0x4c) = 0;
    return;
}

