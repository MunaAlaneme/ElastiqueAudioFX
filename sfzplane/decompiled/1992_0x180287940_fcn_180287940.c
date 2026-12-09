
void fcn.180287940(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    int64_t iVar2;
    float fVar3;
    float *pfVar4;
    int iVar5;
    int iVar6;
    uint64_t uVar7;
    float fVar8;
    float in_XMM3_Da;
    
    iVar6 = *(arg1 + 0xf8);
    if (-1 < iVar6) {
        if (iVar6 < 9) {
            iVar6 = *(arg1 + 0xf0);
            iVar5 = 0;
            if (0 < iVar6 * 2) {
                pfVar4 = arg3 + 4;
                do {
                    fVar3 = *((arg2 - arg3) + -4 + pfVar4);
                    iVar5 = iVar5 + 2;
                    pfVar4[-1] = fVar3 * pfVar4[-1];
                    *pfVar4 = fVar3 * *pfVar4;
                    iVar6 = *(arg1 + 0xf0);
                    pfVar4 = pfVar4 + 2;
                } while (iVar5 < iVar6 * 2);
            }
            fVar3 = global.0x1802cd978;
            iVar5 = *(arg1 + 0xe4);
            iVar6 = iVar6 * 2;
            if (iVar6 < iVar5) {
                pfVar4 = arg3 + iVar6 * 4;
                do {
                    fVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf((iVar6 >> 1) * in_XMM3_Da + fVar3);
                    if (fVar8 * 2 < iVar5) {
                        fVar8 = *(arg2 + fVar8 * 2 * 4);
                    }
                    else {
                        fVar8 = 0.0;
                    }
                    iVar6 = iVar6 + 2;
                    *pfVar4 = fVar8 * *pfVar4;
                    pfVar4[1] = fVar8 * pfVar4[1];
                    pfVar4 = pfVar4 + 2;
                    iVar5 = *(arg1 + 0xe4);
                } while (iVar6 < iVar5);
            }
        }
        else if (iVar6 < 0xc) {
            uVar7 = *(arg1 + 0xe4);
            iVar5 = 0;
            iVar6 = *(arg1 + 0xf0);
            iVar2 = arg3 + (uVar7 >> 1) * 4;
            if (0 < iVar6) {
                pfVar4 = arg3;
                do {
                    fVar3 = *((arg2 - arg3) + pfVar4);
                    pfVar1 = pfVar4 + 1;
                    iVar5 = iVar5 + 1;
                    *pfVar4 = fVar3 * *pfVar4;
                    *((iVar2 - arg3) + -4 + pfVar1) = fVar3 * *((iVar2 - arg3) + -4 + pfVar1);
                    iVar6 = *(arg1 + 0xf0);
                    pfVar4 = pfVar1;
                } while (iVar5 < iVar6);
                uVar7 = *(arg1 + 0xe4);
            }
            fVar3 = global.0x1802cd978;
            if (iVar6 < uVar7 >> 1) {
                pfVar4 = iVar2 + iVar6 * 4;
                do {
                    fVar8 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(iVar6 * in_XMM3_Da + fVar3);
                    if (fVar8 < uVar7 >> 1) {
                        fVar8 = *(arg2 + fVar8 * 4);
                    }
                    else {
                        fVar8 = 0.0;
                    }
                    iVar6 = iVar6 + 1;
                    *((arg3 - iVar2) + pfVar4) = fVar8 * *((arg3 - iVar2) + pfVar4);
                    *pfVar4 = fVar8 * *pfVar4;
                    pfVar4 = pfVar4 + 1;
                    uVar7 = *(arg1 + 0xe4);
                } while (iVar6 < *(arg1 + 0xe4) >> 1);
            }
        }
    }
    return;
}

