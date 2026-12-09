
void method.CzplfFFTGen.virtual_32(int64_t arg1)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    int iVar7;
    ulong uVar8;
    uint *puVar9;
    int iVar10;
    int64_t iVar11;
    float fVar12;
    uint uVar13;
    float fVar14;
    
    uVar8 = (*global.0x18033d3a8)(*(arg1 + 0xc));
    *(arg1 + 0x18) = uVar8;
    fVar12 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(*(arg1 + 8) * global.0x1802cd978);
    puVar9 = fcn.1802961a0(fVar12 * 4 + 8);
    *(arg1 + 0x28) = puVar9;
    *puVar9 = 0;
    iVar10 = *(arg1 + 8) * 5;
    uVar8 = fcn.1802961a0((iVar10 + (iVar10 >> 0x1f & 3U) >> 2) * 4 + 4);
    *(arg1 + 0x30) = uVar8;
    uVar8 = fcn.1802961a0(*(arg1 + 8) * 4);
    *(arg1 + 0x38) = uVar8;
    fVar6 = global.0x1802e4d5c;
    fVar5 = global.0x1802e4d58;
    fVar4 = global.0x1802e4d54;
    fVar3 = global.0x1802e4d50;
    fVar2 = global.0x1802e4270;
    fVar14 = global.0x1802e3808;
    fVar1 = global.0x1802cd978;
    fVar12 = global.0x1802cb740;
    switch(*(arg1 + 0x40)) {
    case 0:
        iVar10 = 0;
        if (0 < *(arg1 + 0xc)) {
            iVar11 = 0;
            do {
                iVar10 = iVar10 + 1;
                *(iVar11 + *(arg1 + 0x18)) = 0x3f800000;
                iVar11 = iVar11 + 4;
            } while (iVar10 < *(arg1 + 0xc));
        }
        break;
    case 1:
        iVar10 = *(arg1 + 0xc);
        iVar7 = 0;
        if (0 < iVar10) {
            iVar11 = 0;
            do {
                iVar7 = iVar7 + 1;
                uVar13 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf((iVar7 * fVar14) / (iVar10 + 1));
                *(iVar11 + *(arg1 + 0x18)) = uVar13;
                iVar10 = *(arg1 + 0xc);
                iVar11 = iVar11 + 4;
            } while (iVar7 < iVar10);
        }
        break;
    case 2:
        iVar10 = *(arg1 + 0xc);
        iVar7 = 0;
        if (0 < iVar10) {
            iVar11 = 0;
            do {
                iVar7 = iVar7 + 1;
                fVar14 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar7 * fVar2) / (iVar10 + 1));
                *(iVar11 + *(arg1 + 0x18)) = (fVar12 - fVar14) * fVar1;
                iVar11 = iVar11 + 4;
                iVar10 = *(arg1 + 0xc);
            } while (iVar7 < iVar10);
        }
        break;
    case 3:
        iVar10 = *(arg1 + 0xc);
        iVar7 = 0;
        if (0 < iVar10) {
            iVar11 = 0;
            do {
                fVar12 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar7 * fVar2) / (iVar10 + -1));
                iVar7 = iVar7 + 1;
                *(iVar11 + *(arg1 + 0x18)) = fVar6 - fVar12 * fVar5;
                iVar11 = iVar11 + 4;
                iVar10 = *(arg1 + 0xc);
            } while (iVar7 < iVar10);
        }
        break;
    case 4:
        iVar10 = *(arg1 + 0xc);
        iVar7 = 0;
        if (0 < iVar10) {
            iVar11 = 0;
            do {
                fVar12 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar7 * fVar2) / (iVar10 + -1));
                fVar14 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar7 * 2 * fVar2) / (iVar10 + -1));
                iVar7 = iVar7 + 1;
                *(iVar11 + *(arg1 + 0x18)) = (fVar4 - fVar12 * fVar1) + fVar14 * fVar3;
                iVar11 = iVar11 + 4;
                iVar10 = *(arg1 + 0xc);
            } while (iVar7 < iVar10);
        }
        break;
    case 5:
        iVar10 = 0;
        if (0 < (*(arg1 + 0xc) & 0xfffffffe)) {
            iVar11 = 0;
            do {
                fVar14 = (*(arg1 + 0xc) + -1) * fVar1;
                *(iVar11 + *(arg1 + 0x18)) = fVar12 - (fVar14 - iVar10) / fVar14;
                iVar7 = *(arg1 + 0xc) - iVar10;
                iVar10 = iVar10 + 1;
                puVar9 = iVar11 + *(arg1 + 0x18);
                iVar11 = iVar11 + 4;
                *(*(arg1 + 0x18) + -4 + iVar7 * 4) = *puVar9;
            } while (iVar10 < *(arg1 + 0xc) >> 1);
        }
        break;
    case 6:
        iVar10 = 0;
        if (0 < (*(arg1 + 0xc) & 0xfffffffe)) {
            iVar11 = 0;
            do {
                fVar14 = (*(arg1 + 0xc) + -1) * fVar1;
                *(iVar11 + *(arg1 + 0x18)) = fVar12 - (fVar14 - iVar10) / fVar14;
                fVar14 = *(iVar11 + *(arg1 + 0x18));
                *(iVar11 + *(arg1 + 0x18)) = fVar14 * fVar14;
                iVar7 = *(arg1 + 0xc) - iVar10;
                iVar10 = iVar10 + 1;
                puVar9 = iVar11 + *(arg1 + 0x18);
                iVar11 = iVar11 + 4;
                *(*(arg1 + 0x18) + -4 + iVar7 * 4) = *puVar9;
            } while (iVar10 < *(arg1 + 0xc) >> 1);
        }
        break;
    case 7:
        (*global.0x18033d3b8)(*(arg1 + 0x18),*(arg1 + 0xc));
    }
    return;
}

