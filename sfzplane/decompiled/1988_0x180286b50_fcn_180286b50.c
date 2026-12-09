
ulong fcn.180286b50(int64_t arg1)

{
    float fVar1;
    uint32_t uVar2;
    int64_t iVar3;
    int iVar4;
    uint32_t uVar5;
    int64_t *piVar6;
    int iVar7;
    float fVar8;
    float fVar9;
    float x;
    int32_t unaff_XMM7_Da;
    int32_t in_stack_ffffffffffffffd8;
    
    iVar7 = 0;
    if (0 < *(arg1 + 0xd4)) {
        piVar6 = arg1 + 0x280;
        do {
            iVar3 = (*global.0x18033d3a8)(*(arg1 + 0xe0));
            piVar6[-0x30] = iVar3;
            if (iVar3 == 0) {
                return 0xf4241;
            }
            iVar3 = (*global.0x18033d3a8)(*(arg1 + 0xe0));
            *piVar6 = iVar3;
            if (iVar3 == 0) {
                return 0xf4241;
            }
            (*global.0x18033d3b8)(iVar3,*(arg1 + 0xe4));
            iVar3 = (*global.0x18033d3a8)(*(arg1 + 0xe0));
            piVar6[0x30] = iVar3;
            if (iVar3 == 0) {
                return 0xf4241;
            }
            (*global.0x18033d3b8)(iVar3,*(arg1 + 0xe4));
            iVar7 = iVar7 + 1;
            piVar6 = piVar6 + 1;
        } while (iVar7 < *(arg1 + 0xd4));
    }
    iVar3 = (*global.0x18033d3a8)(*(arg1 + 0xe4));
    *(arg1 + 0x580) = iVar3;
    if (iVar3 != 0) {
        iVar3 = (*global.0x18033d3a8)(*(arg1 + 0xe4));
        *(arg1 + 0x588) = iVar3;
        if (iVar3 != 0) {
            (*global.0x18033d3b8)(iVar3,*(arg1 + 0xe4));
            iVar3 = (*global.0x18033d3a8)(*(arg1 + 0xe4));
            *(arg1 + 0x590) = iVar3;
            if (iVar3 != 0) {
                (*global.0x18033d3b8)(iVar3,*(arg1 + 0xe4));
                iVar3 = (*global.0x18033d3a8)(*(arg1 + 0xe4));
                *(arg1 + 0x5a8) = iVar3;
                if (iVar3 != 0) {
                    iVar7 = *(arg1 + 0xe4);
                    iVar4 = 0;
                    x = global.0x1802cb740 / iVar7;
                    if (0 < iVar7) {
                        fVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_sqrtf(x);
                        fVar1 = global.0x1802e3808;
                        iVar3 = 0;
                        do {
                            fVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(iVar4 * fVar1 * x);
                            iVar4 = iVar4 + 1;
                            *(iVar3 + *(arg1 + 0x5a8)) = fVar9 * fVar8;
                            iVar7 = *(arg1 + 0xe4);
                            iVar3 = iVar3 + 4;
                            in_stack_ffffffffffffffd8 = unaff_XMM7_Da;
                        } while (iVar4 < iVar7);
                    }
                    (*global.0x18033d4c8)(arg1 + 0x5b0,iVar7,1);
                    if ((*(arg1 + 0x5b0) != 0) &&
                       (iVar7 = fcn.18028ae20(arg1 + 0x5b8,*(arg1 + 0xe4),in_stack_ffffffffffffffd8), iVar7 == 0)) {
                        uVar5 = *(arg1 + 0xe4) >> 2;
                        uVar2 = (*(arg1 + 8) / *0x1802e3810) * *0x1802e380c;
                        if (uVar2 < uVar5) {
                            uVar5 = uVar2;
                        }
                        fcn.18028b3a0(*(arg1 + 0x5b8),uVar5);
                        iVar4 = *(arg1 + 0xe4) / uVar5;
                        iVar7 = 0;
                        if (0 < iVar4) {
                            iVar7 = iVar4;
                        }
                        *(arg1 + 0xf0) = iVar7;
                        return 0;
                    }
                }
            }
        }
    }
    return 0xf4241;
}

