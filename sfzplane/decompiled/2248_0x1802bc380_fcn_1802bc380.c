
void fcn.1802bc380(int64_t arg1,uint64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    float *s2;
    int64_t iVar4;
    float *pfVar5;
    ulong *puVar6;
    int64_t iVar7;
    float fVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    size_t n;
    int64_t iVar12;
    int64_t iVar13;
    int64_t iVar14;
    int64_t iVar15;
    int iVar16;
    int64_t iVar17;
    float *pfVar18;
    int64_t iVar19;
    int iVar20;
    int iVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    float fVar25;
    float fVar26;
    
    iVar10 = arg2;
    iVar19 = iVar10;
    iVar20 = *(arg1 + 0x478) >> 1;
    iVar14 = **(arg1 + 0x1f0);
    iVar1 = **(arg1 + 0x230);
    iVar2 = **(arg1 + 0x250);
    iVar3 = **(arg1 + 0x270);
    s2 = *(*(arg1 + 0xb0) + iVar19 * 8);
    iVar4 = *(*(arg1 + 0x30) + iVar19 * 8);
    pfVar5 = **(arg1 + 0x150);
    if (((iVar10 == 0) && (*(arg1 + 0x480) != 0)) && (*(arg1 + 0x488) < *(arg1 + 0x484))) {
        fcn.1802bcc70(arg1);
    }
    fVar8 = global.0x1802e48a8;
    fVar25 = global.0x1802e4270;
    fVar24 = global.0x1802e3808;
    iVar16 = *(arg1 + 0x480);
    iVar11 = 0;
    if (iVar16 == 0) {
        if (0 < *(arg1 + 0x160)) {
            iVar14 = 0;
            do {
                sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0x150) + iVar14),0,*(arg1 + 0x164) << 2);
                iVar11 = iVar11 + 1;
                iVar14 = iVar14 + 8;
            } while (iVar11 < *(arg1 + 0x160));
        }
    }
    else {
        if (iVar10 == 0) {
            iVar21 = 0;
            if (0 < iVar16) {
                iVar12 = 0;
                do {
                    iVar13 = *(**(arg1 + 0x3f0) + iVar12);
                    if (*(**(arg1 + 0x170) + iVar13 * 4) == 2) {
                        if (*(arg1 + 0x488) < *(arg1 + 0x484)) {
                            fVar23 = *(**(arg1 + 0x310) + iVar13 * 4);
                            fVar26 = ((*(**(arg1 + 0x90) + iVar13 * 4) - s2[iVar13]) - fVar23) + fVar24;
                            fVar22 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar26 * fVar8);
                            *(**(arg1 + 0x290) + iVar13 * 4) = fVar22 * fVar25 + fVar26 + fVar24 + fVar23;
                            fVar23 = *(**(arg1 + 0x290) + iVar13 * 4);
                            goto code_r0x0001802bc5df;
                        }
                        *(iVar12 + **(arg1 + 0x3d0)) = *(**(arg1 + 0x290) + iVar13 * 4) * *(arg1 + 0x48c) + s2[iVar13];
                        *(**(arg1 + 0x170) + iVar13 * 4) = 0;
                    }
                    else {
                        fVar23 = *(**(arg1 + 0x290) + iVar13 * 4) * *(arg1 + 0x48c);
code_r0x0001802bc5df:
                        *(iVar12 + **(arg1 + 0x3d0)) = fVar23 + s2[iVar13];
                    }
                    iVar16 = *(arg1 + 0x480);
                    iVar21 = iVar21 + 1;
                    iVar12 = iVar12 + 4;
                } while (iVar21 < iVar16);
            }
            (*global.0x18033d4a8)(**(arg1 + 0x3d0),**(arg1 + 0x3d0),iVar16);
            iVar16 = 0;
            if (0 < *(arg1 + 0x480)) {
                iVar12 = 0;
                do {
                    iVar16 = iVar16 + 1;
                    fVar24 = *(iVar12 + **(arg1 + 0x3d0));
                    iVar13 = *(**(arg1 + 0x3f0) + iVar12);
                    *(iVar14 + iVar13 * 4) = fVar24;
                    fVar24 = fVar24 - *(**(arg1 + 0x90) + iVar13 * 4);
                    *(iVar1 + iVar13 * 4) = fVar24;
                    *(iVar12 + **(arg1 + 0x390)) = fVar24;
                    iVar12 = iVar12 + 4;
                } while (iVar16 < *(arg1 + 0x480));
            }
            puVar6 = *(arg1 + 0x390);
            (*global.0x18033d4b0)(puVar6[1],puVar6[2],*puVar6);
            iVar16 = 0;
            if (0 < *(arg1 + 0x480)) {
                iVar14 = 0;
                do {
                    iVar16 = iVar16 + 1;
                    iVar12 = *(**(arg1 + 0x3f0) + -4 + iVar14 + 4);
                    *(iVar2 + iVar12 * 4) = *(iVar14 + *(*(arg1 + 0x390) + 0x10));
                    *(iVar3 + iVar12 * 4) = *(iVar14 + *(*(arg1 + 0x390) + 8));
                    iVar14 = iVar14 + 4;
                } while (iVar16 < *(arg1 + 0x480));
            }
        }
        else {
            iVar21 = 0;
            iVar14 = **(arg1 + 0x1f0);
            iVar12 = **(arg1 + 0x230);
            iVar13 = **(arg1 + 0x250);
            iVar7 = **(arg1 + 0x270);
            if (0 < iVar16) {
                iVar17 = 0;
                do {
                    iVar21 = iVar21 + 1;
                    iVar15 = *(**(arg1 + 0x3f0) + iVar17);
                    fVar24 = (*(**(arg1 + 0x1d0) + iVar15 * 4) - *(**(arg1 + 400) + iVar15 * 4)) +
                             *(**(arg1 + 0x1b0) + iVar15 * 4);
                    *(iVar14 + iVar15 * 4) = fVar24;
                    *(iVar12 + iVar15 * 4) = fVar24 - *(**(arg1 + 0x1d0) + iVar15 * 4);
                    *(iVar17 + **(arg1 + 0x390)) = *(iVar12 + *(**(arg1 + 0x3f0) + iVar17) * 4);
                    iVar17 = iVar17 + 4;
                } while (iVar21 < *(arg1 + 0x480));
            }
            puVar6 = *(arg1 + 0x390);
            (*global.0x18033d4b0)(puVar6[1],puVar6[2],*puVar6);
            iVar16 = 0;
            if (0 < *(arg1 + 0x480)) {
                iVar14 = 0;
                do {
                    iVar16 = iVar16 + 1;
                    iVar12 = *(**(arg1 + 0x3f0) + -4 + iVar14 + 4);
                    *(iVar7 + iVar12 * 4) = *(iVar14 + *(*(arg1 + 0x390) + 8));
                    *(iVar13 + iVar12 * 4) = *(iVar14 + *(*(arg1 + 0x390) + 0x10));
                    iVar14 = iVar14 + 4;
                } while (iVar16 < *(arg1 + 0x480));
            }
        }
        sub.VCRUNTIME140.dll_memcpy(*(*(arg1 + 0xb0) + iVar19 * 8),*(*(arg1 + 0x90) + iVar19 * 8),iVar20 + 1 << 2);
        if (0 < *(arg1 + 0x160)) {
            iVar14 = 0;
            do {
                sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0x150) + iVar14),0,*(arg1 + 0x164) << 2);
                iVar11 = iVar11 + 1;
                iVar14 = iVar14 + 8;
            } while (iVar11 < *(arg1 + 0x160));
        }
        iVar16 = 1;
        if (1 < *(arg1 + 0x470)) {
            pfVar18 = s2;
            do {
                pfVar18 = pfVar18 + 1;
                iVar14 = *((**(arg1 + 0x410) - s2) + pfVar18);
                *pfVar18 = *(iVar1 + iVar14 * 4) + *pfVar18;
                iVar11 = (*global.0x18033d4b8)(iVar16,*(arg1 + 0x478) >> 1);
                iVar21 = (*global.0x18033d4c0)(iVar16,*(arg1 + 0x478) >> 1);
                iVar9 = (*global.0x18033d4b8)(iVar16,*(arg1 + 0x478) >> 1);
                pfVar5[iVar9] =
                     *(iVar4 + iVar11 * 4) * *(iVar2 + iVar14 * 4) - *(iVar4 + iVar21 * 4) * *(iVar3 + iVar14 * 4);
                iVar11 = (*global.0x18033d4b8)(iVar16,*(arg1 + 0x478) >> 1);
                iVar21 = (*global.0x18033d4c0)(iVar16,*(arg1 + 0x478) >> 1);
                iVar9 = (*global.0x18033d4c0)(iVar16,*(arg1 + 0x478) >> 1);
                iVar16 = iVar16 + 1;
                pfVar5[iVar9] =
                     *(iVar4 + iVar21 * 4) * *(iVar2 + iVar14 * 4) + *(iVar4 + iVar11 * 4) * *(iVar3 + iVar14 * 4);
            } while (iVar16 < *(arg1 + 0x470));
        }
        fVar24 = **(*(arg1 + 0x110) + iVar19 * 8);
        fVar25 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(*s2);
        *pfVar5 = fVar25 * (fVar24 + fVar24);
        iVar14 = *(*(arg1 + 0x110) + iVar19 * 8);
        iVar16 = (*global.0x18033d4c0)(0,*(arg1 + 0x478) >> 1);
        fVar24 = *(iVar14 + iVar20 * 4);
        fVar25 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(s2[iVar20]);
        pfVar5[iVar16] = fVar25 * (fVar24 + fVar24);
    }
    if (iVar10 == 0) {
        n = iVar20 + 1 << 2;
        sub.VCRUNTIME140.dll_memcpy(**(arg1 + 400),**(arg1 + 0x90),n);
        sub.VCRUNTIME140.dll_memcpy(**(arg1 + 0x1b0),s2,n);
    }
    *(arg1 + 0x48c) = *(arg1 + 0x490);
    return;
}

