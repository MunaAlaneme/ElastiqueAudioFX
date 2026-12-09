
ulong fcn.180294d90(int64_t arg1,int64_t arg2,int64_t arg3)

{
    bool bVar1;
    uchar auVar2 [16];
    double dVar3;
    int iVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int64_t iVar8;
    uint32_t uVar9;
    float *pfVar10;
    float *pfVar11;
    int iVar12;
    float *pfVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float in_XMM3_Da;
    float fVar18;
    int64_t iStackX_8;
    float8 *in_stack_00000028;
    int in_stack_00000030;
    float in_stack_00000038;
    
    bVar1 = in_XMM3_Da < global.0x1802cb740;
    fVar14 = global.0x1802e3a18;
    if (in_XMM3_Da * global.0x1802e3a18 <= global.0x1802e3a18) {
        fVar14 = in_XMM3_Da * global.0x1802e3a18;
    }
    fVar18 = global.0x1802cb740 / in_XMM3_Da;
    *(arg1 + 0x20) = fVar14 * *0x1802e380c + global.0x1802cac78;
    fVar14 = global.0x1802cdea0;
    pfVar13 = arg3;
    if (bVar1) {
        iStackX_8 = 0;
        iVar4 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(fVar18 * 0.0 * global.0x1802cdea0);
        fVar17 = global.0x1802e3a08;
        dVar3 = global.0x1802cf828;
        while (iVar4 < in_stack_00000030 * 100) {
            iVar7 = *(arg1 + 0x38);
            fVar15 = 0.0;
            iVar4 = *(arg1 + 0x20);
            iVar12 = *(arg1 + 8) * 0x80;
            uVar6 = *in_stack_00000028 * dVar3;
            pfVar10 = arg2 + (*in_stack_00000028 * dVar3 >> 0xf) * iVar7 * 4;
            uVar9 = (uVar6 & 0x7fff) * iVar4 >> 0xf;
            if (uVar9 < iVar12) {
                pfVar11 = pfVar10;
                do {
                    iVar8 = uVar9;
                    uVar5 = uVar9 & 0x7f;
                    uVar9 = uVar9 + iVar4;
                    fVar16 = *pfVar11;
                    pfVar11 = pfVar11 + -iVar7;
                    fVar15 = fVar15 + (uVar5 * fVar17 * *(*(arg1 + 0x78) + (iVar8 >> 7) * 4) +
                                      *(*(arg1 + 0x70) + (iVar8 >> 7) * 4)) * fVar16;
                } while (uVar9 < iVar12);
            }
            uVar5 = -uVar6 & 0x7fff;
            iVar12 = *(arg1 + 8) * 0x80 + -0x80;
            fVar16 = 0.0;
            uVar6 = uVar5 * iVar4 >> 0xf;
            uVar9 = uVar6 + iVar4;
            if (uVar5 != 0) {
                uVar9 = uVar6;
            }
            if (uVar9 < iVar12) {
                do {
                    pfVar10 = pfVar10 + iVar7;
                    iVar8 = uVar9;
                    uVar6 = uVar9 & 0x7f;
                    uVar9 = uVar9 + iVar4;
                    fVar16 = fVar16 + (uVar6 * fVar17 * *(*(arg1 + 0x78) + (iVar8 >> 7) * 4) +
                                      *(*(arg1 + 0x70) + (iVar8 >> 7) * 4)) * *pfVar10;
                } while (uVar9 < iVar12);
            }
            iStackX_8 = iStackX_8 + 1;
            *pfVar13 = (fVar16 + fVar15) * in_stack_00000038;
            iVar4 = *(arg1 + 0x38);
            *in_stack_00000028 = fVar18 + *in_stack_00000028;
            pfVar13 = pfVar13 + iVar4;
            iVar4 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)(iStackX_8 * fVar18 * fVar14);
        }
    }
    else {
        iVar4 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)();
        fVar14 = global.0x1802e3a08;
        dVar3 = global.0x1802cf828;
        if (0 < iVar4) {
            iStackX_8 = 0;
            do {
                iVar7 = *(arg1 + 0x38);
                fVar17 = 0.0;
                iVar4 = *(arg1 + 0x20);
                iVar12 = *(arg1 + 8) * 0x80;
                uVar6 = *in_stack_00000028 * dVar3;
                pfVar10 = arg2 + (*in_stack_00000028 * dVar3 >> 0xf) * iVar7 * 4;
                uVar9 = (uVar6 & 0x7fff) * iVar4 >> 0xf;
                if (uVar9 < iVar12) {
                    pfVar11 = pfVar10;
                    do {
                        iVar8 = uVar9;
                        uVar5 = uVar9 & 0x7f;
                        uVar9 = uVar9 + iVar4;
                        fVar15 = *pfVar11;
                        pfVar11 = pfVar11 + -iVar7;
                        fVar17 = fVar17 + (uVar5 * fVar14 * *(*(arg1 + 0x78) + (iVar8 >> 7) * 4) +
                                          *(*(arg1 + 0x70) + (iVar8 >> 7) * 4)) * fVar15;
                    } while (uVar9 < iVar12);
                }
                uVar5 = -uVar6 & 0x7fff;
                iVar12 = *(arg1 + 8) * 0x80 + -0x80;
                fVar15 = 0.0;
                uVar6 = uVar5 * iVar4 >> 0xf;
                uVar9 = uVar6 + iVar4;
                if (uVar5 != 0) {
                    uVar9 = uVar6;
                }
                if (uVar9 < iVar12) {
                    do {
                        pfVar10 = pfVar10 + iVar7;
                        iVar8 = uVar9;
                        uVar6 = uVar9 & 0x7f;
                        uVar9 = uVar9 + iVar4;
                        fVar15 = fVar15 + (uVar6 * fVar14 * *(*(arg1 + 0x78) + (iVar8 >> 7) * 4) +
                                          *(*(arg1 + 0x70) + (iVar8 >> 7) * 4)) * *pfVar10;
                    } while (uVar9 < iVar12);
                }
                iStackX_8 = iStackX_8 + 100;
                *pfVar13 = (fVar15 + fVar17) * in_stack_00000038;
                iVar4 = *(arg1 + 0x38);
                *in_stack_00000028 = fVar18 + *in_stack_00000028;
                pfVar13 = pfVar13 + iVar4;
                iVar4 = (*_sym.imp.api_ms_win_crt_math_l1_1_0.dll_lrintf)();
            } while (iStackX_8 < iVar4);
        }
    }
    auVar2._8_8_ = pfVar13 - arg3 >> 0x3f;
    auVar2._0_8_ = pfVar13 - arg3 >> 2;
    return SUB168(auVar2 / SEXT816(*(arg1 + 0x38)),0);
}

