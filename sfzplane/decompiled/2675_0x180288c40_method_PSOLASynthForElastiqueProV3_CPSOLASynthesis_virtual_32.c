
ulong method.PSOLASynthForElastiqueProV3::CPSOLASynthesis.virtual_32
                (int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    void *s1;
    float fVar1;
    float fVar2;
    uchar uVar3;
    uint uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    ulong uVar7;
    int iVar8;
    uint32_t uVar9;
    int iVar10;
    int iVar11;
    uint64_t arg3_00;
    int64_t iVar12;
    int iVar13;
    float fVar14;
    float8 fVar15;
    int aiStackX_18 [2];
    
    iVar8 = *(arg1 + 0x90);
    iVar13 = 0;
    iVar10 = arg3;
    if (*(arg1 + 0x84) - iVar8 < iVar10) {
        iVar11 = 0;
        *(arg1 + 0x84) = iVar8 + iVar10;
        if (0 < *(arg1 + 0x80)) {
            iVar12 = 0;
            do {
                uVar7 = fcn.1802961e0(*(*(arg1 + 0x18) + iVar12),*(arg1 + 0x84) * 4 + 0x8000,8);
                iVar11 = iVar11 + 1;
                *(iVar12 + *(arg1 + 0x18)) = uVar7;
                *(iVar12 + *(arg1 + 0x10)) = *(*(arg1 + 0x18) + -8 + iVar12 + 8) + 0x8000;
                iVar12 = iVar12 + 8;
            } while (iVar11 < *(arg1 + 0x80));
            iVar8 = *(arg1 + 0x90);
        }
    }
    if (0 < iVar10) {
        iVar11 = 0;
        if (0 < *(arg1 + 0x80)) {
            iVar12 = 0;
            do {
                sub.VCRUNTIME140.dll_memcpy
                          (*(iVar12 + *(arg1 + 0x10)) + *(arg1 + 0x90) * 4,*(iVar12 + arg2),iVar10 << 2);
                iVar11 = iVar11 + 1;
                iVar12 = iVar12 + 8;
            } while (iVar11 < *(arg1 + 0x80));
            iVar8 = *(arg1 + 0x90);
        }
        *(arg1 + 0x9c) = *(arg1 + 0x9c) + iVar10;
        iVar8 = iVar8 + iVar10;
        *(arg1 + 0x90) = iVar8;
    }
    fVar2 = global.0x1802cd978;
    fVar1 = global.0x1802cb740;
    uVar5 = *(arg1 + 0x8c);
    if (iVar8 < 1) {
        if (*(arg1 + 0x98) < uVar5) {
            return 0;
        }
    }
    else {
        iVar10 = *(arg1 + 0xa0);
        iVar11 = *(arg1 + 0xb8);
        if (*(arg1 + 0x98) < *(arg1 + 0xd2) * iVar10 * iVar11 + uVar5) {
            fVar15 = *(arg1 + 0x78);
            iVar8 = *(arg1 + 0xb4);
            do {
                iVar8 = (**(**(arg1 + 8) + 0x90))(*(arg1 + 8),iVar8,fVar15);
                *(arg1 + 0xb0) = iVar8;
                if (iVar8 < 0) {
                    if (*(arg1 + 0xb8) == 1) {
                        iVar8 = *(arg1 + 0xb4);
                        *(arg1 + 0xb0) = iVar8;
                    }
                    if (iVar8 < 0) {
                        return 0xffffffff;
                    }
                }
                if (((*(arg1 + 0xd2) != '\0') && (*(arg1 + 0xb4) + 1 < iVar8)) &&
                   (fVar14 = (**(**(arg1 + 8) + 0x70))(*(arg1 + 8),iVar8 + -1),
                   *(arg1 + 0x44) <= fVar14 && fVar14 != *(arg1 + 0x44))) {
                    *(arg1 + 0xb0) = *(arg1 + 0xb0) + -1;
                }
                iVar8 = (**(**(arg1 + 8) + 0x60))(*(arg1 + 8),*(arg1 + 0xb0));
                *(arg1 + 0xa4) = iVar8;
                if (iVar8 < 0) {
                    *(arg1 + 0xa4) = *(arg1 + 0xa0) * *(arg1 + 0x3c) + fVar2;
                }
                uVar4 = (**(**(arg1 + 8) + 0x58))(*(arg1 + 8),*(arg1 + 0xb0));
                *(arg1 + 0xac) = uVar4;
                if (((*(arg1 + 0xd0) != '\0') || (*(arg1 + 0xd2) == '\0')) ||
                   (fVar14 = (**(**(arg1 + 8) + 0x70))(*(arg1 + 8),*(arg1 + 0xb0)),
                   fVar14 < *(arg1 + 0x44) || fVar14 == *(arg1 + 0x44))) {
                    if ((*(arg1 + 0xd1) == '\0') || (*(arg1 + 0x3c) == fVar1)) {
                        fcn.180289270(arg1,*(arg1 + 0xa0),*(arg1 + 0xa4),*(arg1 + 0xac));
                    }
                    else {
                        fcn.1802898f0(arg1,*(arg1 + 0xa0),*(arg1 + 0xa4),*(arg1 + 0xac));
                    }
                    uVar3 = 0;
                }
                else {
                    aiStackX_18[0] = *(arg1 + 0xb0);
                    uVar5 = (**(**(arg1 + 8) + 0x98))(*(arg1 + 8),aiStackX_18,*(arg1 + 0xbc) * *(arg1 + 0x40));
                    arg3_00 = uVar5;
                    iVar8 = *(arg1 + 0xb0) + 1;
                    if (iVar8 < aiStackX_18[0]) {
                        do {
                            fVar14 = (**(**(arg1 + 8) + 0x70))(*(arg1 + 8),iVar8);
                            if (*(arg1 + 0x44) <= fVar14 && fVar14 != *(arg1 + 0x44)) {
                                iVar8 = (**(**(arg1 + 8) + 0x58))(*(arg1 + 8),iVar8);
                                arg3_00 = iVar8 - *(arg1 + 0xac);
                                break;
                            }
                            iVar8 = iVar8 + 1;
                        } while (iVar8 < aiStackX_18[0]);
                    }
                    uVar6 = *(arg1 + 0xa0) * *(arg1 + 0xb8);
                    uVar5 = *(arg1 + 0xac);
                    uVar9 = uVar5 - *(arg1 + 0xa8) >> 1;
                    if (uVar6 < uVar9) {
                        uVar9 = uVar6;
                    }
                    if ((*(arg1 + 0xd1) == '\0') || (*(arg1 + 0x3c) == fVar1)) {
                        fcn.180289e90(arg1,uVar9,arg3_00,uVar5);
                    }
                    else {
                        fcn.18028a330(arg1,uVar9,arg3_00,uVar5);
                    }
                    *(arg1 + 0xa8) = *(arg1 + 0xac);
                    uVar3 = 1;
                    *(arg1 + 0xa4) = arg3_00;
                }
                *(arg1 + 0xd0) = uVar3;
                iVar8 = *(arg1 + 0xb0);
                if (iVar8 == *(arg1 + 0xb4)) {
                    *(arg1 + 0xb8) = *(arg1 + 0xb8) + 1;
                    iVar11 = *(arg1 + 0xb8);
                }
                else {
                    *(arg1 + 0xb8) = 1;
                    iVar11 = 1;
                }
                *(arg1 + 0xb4) = iVar8;
                fVar14 = sub.api_ms_win_crt_math_l1_1_0.dll_floorf(*(arg1 + 0xa4) * *(arg1 + 0x40) + fVar2);
                iVar10 = fVar14;
                if (iVar10 < 0) {
                    iVar10 = 0;
                }
                *(arg1 + 0xa0) = iVar10;
                fVar15 = *(arg1 + 0x38) * iVar10 + *(arg1 + 0x78);
                *(arg1 + 0x78) = fVar15;
            } while (*(arg1 + 0x98) < *(arg1 + 0xd2) * iVar10 * iVar11 + *(arg1 + 0x8c));
            iVar8 = *(arg1 + 0x90);
        }
        iVar10 = iVar8 + -0x2000 + ((*(arg1 + 0xac) - iVar10 * iVar11) - *(arg1 + 0x9c));
        if ((0 < iVar10) && (*(arg1 + 0x90) = iVar8 - iVar10, 0 < *(arg1 + 0x80))) {
            iVar12 = 0;
            do {
                s1 = *(iVar12 + *(arg1 + 0x10));
                sub.VCRUNTIME140.dll_memmove(s1,s1 + iVar10 * 4,*(arg1 + 0x90) << 2);
                iVar13 = iVar13 + 1;
                iVar12 = iVar12 + 8;
            } while (iVar13 < *(arg1 + 0x80));
        }
        uVar5 = *(arg1 + 0x8c);
    }
    fcn.1802880b0(arg1,arg4,uVar5);
    return 0;
}

