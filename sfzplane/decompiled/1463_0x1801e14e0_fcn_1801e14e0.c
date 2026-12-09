
void fcn.1801e14e0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar5;
    float8 fVar6;
    float8 fVar7;
    float8 fVar8;
    float8 fVar9;
    float8 fVar10;
    int iVar11;
    uint64_t uVar12;
    uint64_t uVar13;
    int64_t iVar14;
    float8 fVar15;
    float8 fVar16;
    float8 fVar17;
    float8 fVar18;
    float8 fVar19;
    float8 fVar20;
    uint *in_stack_00000028;
    ulong uStack_e8;
    double dStack_e0;
    int iStack_d8;
    ulong uStack_c0;
    
    iVar14 = arg1;
    fVar15 = *(arg2 + iVar14 * 4);
    if ((*(arg2 + iVar14 * 4) & 0x7fffffff) == 0x7f800000) {
        *(arg3 + iVar14 * 4) = 0xffc00000;
        *(arg4 + iVar14 * 4) = 0xffc00000;
        fcn.1801e93c0(0x13);
        *in_stack_00000028 = 0x13;
    }
    else {
        uStack_c0._6_2_ = fVar15 >> 0x30;
        if ((uStack_c0._6_2_ & 0x7ff0) == 0x7ff0) {
            uStack_e8._0_4_ = SUB84(fVar15,0);
            if ((uStack_e8 == 0) && (uStack_e8._4_4_ = fVar15 >> 0x20 & 0x7fffffff, uStack_e8._4_4_ == 0x7ff00000)) {
                fVar15 = fVar15 * global.0x1802f28a0;
                fVar17 = fVar15;
            }
            else {
                fVar15 = fVar15 * fVar15;
                fVar17 = fVar15;
            }
        }
        else {
            uStack_e8 = ABS(fVar15);
            if (uStack_e8._6_2_ >> 4 < 0x303) {
                if (fVar15 == global.0x1802f28a0) {
                    fVar17 = global.0x1802f2898;
                }
                else {
                    fVar15 = (global.0x1802f2888 * fVar15 - fVar15) * *0x1802f2890;
                    fVar17 = global.0x1802f2898 - uStack_e8;
                }
            }
            else {
                uStack_c0 = fVar15;
                if (uStack_e8._6_2_ >> 4 < 0x410) {
                    dStack_e0 = global.0x1802f28a0;
                    iVar11 = 0;
                }
                else {
                    iVar11 = fcn.1801e8c40(arg1,&uStack_e8);
                    uStack_c0 = uStack_e8;
                }
                fVar15 = uStack_c0 * *0x1802f2820 + *0x1802f2828;
                iStack_d8 = SUB84(fVar15,0);
                fVar15 = fVar15 - *0x1802f2828;
                uStack_c0 = uStack_c0 - global.0x1802f2830 * fVar15;
                uVar12 = (iStack_d8 + 0x10 + iVar11 * 0x10 & 0x3fU) << 2;
                fVar9 = uStack_c0 - global.0x1802f2838 * fVar15;
                fVar16 = fVar9 * fVar9;
                fVar10 = (((uStack_c0 - fVar9) - global.0x1802f2838 * fVar15) - fVar15 * *0x1802f2840) + dStack_e0;
                fVar7 = (((global.0x1802f2880 * fVar16 + *0x1802f2878) * fVar16 + *0x1802f2870) * fVar16 + *0x1802f2868)
                        * fVar16;
                fVar17 = *(uVar12 * 8 + 0x1802f2020);
                fVar1 = *(uVar12 * 8 + 0x1802f2038);
                uVar13 = (iStack_d8 + iVar11 * 0x10 & 0x3fU) << 2;
                fVar4 = fVar17 + fVar1;
                fVar1 = fVar1 * fVar9;
                fVar17 = fVar17 * fVar9;
                fVar2 = *(uVar12 * 8 + 0x1802f2028);
                fVar6 = fVar1 + fVar2;
                fVar8 = (((global.0x1802f2860 * fVar16 + *0x1802f2858) * fVar16 + *0x1802f2850) * fVar16 + *0x1802f2848)
                        * fVar16 * fVar9;
                fVar18 = fVar17 + fVar6;
                fVar16 = *(uVar13 * 8 + 0x1802f2020);
                fVar19 = *(uVar13 * 8 + 0x1802f2038);
                fVar3 = *(uVar13 * 8 + 0x1802f2028);
                fVar5 = fVar16 + fVar19;
                fVar19 = fVar19 * fVar9;
                fVar16 = fVar16 * fVar9;
                fVar20 = fVar19 + fVar3;
                fVar15 = fVar16 + fVar20;
                fVar15 = fVar15 + fVar5 * fVar8 + fVar3 * fVar7 +
                                  (fVar5 - fVar9 * fVar3) * fVar10 + *(uVar13 * 8 + 0x1802f2030) +
                                  fVar19 + (fVar3 - fVar20) + fVar16 + (fVar20 - fVar15);
                fVar17 = fVar18 + fVar8 * fVar4 + fVar7 * fVar2 +
                                  fVar10 * (fVar4 - fVar9 * fVar2) + *(uVar12 * 8 + 0x1802f2030) +
                                  fVar1 + (fVar2 - fVar6) + fVar17 + (fVar6 - fVar18);
            }
        }
        *(arg3 + iVar14 * 4) = fVar15;
        *(arg4 + iVar14 * 4) = fVar17;
    }
    return;
}

