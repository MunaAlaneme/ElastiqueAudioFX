
void fcn.18028b3a0(int64_t arg1,uint64_t arg2)

{
    int64_t iVar1;
    float fVar2;
    int iVar3;
    float fVar4;
    int iVar5;
    int64_t iVar6;
    int iVar7;
    int iVar8;
    uint uVar9;
    
    iVar3 = *(arg1 + 8);
    iVar8 = iVar3 >> 1;
    if (arg2 < iVar3 >> 1) {
        iVar8 = arg2;
    }
    iVar7 = 0;
    iVar5 = 0;
    if (0 < iVar8) {
        iVar5 = iVar8;
    }
    *(arg1 + 0xc) = iVar5;
    iVar8 = *(arg1 + 0x14);
    if (-1 < iVar8) {
        if (iVar8 < 9) {
            (*global.0x18033d3b8)(*(arg1 + 0x30),iVar3);
            iVar3 = *(arg1 + 0xc) * 2;
            *(arg1 + 0x10) = iVar3;
            fVar4 = global.0x1802e3808;
            if (0 < iVar3) {
                iVar6 = 0;
                do {
                    uVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(((iVar7 >> 1) * fVar4) / (*(arg1 + 0x10) + -1));
                    iVar1 = iVar6 + 8;
                    iVar7 = iVar7 + 2;
                    *(iVar6 + *(arg1 + 0x30)) = uVar9;
                    fVar2 = *(*(arg1 + 0x30) + -8 + iVar1);
                    *(*(arg1 + 0x30) + -8 + iVar1) = fVar2 * fVar2;
                    iVar6 = iVar1;
                } while (iVar7 < *(arg1 + 0x10));
            }
        }
        else if (iVar8 < 0xc) {
            (*global.0x18033d3b8)(*(arg1 + 0x30),iVar3);
            *(arg1 + 0x10) = *(arg1 + 0xc);
            fVar4 = global.0x1802e3808;
            if (0 < *(arg1 + 0xc)) {
                iVar6 = 0;
                do {
                    uVar9 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf((iVar7 * fVar4) / (*(arg1 + 0x10) * 2 + -1));
                    iVar1 = iVar6 + 4;
                    iVar7 = iVar7 + 1;
                    *(iVar6 + *(arg1 + 0x30)) = uVar9;
                    fVar2 = *(*(arg1 + 0x30) + -4 + iVar1);
                    *(*(arg1 + 0x30) + -4 + iVar1) = fVar2 * fVar2;
                    iVar6 = iVar1;
                } while (iVar7 < *(arg1 + 0x10));
            }
        }
    }
    return;
}

