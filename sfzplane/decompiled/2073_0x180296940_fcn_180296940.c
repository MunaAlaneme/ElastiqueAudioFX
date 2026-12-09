
ulong fcn.180296940(int64_t arg1,int64_t arg2,size_t n)

{
    int64_t *piVar1;
    int64_t *piVar2;
    int64_t *piVar3;
    int *piVar4;
    int64_t *piVar5;
    uchar auVar6 [16];
    uchar auVar7 [16];
    uchar auVar8 [16];
    int iVar9;
    int iVar10;
    uint32_t uVar11;
    void *s1;
    float *pfVar12;
    void *s2;
    uint32_t uVar13;
    uint64_t uVar14;
    size_t n_00;
    int64_t iVar15;
    uint64_t uVar16;
    uint32_t uVar17;
    int64_t iVar18;
    int64_t iVar19;
    int iVar20;
    int64_t iVar21;
    int64_t iVar22;
    uchar auVar23 [16];
    float fVar24;
    float fVar25;
    float fVar26;
    float fVar27;
    int iStackX_18;
    int64_t iStack_48;
    
    piVar4 = **(arg1 + 0x20);
    uVar13 = piVar4[1] - *piVar4;
    if (uVar13 < 0) {
        uVar13 = uVar13 + piVar4[3];
    }
    iVar20 = n;
    uVar14 = uVar13;
    if (iVar20 < uVar13) {
        uVar14 = n & 0xffffffff;
    }
    iVar10 = *(arg1 + 0x14) - *(arg1 + 0x10);
    uVar13 = uVar14;
    if (iVar20 - uVar13 <= iVar10) {
        iVar10 = iVar20 - uVar13;
    }
    if (uVar13 + iVar10 != iVar20) {
        return 0;
    }
    sub.VCRUNTIME140.dll_memset(arg2,0,iVar20 << 2);
    iVar22 = uVar13;
    iVar20 = 0;
    if (0 < uVar13) {
        piVar1 = arg1 + 8;
        iStackX_18 = 0;
        if (0 < *piVar1) {
            iStack_48 = 0;
            piVar2 = arg1 + 0x28;
            do {
                s1 = *piVar2;
                piVar4 = *(iStack_48 + *(arg1 + 0x20));
                uVar11 = piVar4[3];
                uVar17 = *piVar4 + uVar11 & piVar4[4];
                piVar4[2] = uVar17;
                s2 = *(piVar4 + 6) + uVar17 * 4;
                if (uVar11 < uVar17 + uVar13) {
                    sub.VCRUNTIME140.dll_memcpy(s1,s2,uVar11 - uVar17 << 2);
                    n_00 = (uVar13 - piVar4[3]) + piVar4[2] << 2;
                    s2 = *(piVar4 + 6);
                    s1 = (piVar4[3] - piVar4[2]) * 4 + s1;
                }
                else {
                    n_00 = iVar22 * 4;
                }
                sub.VCRUNTIME140.dll_memcpy(s1,s2,n_00);
                iVar18 = 0;
                if ((0 < uVar13) && (0xf < uVar13)) {
                    piVar5 = *piVar2;
                    iVar9 = *piVar1;
                    piVar3 = arg2 + (uVar13 - 1) * 4;
                    if ((((piVar5 + (uVar13 - 1) * 4 < arg2) || (piVar3 < piVar5)) &&
                        ((piVar1 < arg2 || (piVar3 < piVar1)))) && ((piVar2 < arg2 || (piVar3 < piVar2)))) {
                        uVar11 = uVar13 & 0x8000000f;
                        if (uVar11 < 0) {
                            uVar11 = (uVar11 - 1 | 0xfffffff0) + 1;
                        }
                        pfVar12 = arg2 + 0x20;
                        fVar24 = iVar9;
                        fVar25 = iVar9;
                        fVar26 = iVar9;
                        fVar27 = iVar9;
                        do {
                            iVar18 = iVar18 + 0x10;
                            auVar23._4_4_ = fVar25;
                            auVar23._0_4_ = fVar24;
                            auVar23._8_4_ = fVar26;
                            auVar23._12_4_ = fVar27;
                            auVar23 = divps(*((-0x20 - arg2) + pfVar12 + piVar5),auVar23);
                            pfVar12[-8] = auVar23._0_4_ + pfVar12[-8];
                            pfVar12[-7] = auVar23._4_4_ + pfVar12[-7];
                            pfVar12[-6] = auVar23._8_4_ + pfVar12[-6];
                            pfVar12[-5] = auVar23._12_4_ + pfVar12[-5];
                            auVar6._4_4_ = fVar25;
                            auVar6._0_4_ = fVar24;
                            auVar6._8_4_ = fVar26;
                            auVar6._12_4_ = fVar27;
                            auVar23 = divps(*((-0x10 - arg2) + pfVar12 + piVar5),auVar6);
                            pfVar12[-4] = auVar23._0_4_ + pfVar12[-4];
                            pfVar12[-3] = auVar23._4_4_ + pfVar12[-3];
                            pfVar12[-2] = auVar23._8_4_ + pfVar12[-2];
                            pfVar12[-1] = auVar23._12_4_ + pfVar12[-1];
                            auVar7._4_4_ = fVar25;
                            auVar7._0_4_ = fVar24;
                            auVar7._8_4_ = fVar26;
                            auVar7._12_4_ = fVar27;
                            auVar23 = divps(*((pfVar12 - arg2) + piVar5),auVar7);
                            *pfVar12 = auVar23._0_4_ + *pfVar12;
                            pfVar12[1] = auVar23._4_4_ + pfVar12[1];
                            pfVar12[2] = auVar23._8_4_ + pfVar12[2];
                            pfVar12[3] = auVar23._12_4_ + pfVar12[3];
                            auVar8._4_4_ = fVar25;
                            auVar8._0_4_ = fVar24;
                            auVar8._8_4_ = fVar26;
                            auVar8._12_4_ = fVar27;
                            auVar23 = divps(*((0x10 - arg2) + pfVar12 + piVar5),auVar8);
                            pfVar12[4] = auVar23._0_4_ + pfVar12[4];
                            pfVar12[5] = auVar23._4_4_ + pfVar12[5];
                            pfVar12[6] = auVar23._8_4_ + pfVar12[6];
                            pfVar12[7] = auVar23._12_4_ + pfVar12[7];
                            pfVar12 = pfVar12 + 0x10;
                        } while (iVar18 < uVar13 - uVar11);
                    }
                }
                if (iVar18 < iVar22) {
                    if (3 < iVar22 - iVar18) {
                        pfVar12 = arg2 + 8 + iVar18 * 4;
                        iVar15 = ((iVar22 - iVar18) - 4U >> 2) + 1;
                        iVar18 = iVar18 + iVar15 * 4;
                        do {
                            pfVar12[-2] = *(pfVar12 + *piVar2 + (-8 - arg2)) / *piVar1 + pfVar12[-2];
                            pfVar12[-1] = *(pfVar12 + *piVar2 + 4 + (-8 - arg2)) / *piVar1 + pfVar12[-1];
                            *pfVar12 = *((*piVar2 - arg2) + pfVar12) / *piVar1 + *pfVar12;
                            pfVar12[1] = *(*piVar2 + (4 - arg2) + pfVar12) / *piVar1 + pfVar12[1];
                            pfVar12 = pfVar12 + 4;
                            iVar15 = iVar15 + -1;
                        } while (iVar15 != 0);
                    }
                    if (iVar18 < iVar22) {
                        pfVar12 = arg2 + iVar18 * 4;
                        iVar18 = iVar22 - iVar18;
                        do {
                            *pfVar12 = *((*piVar2 - arg2) + pfVar12) / *piVar1 + *pfVar12;
                            pfVar12 = pfVar12 + 1;
                            iVar18 = iVar18 + -1;
                        } while (iVar18 != 0);
                    }
                }
                iStackX_18 = iStackX_18 + 1;
                iStack_48 = iStack_48 + 8;
            } while (iStackX_18 < *piVar1);
        }
    }
    if ((0 < iVar10) && (iVar9 = *(arg1 + 8), 0 < iVar9)) {
        iVar18 = uVar13 + iVar10;
        iVar15 = 0;
        do {
            if (iVar22 < iVar18) {
                uVar16 = uVar14;
                iVar19 = iVar22;
                if (3 < iVar18 - iVar22) {
                    pfVar12 = arg2 + 8 + iVar22 * 4;
                    iVar21 = ((iVar18 - iVar22) - 4U >> 2) + 1;
                    iVar19 = iVar22 + iVar21 * 4;
                    do {
                        iVar10 = uVar16;
                        pfVar12[-2] = *(*(iVar15 + *(arg1 + 0x18)) + ((*(arg1 + 0x10) - uVar13) + iVar10) * 4) /
                                      *(arg1 + 8) + pfVar12[-2];
                        pfVar12[-1] = *(*(iVar15 + *(arg1 + 0x18)) + 4 + ((*(arg1 + 0x10) - uVar13) + iVar10) * 4) /
                                      *(arg1 + 8) + pfVar12[-1];
                        *pfVar12 = *(*(iVar15 + *(arg1 + 0x18)) + 8 + ((*(arg1 + 0x10) - uVar13) + iVar10) * 4) /
                                   *(arg1 + 8) + *pfVar12;
                        uVar16 = iVar10 + 4;
                        pfVar12[1] = *(*(iVar15 + *(arg1 + 0x18)) + 0xc + ((*(arg1 + 0x10) - uVar13) + iVar10) * 4) /
                                     *(arg1 + 8) + pfVar12[1];
                        pfVar12 = pfVar12 + 4;
                        iVar21 = iVar21 + -1;
                    } while (iVar21 != 0);
                    iVar9 = *(arg1 + 8);
                }
                if (iVar19 < iVar18) {
                    do {
                        iVar10 = uVar16;
                        uVar16 = iVar10 + 1;
                        *(arg2 + iVar19 * 4) =
                             *(*(iVar15 + *(arg1 + 0x18)) + ((*(arg1 + 0x10) - uVar13) + iVar10) * 4) / *(arg1 + 8) +
                             *(arg2 + iVar19 * 4);
                        iVar19 = iVar19 + 1;
                    } while (iVar19 < iVar18);
                    iVar9 = *(arg1 + 8);
                }
            }
            iVar20 = iVar20 + 1;
            iVar15 = iVar15 + 8;
        } while (iVar20 < iVar9);
    }
    return 1;
}

