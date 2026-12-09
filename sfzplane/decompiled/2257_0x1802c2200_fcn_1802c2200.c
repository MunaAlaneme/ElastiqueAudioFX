
void fcn.1802c2200(uint64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    float *pfVar5;
    int64_t iVar6;
    float *pfVar7;
    bool bVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int64_t iVar14;
    int iVar15;
    int iVar16;
    int64_t iVar17;
    int64_t iVar18;
    int64_t iVar19;
    float *pfVar20;
    int64_t iVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    float fVar25;
    float fVar26;
    float fVar27;
    float fVar28;
    float fVar29;
    int iStackX_8;
    
    iVar13 = arg2;
    iVar9 = *(arg1 + 0x518) >> 1;
    iVar21 = iVar13;
    iVar19 = **(arg1 + 0x1d0);
    iStackX_8 = 0;
    iVar2 = **(arg1 + 0x230);
    iVar3 = **(arg1 + 0x250);
    iVar4 = **(arg1 + 0x270);
    pfVar5 = *(*(arg1 + 0xb0) + iVar21 * 8);
    iVar6 = *(*(arg1 + 0x30) + iVar21 * 8);
    pfVar7 = **(arg1 + 0x150);
    iVar18 = *(*(arg1 + 0xd0) + iVar21 * 8);
    if (((iVar13 == 0) && (*(arg1 + 0x520) != 0)) && (*(arg1 + 0x528) < *(arg1 + 0x524))) {
        fcn.1802c30a0(arg1);
    }
    if ((arg3 == '\0') || (bVar8 = true, iVar13 != 0)) {
        bVar8 = false;
    }
    if (*(arg1 + 0x51c) == 1) {
        *(arg1 + 0x544) = 0;
        iVar16 = 0;
    }
    else {
        iVar16 = *(arg1 + 0x544);
    }
    fVar26 = global.0x1802e48a8;
    fVar25 = global.0x1802e4270;
    fVar23 = global.0x1802e3808;
    fVar28 = iVar16 - iVar16 * *(arg1 + 0x530);
    iVar16 = *(arg1 + 0x4f8);
    fVar29 = fVar28 * global.0x1802e4270;
    if (*(arg1 + 0x520) == 0) {
        iVar9 = 0;
        if (0 < *(arg1 + 0x160)) {
            iVar19 = 0;
            do {
                sub.VCRUNTIME140.dll_memset(*(iVar19 + *(arg1 + 0x150)),0,*(arg1 + 0x164) << 2);
                iVar9 = iVar9 + 1;
                iVar19 = iVar19 + 8;
            } while (iVar9 < *(arg1 + 0x160));
        }
    }
    else {
        if (iVar13 == 0) {
            iVar12 = 0;
            if (0 < *(arg1 + 0x520)) {
                iVar17 = 0;
                do {
                    iVar14 = *(**(arg1 + 0x490) + iVar17);
                    if (*(**(arg1 + 0x170) + iVar14 * 4) == 2) {
                        if (*(arg1 + 0x528) < *(arg1 + 0x524)) {
                            fVar24 = *(**(arg1 + 0x310) + iVar14 * 4);
                            fVar27 = ((*(**(arg1 + 0x90) + iVar14 * 4) - pfVar5[iVar14]) - fVar24) + fVar23;
                            fVar22 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(fVar27 * fVar26);
                            *(**(arg1 + 0x290) + iVar14 * 4) = fVar22 * fVar25 + fVar27 + fVar23 + fVar24;
                            fVar24 = *(**(arg1 + 0x290) + iVar14 * 4);
                            goto code_r0x0001802c2502;
                        }
                        *(iVar17 + **(arg1 + 0x3f0)) =
                             *(**(arg1 + 0x290) + iVar14 * 4) * *(arg1 + 0x530) + pfVar5[iVar14];
                        *(**(arg1 + 0x170) + iVar14 * 4) = 0;
                    }
                    else {
                        fVar24 = *(**(arg1 + 0x290) + iVar14 * 4) * *(arg1 + 0x530);
code_r0x0001802c2502:
                        *(iVar17 + **(arg1 + 0x3f0)) = fVar24 + pfVar5[iVar14];
                    }
                    iVar12 = iVar12 + 1;
                    iVar17 = iVar17 + 4;
                } while (iVar12 < *(arg1 + 0x520));
            }
            (*global.0x18033d4a8)(**(arg1 + 0x3f0),**(arg1 + 0x3f0));
            iVar12 = 0;
            if (0 < *(arg1 + 0x520)) {
                iVar17 = 0;
                do {
                    iVar12 = iVar12 + 1;
                    fVar23 = *(iVar17 + **(arg1 + 0x3f0));
                    iVar14 = *(**(arg1 + 0x490) + iVar17);
                    *(iVar19 + iVar14 * 4) = fVar23;
                    fVar23 = fVar23 - *(**(arg1 + 0x90) + iVar14 * 4);
                    *(iVar2 + iVar14 * 4) = fVar23;
                    *(iVar17 + **(arg1 + 0x3b0)) = fVar23;
                    iVar17 = iVar17 + 4;
                } while (iVar12 < *(arg1 + 0x520));
            }
            (*global.0x18033d4b0)(*(*(arg1 + 0x3b0) + 8),*(*(arg1 + 0x3b0) + 0x10));
            iVar12 = 0;
            if (0 < *(arg1 + 0x520)) {
                iVar19 = 0;
                do {
                    iVar12 = iVar12 + 1;
                    iVar17 = *(**(arg1 + 0x490) + -4 + iVar19 + 4);
                    *(iVar3 + iVar17 * 4) = *(iVar19 + *(*(arg1 + 0x3b0) + 0x10));
                    *(iVar4 + iVar17 * 4) = *(iVar19 + *(*(arg1 + 0x3b0) + 8));
                    iVar19 = iVar19 + 4;
                } while (iVar12 < *(arg1 + 0x520));
            }
        }
        iVar12 = 1;
        sub.VCRUNTIME140.dll_memcpy(*(*(arg1 + 0xb0) + iVar21 * 8),*(*(arg1 + 0x90) + iVar21 * 8),iVar9 + 1 << 2);
        iVar15 = 0;
        if (0 < *(arg1 + 0x160)) {
            iVar19 = 0;
            do {
                sub.VCRUNTIME140.dll_memset(*(*(arg1 + 0x150) + iVar19),0,*(arg1 + 0x164) << 2);
                iVar15 = iVar15 + 1;
                iVar19 = iVar19 + 8;
            } while (iVar15 < *(arg1 + 0x160));
        }
        fVar25 = global.0x1802e3a10;
        fVar23 = global.0x1802e3804;
        if (1 < *(arg1 + 0x510)) {
            iVar18 = iVar18 - pfVar5;
            pfVar20 = pfVar5;
            do {
                pfVar20 = pfVar20 + 1;
                iVar19 = *(pfVar20 + (**(arg1 + 0x4b0) - pfVar5));
                fVar26 = *(iVar2 + iVar19 * 4) + *pfVar20;
                *pfVar20 = fVar26;
                iVar15 = *(**(arg1 + 0x170) + iVar19 * 4);
                if (iVar15 == 1) {
                    iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                    fVar26 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(*pfVar20);
                    pfVar7[iVar15] = fVar26 * *(iVar18 + pfVar20);
                    iVar15 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                    fVar26 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(*pfVar20);
                    pfVar7[iVar15] = fVar26 * *(iVar18 + pfVar20);
                }
                else if ((iVar15 == 0) || (iVar15 == 3)) {
                    if (*(pfVar20 + (**(arg1 + 400) - pfVar5)) != 2) {
                        *(iVar18 + pfVar20) = *(pfVar20 + (*(*(arg1 + 0x110) + iVar21 * 8) - pfVar5));
                    }
                    iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                    iVar10 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                    iVar11 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                    pfVar7[iVar11] =
                         *(iVar6 + iVar15 * 4) * *(iVar3 + iVar19 * 4) - *(iVar6 + iVar10 * 4) * *(iVar4 + iVar19 * 4);
                    iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                    iVar10 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                    iVar11 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                    pfVar7[iVar11] =
                         *(iVar6 + iVar10 * 4) * *(iVar3 + iVar19 * 4) + *(iVar6 + iVar15 * 4) * *(iVar4 + iVar19 * 4);
                    if (((((bVar8) && (iVar13 == 0)) && (*(arg1 + 0x514) <= iVar12)) &&
                        ((*(pfVar20 + (**(arg1 + 400) - pfVar5)) != 2 &&
                         (pfVar1 = **(arg1 + 0x210) + iVar19 * 4, *pfVar1 <= fVar23 && fVar23 != *pfVar1)))) &&
                       (*(pfVar20 + (**(arg1 + 0x170) - pfVar5)) != 3)) {
                        iStackX_8 = iStackX_8 + 1;
                        iVar19 = **(arg1 + 0x430);
                        iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                        *(iVar19 + iVar15 * 4) = 0x3f800000;
                        iVar19 = **(arg1 + 0x430);
                        iVar15 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                        *(iVar19 + iVar15 * 4) = 0x3f800000;
                        iVar19 = **(arg1 + 0x450);
                        iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                        *(iVar19 + iVar15 * 4) = 0;
                        iVar19 = **(arg1 + 0x450);
                        iVar15 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                        *(iVar19 + iVar15 * 4) = 0;
                    }
                }
                else {
                    if (fVar28 == 0.0) {
                        iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                        iVar10 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                        iVar11 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                        pfVar7[iVar11] =
                             *(iVar6 + iVar15 * 4) * *(iVar3 + iVar19 * 4) -
                             *(iVar6 + iVar10 * 4) * *(iVar4 + iVar19 * 4);
                        iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                        iVar10 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                        iVar11 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                        pfVar7[iVar11] =
                             *(iVar6 + iVar10 * 4) * *(iVar3 + iVar19 * 4) +
                             *(iVar6 + iVar15 * 4) * *(iVar4 + iVar19 * 4);
                    }
                    else {
                        *pfVar20 = iVar12 * (fVar29 / iVar16) + fVar26;
                        iVar19 = *(*(arg1 + 0x110) + iVar21 * 8);
                        iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                        fVar26 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(*pfVar20);
                        pfVar7[iVar15] = fVar26 * *(pfVar20 + (iVar19 - pfVar5));
                        iVar19 = *(*(arg1 + 0x110) + iVar21 * 8);
                        iVar15 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                        fVar26 = sub.api_ms_win_crt_math_l1_1_0.dll_sinf(*pfVar20);
                        pfVar7[iVar15] = fVar26 * *(pfVar20 + (iVar19 - pfVar5));
                    }
                    fVar24 = *(**(arg1 + 0x370) + *(arg1 + 0x4fc) * 4) /
                             *(**(arg1 + 0x370) + (*(arg1 + 0x544) + *(arg1 + 0x4fc)) * 4);
                    fVar26 = fVar25;
                    if (fVar24 <= fVar25) {
                        fVar26 = fVar24;
                    }
                    iVar15 = (*global.0x18033d4b8)(iVar12,*(arg1 + 0x518) >> 1);
                    pfVar7[iVar15] = fVar26 * *(arg1 + 0x538) * pfVar7[iVar15];
                    iVar15 = (*global.0x18033d4c0)(iVar12,*(arg1 + 0x518) >> 1);
                    pfVar7[iVar15] = fVar26 * *(arg1 + 0x538) * pfVar7[iVar15];
                }
                iVar12 = iVar12 + 1;
            } while (iVar12 < *(arg1 + 0x510));
        }
        fVar23 = **(*(arg1 + 0x110) + iVar21 * 8);
        fVar25 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(*pfVar5);
        *pfVar7 = fVar25 * (fVar23 + fVar23);
        iVar19 = *(*(arg1 + 0x110) + iVar21 * 8);
        iVar16 = (*global.0x18033d4c0)(0,*(arg1 + 0x518) >> 1);
        fVar23 = *(iVar19 + iVar9 * 4);
        fVar25 = sub.api_ms_win_crt_math_l1_1_0.dll_cosf(pfVar5[iVar9]);
        pfVar7[iVar16] = fVar25 * (fVar23 + fVar23);
    }
    iVar9 = 1;
    if ((iVar13 == 0) && (bVar8)) {
        iVar16 = *(arg1 + 0x514);
        iVar12 = *(arg1 + 0x510);
        if ((iVar16 < iVar12) &&
           ((((iVar12 - iVar16) - iStackX_8) / (iVar12 - iVar16) < global.0x1802e423c && (iVar16 < iVar12)))) {
            do {
                iVar19 = **(arg1 + 0x430);
                iVar12 = (*global.0x18033d4b8)(iVar16,*(arg1 + 0x518) >> 1);
                *(iVar19 + iVar12 * 4) = 0x3f800000;
                iVar19 = **(arg1 + 0x430);
                iVar12 = (*global.0x18033d4c0)(iVar16,*(arg1 + 0x518) >> 1);
                *(iVar19 + iVar12 * 4) = 0x3f800000;
                iVar19 = **(arg1 + 0x450);
                iVar12 = (*global.0x18033d4b8)(iVar16,*(arg1 + 0x518) >> 1);
                *(iVar19 + iVar12 * 4) = 0;
                iVar19 = **(arg1 + 0x450);
                iVar12 = (*global.0x18033d4c0)(iVar16,*(arg1 + 0x518) >> 1);
                iVar16 = iVar16 + 1;
                *(iVar19 + iVar12 * 4) = 0;
            } while (iVar16 < *(arg1 + 0x510));
        }
    }
    if (iVar13 == *(arg1 + 0x50c) + -1) {
        if (1 < *(arg1 + 0x510)) {
            iVar19 = 4;
            do {
                iVar9 = iVar9 + 1;
                *(iVar19 + **(arg1 + 400)) = *(**(arg1 + 0x170) + *(**(arg1 + 0x4b0) + -4 + iVar19 + 4) * 4);
                iVar19 = iVar19 + 4;
            } while (iVar9 < *(arg1 + 0x510));
        }
        *(arg1 + 0x530) = *(arg1 + 0x534);
    }
    return;
}

