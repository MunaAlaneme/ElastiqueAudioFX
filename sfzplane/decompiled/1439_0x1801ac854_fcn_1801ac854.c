
void fcn.1801ac854(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 fVar1;
    float8 fVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar5;
    float8 fVar6;
    float8 fVar7;
    float8 fVar8;
    int iVar9;
    int64_t noname_0;
    int64_t iVar10;
    uint32_t uVar11;
    int64_t iVar12;
    int64_t iVar13;
    int64_t arg1_00;
    int64_t iVar14;
    float8 *pfVar15;
    int64_t iVar16;
    float8 *pfVar17;
    uint32_t uVar18;
    uint32_t uVar19;
    int64_t iVar20;
    int64_t iVar21;
    int64_t iVar22;
    int64_t iVar23;
    int64_t iVar24;
    int64_t in_stack_00000028;
    float8 *pfStack_60;
    
    iVar14 = arg4;
    iVar9 = *(arg3 * 4 + 0x18032d5dc);
    uVar19 = arg3 - iVar9;
    uVar18 = 1 << (uVar19 & 0x1f);
    iVar12 = uVar18;
    iVar21 = 0;
    uVar11 = 1 << (iVar9 & 0x1f);
    iVar13 = uVar11;
    if (uVar19 < 0xb) {
        if (0 < iVar13) {
            iVar22 = arg2;
            do {
                iVar20 = iVar22;
                fcn.1801a9c3c(iVar22,uVar18,*(arg1 + 0x30));
                if (*(arg1 + 0xc) != 0) {
                    fcn.180133aec(iVar20,iVar22,uVar18 * 2);
                }
                iVar22 = iVar22 + iVar12 * 0x10;
                iVar21 = iVar21 + 1;
            } while (iVar21 < iVar13);
        }
    }
    else if (*(uVar19 * 4 + 0x18032d5dc) == 0) {
        if (0 < iVar13) {
            uVar19 = 0x4000;
            if (uVar18 < 0x4000) {
                uVar19 = uVar18;
            }
            iVar24 = uVar19;
            iVar22 = iVar24 + -0x400;
            iVar20 = arg2;
            do {
                if (0 < iVar12) {
                    iVar10 = 0;
                    do {
                        iVar16 = iVar10 * 0x10 + iVar20;
                        arg1_00 = iVar22 * 0x10 + iVar16;
                        if (-1 < iVar22) {
                            iVar23 = iVar22;
                            do {
                                noname_0 = arg1_00;
                                fcn.1801a9c3c(arg1_00,0x400,*(arg1 + 0x30));
                                if (*(arg1 + 0xc) != 0) {
                                    fcn.180133aec(noname_0,arg1_00,0x800);
                                }
                                arg1_00 = arg1_00 + -0x4000;
                                iVar23 = iVar23 + -0x400;
                            } while (-1 < iVar23);
                        }
                        fcn.1801ac410(iVar16,uVar19,0x400,*(arg1 + 0x38));
                        iVar10 = iVar10 + iVar24;
                    } while (iVar10 < iVar12);
                }
                if (iVar24 < iVar12) {
                    fcn.1801ac410(iVar20,uVar18,uVar19,*(arg1 + 0x40));
                }
                iVar20 = iVar20 + iVar12 * 0x10;
                iVar21 = iVar21 + 1;
            } while (iVar21 < iVar13);
        }
    }
    else if (0 < iVar13) {
        iVar22 = arg2;
        do {
            fcn.1801ac854(arg1,iVar22,uVar19,arg4 + 1);
            iVar22 = iVar22 + iVar12 * 0x10;
            iVar21 = iVar21 + 1;
        } while (iVar21 < iVar13);
    }
    pfStack_60 = *(arg1 + 0x70 + iVar14 * 8);
    iVar24 = iVar13 * 0x10;
    iVar20 = 0;
    iVar21 = in_stack_00000028 + iVar24;
    iVar22 = iVar21 + iVar24;
    iVar24 = iVar24 + iVar22;
    if (0 < iVar12) {
        do {
            while( true ) {
                iVar10 = 0;
                pfVar15 = iVar20 * 0x10 + arg2;
                if (0 < iVar13) {
                    pfVar17 = pfVar15;
                    do {
                        fVar1 = *pfVar17;
                        fVar2 = pfVar17[1];
                        fVar3 = *pfStack_60;
                        fVar4 = pfStack_60[1];
                        fVar5 = pfVar17[2];
                        fVar6 = pfStack_60[2];
                        fVar7 = pfStack_60[3];
                        fVar8 = pfVar17[3];
                        iVar16 = iVar10 * 0x10;
                        *(iVar16 + in_stack_00000028) = fVar1 * fVar3 + fVar2 * fVar4;
                        *(iVar16 + 8 + in_stack_00000028) = fVar2 * fVar3 - fVar1 * fVar4;
                        *(iVar16 + iVar21) = fVar5 * fVar6 + fVar8 * fVar7;
                        *(iVar16 + 8 + iVar21) = fVar8 * fVar6 - fVar5 * fVar7;
                        fVar1 = pfVar17[5];
                        fVar2 = pfVar17[4];
                        fVar3 = pfStack_60[4];
                        fVar4 = pfStack_60[5];
                        fVar5 = pfVar17[7];
                        fVar6 = pfStack_60[6];
                        fVar7 = pfStack_60[7];
                        fVar8 = pfVar17[6];
                        *(iVar16 + iVar22) = fVar2 * fVar3 + fVar1 * fVar4;
                        *(iVar16 + 8 + iVar22) = fVar1 * fVar3 - fVar2 * fVar4;
                        pfVar17 = pfVar17 + iVar12 * 2;
                        *(iVar16 + 8 + iVar24) = fVar5 * fVar6 - fVar8 * fVar7;
                        *(iVar16 + iVar24) = fVar8 * fVar6 + fVar5 * fVar7;
                        pfStack_60 = pfStack_60 + 8;
                        iVar10 = iVar10 + 1;
                    } while (iVar10 < iVar13);
                }
                fcn.1801a9c3c(in_stack_00000028,uVar11,*(arg1 + 0x58 + iVar14 * 8));
                fcn.1801a9c3c(iVar21,uVar11,*(arg1 + 0x58 + iVar14 * 8));
                fcn.1801a9c3c(iVar22,uVar11,*(arg1 + 0x58 + iVar14 * 8));
                fcn.1801a9c3c(iVar24,uVar11,*(arg1 + 0x58 + iVar14 * 8));
                iVar10 = 0;
                if (iVar13 < 1) break;
                do {
                    iVar16 = iVar10 * 0x10;
                    *pfVar15 = *(iVar16 + in_stack_00000028);
                    pfVar15[1] = *(iVar16 + 8 + in_stack_00000028);
                    pfVar15[2] = *(iVar16 + iVar21);
                    pfVar15[3] = *(iVar16 + 8 + iVar21);
                    pfVar15[4] = *(iVar16 + iVar22);
                    pfVar15[5] = *(iVar16 + 8 + iVar22);
                    pfVar15[6] = *(iVar16 + iVar24);
                    pfVar15[7] = *(iVar16 + 8 + iVar24);
                    pfVar15 = pfVar15 + iVar12 * 2;
                    iVar10 = iVar10 + 1;
                } while (iVar10 < iVar13);
                iVar20 = iVar20 + 4;
                if (iVar12 <= iVar20) {
                    return;
                }
            }
            iVar20 = iVar20 + 4;
        } while (iVar20 < iVar12);
    }
    return;
}

