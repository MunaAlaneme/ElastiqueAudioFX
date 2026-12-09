
//WARNING: Variable defined which should be unmapped: var_1h

void fcn.180155df8(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 *pfVar1;
    int64_t iVar2;
    float8 fVar3;
    float8 fVar4;
    int iVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    float8 *pfVar10;
    int iVar11;
    uint32_t uVar12;
    int iVar13;
    uint32_t uVar14;
    int iVar15;
    int64_t iVar16;
    int iVar17;
    int64_t iVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    float8 fVar22;
    float8 fVar23;
    float8 fVar24;
    int in_stack_00000030;
    int32_t var_1h;
    
    iVar15 = arg3 * 2;
    iVar5 = in_stack_00000030 * 2;
    uVar7 = iVar15 / iVar5 & 0xffffffff;
    iVar11 = ((arg2 >> 0x1f) << 0x20 | arg2 & 0xffffffffU) / arg3;
    iVar20 = iVar11;
    uVar8 = iVar11 >> 1;
    if (0 < uVar8) {
        iVar11 = iVar5 >> 1;
        do {
            iVar19 = 0;
            uVar14 = 0;
            uVar6 = uVar7;
            if (0 < uVar6) {
                iVar18 = arg1;
                do {
                    uVar9 = 0;
                    if (-1 < uVar8 - 1) {
                        pfVar1 = arg4 + iVar19 * 8;
                        iVar16 = iVar18;
                        do {
                            iVar2 = iVar16 + iVar15 * 8;
                            uVar12 = iVar11 + 3 >> 1;
                            if (0 < iVar11) {
                                iVar17 = 0;
                                iVar13 = 0;
                                pfVar10 = pfVar1;
                                do {
                                    iVar21 = iVar13;
                                    fVar3 = *(iVar2 + 8 + iVar21 * 8);
                                    fVar22 = *(iVar2 + iVar21 * 8);
                                    fVar4 = *(iVar16 + 8 + iVar21 * 8);
                                    fVar23 = fVar3 * *pfVar10 + fVar22 * pfVar10[1];
                                    fVar24 = fVar22 * *pfVar10 - fVar3 * pfVar10[1];
                                    fVar3 = *(iVar16 + iVar21 * 8);
                                    *(iVar16 + 8 + iVar21 * 8) = fVar4 + fVar23;
                                    *(iVar16 + iVar21 * 8) = fVar3 + fVar24;
                                    fVar22 = *(iVar2 + 0x18 + iVar21 * 8);
                                    *(iVar2 + iVar21 * 8) = fVar3 - fVar24;
                                    *(iVar2 + 8 + iVar21 * 8) = fVar4 - fVar23;
                                    fVar3 = *(iVar2 + 0x10 + iVar21 * 8);
                                    pfVar10 = pfVar10 + iVar20;
                                    fVar4 = *(iVar16 + 0x10 + iVar21 * 8);
                                    fVar23 = fVar3 * *pfVar10 - fVar22 * pfVar10[1];
                                    fVar22 = fVar22 * *pfVar10 + fVar3 * pfVar10[1];
                                    fVar3 = *(iVar16 + 0x18 + iVar21 * 8);
                                    *(iVar16 + 0x10 + iVar21 * 8) = fVar4 + fVar23;
                                    *(iVar16 + 0x18 + iVar21 * 8) = fVar3 + fVar22;
                                    *(iVar2 + 0x10 + iVar21 * 8) = fVar4 - fVar23;
                                    *(iVar2 + 0x18 + iVar21 * 8) = fVar3 - fVar22;
                                    pfVar10 = pfVar10 + iVar20;
                                    iVar13 = iVar13 + 4;
                                    iVar17 = iVar17 + 1;
                                } while (iVar17 < (uVar12 >> 0x1e) + 3 + iVar11 >> 2);
                            }
                            iVar16 = iVar16 + (iVar15 >> 1) * 8;
                            iVar2 = iVar16 + iVar15 * 8;
                            if (0 < iVar11) {
                                iVar17 = 0;
                                iVar13 = 0;
                                pfVar10 = pfVar1;
                                do {
                                    iVar21 = iVar13;
                                    fVar3 = *(iVar2 + 8 + iVar21 * 8);
                                    fVar22 = *(iVar2 + iVar21 * 8);
                                    fVar4 = *(iVar16 + 8 + iVar21 * 8);
                                    fVar23 = fVar3 * pfVar10[1] - fVar22 * *pfVar10;
                                    fVar24 = fVar22 * pfVar10[1] + fVar3 * *pfVar10;
                                    fVar3 = *(iVar16 + iVar21 * 8);
                                    *(iVar16 + 8 + iVar21 * 8) = fVar4 + fVar23;
                                    *(iVar16 + iVar21 * 8) = fVar3 + fVar24;
                                    fVar22 = *(iVar2 + 0x18 + iVar21 * 8);
                                    *(iVar2 + iVar21 * 8) = fVar3 - fVar24;
                                    *(iVar2 + 8 + iVar21 * 8) = fVar4 - fVar23;
                                    fVar3 = *(iVar2 + 0x10 + iVar21 * 8);
                                    pfVar10 = pfVar10 + iVar20;
                                    fVar4 = *(iVar16 + 0x10 + iVar21 * 8);
                                    fVar23 = fVar3 * pfVar10[1] + fVar22 * *pfVar10;
                                    fVar22 = fVar22 * pfVar10[1] - fVar3 * *pfVar10;
                                    fVar3 = *(iVar16 + 0x18 + iVar21 * 8);
                                    *(iVar16 + 0x10 + iVar21 * 8) = fVar4 + fVar23;
                                    *(iVar16 + 0x18 + iVar21 * 8) = fVar3 + fVar22;
                                    *(iVar2 + 0x10 + iVar21 * 8) = fVar4 - fVar23;
                                    *(iVar2 + 0x18 + iVar21 * 8) = fVar3 - fVar22;
                                    pfVar10 = pfVar10 + iVar20;
                                    iVar13 = iVar13 + 4;
                                    iVar17 = iVar17 + 1;
                                } while (iVar17 < (uVar12 >> 0x1e) + 3 + iVar11 >> 2);
                            }
                            iVar16 = iVar2 + (iVar15 >> 1) * 8;
                            uVar9 = uVar9 + 1;
                        } while (uVar9 < uVar8);
                    }
                    iVar18 = iVar18 + iVar11 * 8;
                    iVar19 = iVar19 + iVar20 * (iVar5 >> 2);
                    uVar14 = uVar14 + 1;
                } while (uVar14 < uVar6);
            }
            iVar20 = iVar20 >> 1;
            iVar15 = iVar15 * 2;
            uVar7 = uVar6 * 2;
            uVar8 = uVar8 >> 1;
        } while (0 < uVar8);
    }
    return;
}

