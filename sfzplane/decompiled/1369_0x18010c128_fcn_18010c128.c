
void fcn.18010c128(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float fVar1;
    float fVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    int iVar9;
    int64_t noname_0;
    float *pfVar10;
    int64_t iVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    uint64_t uVar14;
    int64_t iVar15;
    int64_t arg1_00;
    int64_t iVar16;
    int64_t iVar17;
    float *pfVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    uint32_t uVar22;
    int64_t iVar23;
    int64_t in_stack_00000028;
    float *pfStack_68;
    uint64_t uStack_58;
    
    iVar19 = arg4;
    iVar9 = *(arg3 * 4 + 0x18032bebc);
    uVar22 = arg3 - iVar9;
    uVar12 = 1 << (uVar22 & 0x1f);
    iVar16 = 0;
    uVar14 = uVar12;
    uVar13 = 1 << (iVar9 & 0x1f);
    iVar15 = uVar13;
    if (uVar22 < 0xb) {
        if (0 < iVar15) {
            iVar17 = 0;
            iVar16 = arg2;
            do {
                iVar20 = iVar16;
                fcn.1801095f4(iVar16,uVar12,*(arg1 + 0x30));
                if (*(arg1 + 0xc) != 0) {
                    fcn.1800e4c08(iVar20,iVar16,uVar12 * 2);
                }
                iVar16 = iVar16 + uVar14 * 8;
                iVar17 = iVar17 + 1;
            } while (iVar17 < iVar15);
        }
    }
    else if (*(uVar22 * 4 + 0x18032bebc) == 0) {
        if (0 < iVar15) {
            uVar22 = 0x4000;
            if (uVar12 < 0x4000) {
                uVar22 = uVar12;
            }
            iVar20 = uVar22;
            iVar17 = arg2;
            uStack_58 = uVar14;
            do {
                if (0 < uVar14) {
                    uStack_58 = uStack_58 & 0xffffffff;
                    iVar21 = 0;
                    do {
                        iVar11 = iVar17 + iVar21 * 8;
                        arg1_00 = iVar11 + -0x2000 + iVar20 * 8;
                        if (-1 < iVar20 + -0x400) {
                            iVar23 = iVar20 + -0x400;
                            do {
                                noname_0 = arg1_00;
                                fcn.1801095f4(arg1_00,0x400,*(arg1 + 0x30));
                                if (*(arg1 + 0xc) != 0) {
                                    fcn.1800e4c08(noname_0,arg1_00,0x800);
                                }
                                arg1_00 = arg1_00 + -0x2000;
                                iVar23 = iVar23 + -0x400;
                                uStack_58 = uVar14;
                            } while (-1 < iVar23);
                        }
                        fcn.18010bce4(iVar11,uVar22,0x400,*(arg1 + 0x38));
                        iVar21 = iVar21 + iVar20;
                    } while (iVar21 < uVar14);
                    uStack_58 = uStack_58 & 0xffffffff;
                }
                if (iVar20 < uVar14) {
                    fcn.18010bce4(iVar17,uStack_58 & 0xffffffff,uVar22,*(arg1 + 0x40));
                }
                iVar17 = iVar17 + uVar14 * 8;
                iVar16 = iVar16 + 1;
            } while (iVar16 < iVar15);
        }
    }
    else if (0 < iVar15) {
        iVar17 = 0;
        iVar16 = arg2;
        do {
            fcn.18010c128(arg1,iVar16,uVar22,arg4 + 1);
            iVar16 = iVar16 + uVar14 * 8;
            iVar17 = iVar17 + 1;
        } while (iVar17 < iVar15);
    }
    pfStack_68 = *(arg1 + 0x70 + iVar19 * 8);
    iVar16 = in_stack_00000028 + iVar15 * 8;
    iVar17 = iVar16 + iVar15 * 8;
    iVar20 = iVar17 + iVar15 * 8;
    iVar21 = 0;
    if (0 < uVar14) {
        do {
            while( true ) {
                pfVar18 = arg2 + iVar21 * 8;
                iVar11 = 0;
                if (0 < iVar15) {
                    pfVar10 = pfVar18;
                    do {
                        fVar1 = *pfVar10;
                        fVar2 = pfVar10[1];
                        fVar3 = *pfStack_68;
                        fVar4 = pfStack_68[1];
                        fVar5 = pfVar10[2];
                        fVar6 = pfStack_68[2];
                        fVar7 = pfStack_68[3];
                        fVar8 = pfVar10[3];
                        *(in_stack_00000028 + iVar11 * 8) = fVar1 * fVar3 + fVar2 * fVar4;
                        *(in_stack_00000028 + 4 + iVar11 * 8) = fVar2 * fVar3 - fVar1 * fVar4;
                        *(iVar16 + 4 + iVar11 * 8) = fVar8 * fVar6 - fVar5 * fVar7;
                        *(iVar16 + iVar11 * 8) = fVar5 * fVar6 + fVar8 * fVar7;
                        fVar1 = pfVar10[5];
                        fVar2 = pfVar10[4];
                        fVar3 = pfStack_68[4];
                        fVar4 = pfStack_68[5];
                        fVar5 = pfVar10[7];
                        fVar6 = pfStack_68[6];
                        fVar7 = pfStack_68[7];
                        fVar8 = pfVar10[6];
                        *(iVar17 + iVar11 * 8) = fVar2 * fVar3 + fVar1 * fVar4;
                        *(iVar17 + 4 + iVar11 * 8) = fVar1 * fVar3 - fVar2 * fVar4;
                        pfVar10 = pfVar10 + uVar14 * 2;
                        *(iVar20 + 4 + iVar11 * 8) = fVar5 * fVar6 - fVar8 * fVar7;
                        *(iVar20 + iVar11 * 8) = fVar8 * fVar6 + fVar5 * fVar7;
                        pfStack_68 = pfStack_68 + 8;
                        iVar11 = iVar11 + 1;
                    } while (iVar11 < iVar15);
                }
                fcn.1801095f4(in_stack_00000028,uVar13,*(arg1 + 0x58 + iVar19 * 8));
                fcn.1801095f4(iVar16,uVar13,*(arg1 + 0x58 + iVar19 * 8));
                fcn.1801095f4(iVar17,uVar13,*(arg1 + 0x58 + iVar19 * 8));
                fcn.1801095f4(iVar20,uVar13,*(arg1 + 0x58 + iVar19 * 8));
                iVar11 = 0;
                if (iVar15 < 1) break;
                do {
                    *pfVar18 = *(in_stack_00000028 + iVar11 * 8);
                    pfVar18[1] = *(in_stack_00000028 + 4 + iVar11 * 8);
                    pfVar18[2] = *(iVar16 + iVar11 * 8);
                    pfVar18[3] = *(iVar16 + 4 + iVar11 * 8);
                    pfVar18[4] = *(iVar17 + iVar11 * 8);
                    pfVar18[5] = *(iVar17 + 4 + iVar11 * 8);
                    pfVar18[6] = *(iVar20 + iVar11 * 8);
                    pfVar18[7] = *(iVar20 + 4 + iVar11 * 8);
                    pfVar18 = pfVar18 + uVar14 * 2;
                    iVar11 = iVar11 + 1;
                } while (iVar11 < iVar15);
                iVar21 = iVar21 + 4;
                if (uVar14 <= iVar21) {
                    return;
                }
            }
            iVar21 = iVar21 + 4;
        } while (iVar21 < uVar14);
    }
    return;
}

