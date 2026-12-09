
ulong fcn.180295b90(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int16_t iVar1;
    bool bVar2;
    uchar auVar3 [16];
    float8 fVar4;
    float fVar5;
    double dVar6;
    ushort *puVar7;
    int iVar8;
    uint32_t uVar9;
    int64_t iVar10;
    int64_t iVar11;
    ushort *puVar12;
    int64_t iVar13;
    int16_t *piVar14;
    int16_t *piVar15;
    int iVar16;
    int iVar17;
    int64_t iVar18;
    int64_t iVar19;
    int64_t iVar20;
    uint32_t uVar21;
    float fVar22;
    float in_XMM3_Da;
    float fVar23;
    int64_t iStackX_8;
    ushort *puStackX_18;
    float8 *in_stack_00000028;
    int in_stack_00000030;
    float in_stack_00000038;
    
    fVar5 = global.0x1802cb740;
    fVar22 = in_stack_00000038 * global.0x1802d76e0;
    bVar2 = in_XMM3_Da < global.0x1802cb740;
    fVar4 = global.0x1802cb000 / in_XMM3_Da;
    fVar23 = global.0x1802e3a18;
    if (in_XMM3_Da * global.0x1802e3a18 <= global.0x1802e3a18) {
        fVar23 = in_XMM3_Da * global.0x1802e3a18;
    }
    *(arg1 + 0x20) = fVar23 * *0x1802e380c + global.0x1802cac78;
    fVar23 = global.0x1802cdea0;
    if (bVar2) {
        puStackX_18 = NULL;
        iVar8 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)((fVar5 / in_XMM3_Da) * 0.0 * global.0x1802cdea0);
        dVar6 = global.0x1802cf828;
        puVar7 = arg3;
        puVar12 = puStackX_18;
        while (puStackX_18 = puVar7, iVar8 < in_stack_00000030 * 100) {
            iVar18 = 0;
            iVar16 = 0;
            iVar10 = *(arg1 + 0x38);
            iVar8 = *(arg1 + 0x20);
            iVar19 = iVar8;
            piVar14 = arg2 + (*in_stack_00000028 * dVar6 >> 0xf) * iVar10 * 2;
            iVar20 = *(arg1 + 8) << 7;
            uVar21 = *in_stack_00000028 * dVar6;
            iVar13 = (uVar21 & 0x7fff) * iVar8 >> 0xf;
            if (iVar13 < iVar20) {
                piVar15 = piVar14;
                do {
                    uVar9 = iVar13;
                    iVar11 = iVar13 >> 7;
                    iVar13 = iVar13 + iVar19;
                    iVar1 = *piVar15;
                    piVar15 = piVar15 + -iVar10;
                    iVar18 = iVar18 + (((*(*(arg1 + 0x78) + iVar11 * 2) * (uVar9 & 0x7f) >> 7) +
                                       *(*(arg1 + 0x70) + iVar11 * 2)) * iVar1 >> 8);
                    iVar16 = iVar18;
                } while (iVar13 < iVar20);
            }
            uVar21 = -uVar21 & 0x7fff;
            iVar11 = 0;
            iVar17 = 0;
            iVar20 = *(arg1 + 8) * 0x80 + -0x80;
            iVar18 = uVar21 * iVar8 >> 0xf;
            iVar13 = iVar18 + iVar19;
            if (uVar21 != 0) {
                iVar13 = iVar18;
            }
            if (iVar13 < iVar20) {
                do {
                    piVar14 = piVar14 + iVar10;
                    uVar21 = iVar13;
                    iVar18 = iVar13 >> 7;
                    iVar13 = iVar13 + iVar19;
                    iVar11 = iVar11 + (((*(*(arg1 + 0x78) + iVar18 * 2) * (uVar21 & 0x7f) >> 7) +
                                       *(*(arg1 + 0x70) + iVar18 * 2)) * *piVar14 >> 8);
                    iVar17 = iVar11;
                } while (iVar13 < iVar20);
            }
            puVar12 = puVar12 + 1;
            *puStackX_18 = (iVar17 + iVar16 >> 7) * fVar22 >> 0xf;
            iVar16 = *(arg1 + 0x38);
            *in_stack_00000028 = fVar4 + *in_stack_00000028;
            iVar8 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(puVar12 * (fVar5 / in_XMM3_Da) * fVar23);
            puVar7 = puStackX_18 + iVar16;
        }
    }
    else {
        fVar23 = in_stack_00000030 * in_XMM3_Da * global.0x1802cdea0;
        iVar8 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(fVar23);
        dVar6 = global.0x1802cf828;
        puStackX_18 = arg3;
        if (0 < iVar8) {
            iStackX_8 = 0;
            do {
                iVar18 = 0;
                iVar16 = 0;
                iVar10 = *(arg1 + 0x38);
                iVar8 = *(arg1 + 0x20);
                iVar19 = iVar8;
                piVar14 = arg2 + (*in_stack_00000028 * dVar6 >> 0xf) * iVar10 * 2;
                iVar20 = *(arg1 + 8) << 7;
                uVar21 = *in_stack_00000028 * dVar6;
                iVar13 = (uVar21 & 0x7fff) * iVar8 >> 0xf;
                if (iVar13 < iVar20) {
                    piVar15 = piVar14;
                    do {
                        uVar9 = iVar13;
                        iVar11 = iVar13 >> 7;
                        iVar13 = iVar13 + iVar19;
                        iVar1 = *piVar15;
                        piVar15 = piVar15 + -iVar10;
                        iVar18 = iVar18 + (((*(*(arg1 + 0x78) + iVar11 * 2) * (uVar9 & 0x7f) >> 7) +
                                           *(*(arg1 + 0x70) + iVar11 * 2)) * iVar1 >> 8);
                        iVar16 = iVar18;
                    } while (iVar13 < iVar20);
                }
                uVar21 = -uVar21 & 0x7fff;
                iVar11 = 0;
                iVar17 = 0;
                iVar20 = *(arg1 + 8) * 0x80 + -0x80;
                iVar18 = uVar21 * iVar8 >> 0xf;
                iVar13 = iVar18 + iVar19;
                if (uVar21 != 0) {
                    iVar13 = iVar18;
                }
                if (iVar13 < iVar20) {
                    do {
                        piVar14 = piVar14 + iVar10;
                        uVar21 = iVar13;
                        iVar18 = iVar13 >> 7;
                        iVar13 = iVar13 + iVar19;
                        iVar11 = iVar11 + (((*(*(arg1 + 0x78) + iVar18 * 2) * (uVar21 & 0x7f) >> 7) +
                                           *(*(arg1 + 0x70) + iVar18 * 2)) * *piVar14 >> 8);
                        iVar17 = iVar11;
                    } while (iVar13 < iVar20);
                }
                iStackX_8 = iStackX_8 + 100;
                *puStackX_18 = (iVar17 + iVar16 >> 7) * fVar22 >> 0xf;
                puStackX_18 = puStackX_18 + *(arg1 + 0x38);
                *in_stack_00000028 = fVar4 + *in_stack_00000028;
                iVar8 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(fVar23);
            } while (iStackX_8 < iVar8);
        }
    }
    auVar3._8_8_ = puStackX_18 - arg3 >> 0x3f;
    auVar3._0_8_ = puStackX_18 - arg3 >> 1;
    return SUB168(auVar3 / SEXT816(*(arg1 + 0x38)),0);
}

