
void fcn.1801a2060(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 *pfVar1;
    int64_t iVar2;
    float8 fVar3;
    float8 fVar4;
    int iVar5;
    uint32_t uVar6;
    int64_t iVar7;
    int iVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    uint64_t uVar12;
    int64_t iVar13;
    int iVar14;
    uint32_t uVar15;
    uint32_t uVar16;
    int64_t iVar17;
    float8 *pfVar18;
    int64_t iVar19;
    int64_t iVar20;
    float8 fVar21;
    float8 fVar22;
    float8 fVar23;
    int in_stack_00000030;
    
    iVar14 = arg3 * 2;
    iVar5 = in_stack_00000030 * 2;
    uVar12 = iVar14 / iVar5 & 0xffffffff;
    iVar8 = ((arg2 >> 0x1f) << 0x20 | arg2 & 0xffffffffU) / arg3;
    iVar20 = iVar8;
    uVar6 = iVar8 >> 1;
    if (0 < uVar6) {
        iVar8 = iVar5 >> 1;
        uVar10 = ((iVar8 + 3 >> 1) >> 0x1e) + 3 + iVar8 >> 2;
        do {
            iVar19 = 0;
            uVar9 = 0;
            uVar11 = uVar12;
            if (0 < uVar11) {
                iVar17 = arg1;
                do {
                    uVar15 = 0;
                    if (0 < uVar6) {
                        pfVar1 = arg4 + iVar19 * 8;
                        iVar7 = iVar17;
                        do {
                            iVar2 = iVar7 + iVar14 * 8;
                            uVar16 = 0;
                            pfVar18 = pfVar1;
                            if (0 < iVar8) {
                                do {
                                    iVar13 = uVar16 * 4;
                                    fVar3 = *(iVar2 + 8 + iVar13 * 8);
                                    fVar22 = *(iVar2 + iVar13 * 8);
                                    fVar4 = *(iVar7 + 8 + iVar13 * 8);
                                    fVar21 = *pfVar18 * fVar22 - fVar3 * pfVar18[1];
                                    fVar22 = fVar3 * *pfVar18 + fVar22 * pfVar18[1];
                                    fVar3 = *(iVar7 + iVar13 * 8);
                                    *(iVar7 + 8 + iVar13 * 8) = fVar4 + fVar22;
                                    *(iVar7 + iVar13 * 8) = fVar3 + fVar21;
                                    *(iVar2 + iVar13 * 8) = fVar3 - fVar21;
                                    fVar3 = *(iVar2 + 0x18 + iVar13 * 8);
                                    *(iVar2 + 8 + iVar13 * 8) = fVar4 - fVar22;
                                    fVar22 = *(iVar2 + 0x10 + iVar13 * 8);
                                    pfVar18 = pfVar18 + iVar20;
                                    fVar4 = *(iVar7 + 0x10 + iVar13 * 8);
                                    fVar21 = *pfVar18 * fVar22 - fVar3 * pfVar18[1];
                                    fVar22 = fVar3 * *pfVar18 + fVar22 * pfVar18[1];
                                    fVar3 = *(iVar7 + 0x18 + iVar13 * 8);
                                    *(iVar7 + 0x10 + iVar13 * 8) = fVar4 + fVar21;
                                    *(iVar7 + 0x18 + iVar13 * 8) = fVar3 + fVar22;
                                    *(iVar2 + 0x10 + iVar13 * 8) = fVar4 - fVar21;
                                    *(iVar2 + 0x18 + iVar13 * 8) = fVar3 - fVar22;
                                    pfVar18 = pfVar18 + iVar20;
                                    uVar16 = uVar16 + 1;
                                } while (uVar16 < uVar10);
                            }
                            iVar7 = iVar7 + (iVar14 >> 1) * 8;
                            iVar2 = iVar7 + iVar14 * 8;
                            uVar16 = 0;
                            pfVar18 = pfVar1;
                            if (0 < iVar8) {
                                do {
                                    iVar13 = uVar16 * 4;
                                    fVar3 = *(iVar2 + 8 + iVar13 * 8);
                                    fVar22 = *(iVar2 + iVar13 * 8);
                                    fVar4 = *(iVar7 + 8 + iVar13 * 8);
                                    fVar21 = fVar22 * pfVar18[1] + fVar3 * *pfVar18;
                                    fVar23 = fVar3 * pfVar18[1] - *pfVar18 * fVar22;
                                    fVar3 = *(iVar7 + iVar13 * 8);
                                    *(iVar7 + 8 + iVar13 * 8) = fVar4 + fVar23;
                                    *(iVar7 + iVar13 * 8) = fVar3 + fVar21;
                                    fVar22 = *(iVar2 + 0x10 + iVar13 * 8);
                                    *(iVar2 + iVar13 * 8) = fVar3 - fVar21;
                                    fVar3 = *(iVar2 + 0x18 + iVar13 * 8);
                                    *(iVar2 + 8 + iVar13 * 8) = fVar4 - fVar23;
                                    pfVar18 = pfVar18 + iVar20;
                                    fVar4 = *(iVar7 + 0x10 + iVar13 * 8);
                                    fVar21 = fVar22 * pfVar18[1] + fVar3 * *pfVar18;
                                    fVar22 = fVar3 * pfVar18[1] - *pfVar18 * fVar22;
                                    fVar3 = *(iVar7 + 0x18 + iVar13 * 8);
                                    *(iVar7 + 0x10 + iVar13 * 8) = fVar4 + fVar21;
                                    *(iVar7 + 0x18 + iVar13 * 8) = fVar3 + fVar22;
                                    *(iVar2 + 0x10 + iVar13 * 8) = fVar4 - fVar21;
                                    *(iVar2 + 0x18 + iVar13 * 8) = fVar3 - fVar22;
                                    pfVar18 = pfVar18 + iVar20;
                                    uVar16 = uVar16 + 1;
                                } while (uVar16 < uVar10);
                            }
                            iVar7 = iVar2 + (iVar14 >> 1) * 8;
                            uVar15 = uVar15 + 1;
                        } while (uVar15 < uVar6);
                    }
                    iVar17 = iVar17 + iVar8 * 8;
                    iVar19 = iVar19 + iVar20 * (iVar5 >> 2);
                    uVar9 = uVar9 + 1;
                } while (uVar9 < uVar11);
            }
            iVar20 = iVar20 >> 1;
            iVar14 = iVar14 * 2;
            uVar12 = uVar11 * 2;
            uVar6 = uVar6 >> 1;
        } while (0 < uVar6);
    }
    return;
}

