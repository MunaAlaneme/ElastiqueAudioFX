
void fcn.1801b3ee0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 *pfVar1;
    int64_t iVar2;
    float8 fVar3;
    float8 fVar4;
    int iVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    uint32_t uVar8;
    int64_t iVar9;
    float8 *pfVar10;
    uint32_t uVar11;
    int iVar12;
    uint32_t uVar13;
    int64_t iVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    uint32_t uVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    float8 fVar22;
    float8 fVar23;
    float8 fVar24;
    int in_stack_00000030;
    
    iVar15 = arg3 * 2;
    iVar5 = in_stack_00000030 * 2;
    uVar7 = iVar15 / iVar5 & 0xffffffff;
    iVar16 = ((arg2 >> 0x1f) << 0x20 | arg2 & 0xffffffffU) / arg3;
    iVar9 = iVar16;
    uVar13 = iVar16 >> 1;
    if (0 < uVar13) {
        do {
            iVar21 = 0;
            uVar18 = 0;
            uVar6 = uVar7;
            if (0 < uVar6) {
                iVar16 = iVar5 >> 1;
                iVar19 = arg1;
                do {
                    uVar8 = 0;
                    if (-1 < uVar13 - 1) {
                        pfVar1 = arg4 + iVar21 * 8;
                        iVar14 = iVar19;
                        do {
                            iVar2 = iVar14 + iVar15 * 8;
                            uVar11 = iVar16 + 3 >> 1;
                            if (0 < iVar16) {
                                iVar17 = 0;
                                iVar12 = 0;
                                pfVar10 = pfVar1;
                                do {
                                    iVar20 = iVar12;
                                    fVar3 = *(iVar2 + 8 + iVar20 * 8);
                                    fVar22 = *(iVar2 + iVar20 * 8);
                                    fVar4 = *(iVar14 + 8 + iVar20 * 8);
                                    fVar23 = fVar3 * *pfVar10 - fVar22 * pfVar10[1];
                                    fVar24 = fVar22 * *pfVar10 + fVar3 * pfVar10[1];
                                    fVar3 = *(iVar14 + iVar20 * 8);
                                    *(iVar14 + 8 + iVar20 * 8) = fVar4 + fVar23;
                                    *(iVar14 + iVar20 * 8) = fVar3 + fVar24;
                                    fVar22 = *(iVar2 + 0x18 + iVar20 * 8);
                                    *(iVar2 + iVar20 * 8) = fVar3 - fVar24;
                                    *(iVar2 + 8 + iVar20 * 8) = fVar4 - fVar23;
                                    fVar3 = *(iVar2 + 0x10 + iVar20 * 8);
                                    pfVar10 = pfVar10 + iVar9;
                                    fVar4 = *(iVar14 + 0x10 + iVar20 * 8);
                                    fVar23 = fVar3 * *pfVar10 + fVar22 * pfVar10[1];
                                    fVar22 = fVar22 * *pfVar10 - fVar3 * pfVar10[1];
                                    fVar3 = *(iVar14 + 0x18 + iVar20 * 8);
                                    *(iVar14 + 0x10 + iVar20 * 8) = fVar4 + fVar23;
                                    *(iVar14 + 0x18 + iVar20 * 8) = fVar3 + fVar22;
                                    *(iVar2 + 0x10 + iVar20 * 8) = fVar4 - fVar23;
                                    *(iVar2 + 0x18 + iVar20 * 8) = fVar3 - fVar22;
                                    pfVar10 = pfVar10 + iVar9;
                                    iVar12 = iVar12 + 4;
                                    iVar17 = iVar17 + 1;
                                } while (iVar17 < (uVar11 >> 0x1e) + 3 + iVar16 >> 2);
                            }
                            iVar14 = iVar14 + (iVar15 >> 1) * 8;
                            iVar2 = iVar14 + iVar15 * 8;
                            if (0 < iVar16) {
                                iVar17 = 0;
                                iVar12 = 0;
                                pfVar10 = pfVar1;
                                do {
                                    iVar20 = iVar12;
                                    fVar3 = *(iVar2 + 8 + iVar20 * 8);
                                    fVar22 = *(iVar2 + iVar20 * 8);
                                    fVar4 = *(iVar14 + 8 + iVar20 * 8);
                                    fVar23 = fVar3 * pfVar10[1] + fVar22 * *pfVar10;
                                    fVar24 = fVar22 * pfVar10[1] - fVar3 * *pfVar10;
                                    fVar3 = *(iVar14 + iVar20 * 8);
                                    *(iVar14 + 8 + iVar20 * 8) = fVar4 + fVar23;
                                    *(iVar14 + iVar20 * 8) = fVar3 + fVar24;
                                    fVar22 = *(iVar2 + 0x18 + iVar20 * 8);
                                    *(iVar2 + iVar20 * 8) = fVar3 - fVar24;
                                    *(iVar2 + 8 + iVar20 * 8) = fVar4 - fVar23;
                                    fVar3 = *(iVar2 + 0x10 + iVar20 * 8);
                                    pfVar10 = pfVar10 + iVar9;
                                    fVar4 = *(iVar14 + 0x10 + iVar20 * 8);
                                    fVar23 = fVar3 * pfVar10[1] - fVar22 * *pfVar10;
                                    fVar22 = fVar22 * pfVar10[1] + fVar3 * *pfVar10;
                                    fVar3 = *(iVar14 + 0x18 + iVar20 * 8);
                                    *(iVar14 + 0x10 + iVar20 * 8) = fVar4 + fVar23;
                                    *(iVar14 + 0x18 + iVar20 * 8) = fVar3 + fVar22;
                                    *(iVar2 + 0x10 + iVar20 * 8) = fVar4 - fVar23;
                                    *(iVar2 + 0x18 + iVar20 * 8) = fVar3 - fVar22;
                                    pfVar10 = pfVar10 + iVar9;
                                    iVar12 = iVar12 + 4;
                                    iVar17 = iVar17 + 1;
                                } while (iVar17 < (uVar11 >> 0x1e) + 3 + iVar16 >> 2);
                            }
                            iVar14 = iVar2 + (iVar15 >> 1) * 8;
                            uVar8 = uVar8 + 1;
                        } while (uVar8 < uVar13);
                    }
                    iVar19 = iVar19 + iVar16 * 8;
                    iVar21 = iVar21 + (iVar5 >> 2) * iVar9;
                    uVar18 = uVar18 + 1;
                } while (uVar18 < uVar6);
            }
            iVar9 = iVar9 >> 1;
            iVar15 = iVar15 * 2;
            uVar7 = uVar6 * 2;
            uVar13 = uVar13 >> 1;
        } while (0 < uVar13);
    }
    return;
}

