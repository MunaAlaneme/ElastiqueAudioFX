
int64_t fcn.180115f38(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    int64_t iVar3;
    uint8_t uVar4;
    int iVar5;
    int iVar6;
    int64_t iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int64_t iVar11;
    uint32_t uVar12;
    int64_t iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int64_t iVar17;
    int iVar18;
    int64_t iVar19;
    int iVar20;
    int iVar21;
    uint64_t arg3_00;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    uint32_t uVar26;
    int64_t iVar27;
    uint32_t uVar28;
    int64_t iVar29;
    float fVar30;
    int in_stack_00000028;
    int64_t in_stack_00000030;
    int64_t in_stack_00000038;
    uint *puStack_f0;
    
    arg3_00 = arg4 & 0xffffffff;
    uVar2 = *(arg2 * 4 + 0x18032c03c);
    uVar12 = arg2 - uVar2;
    uVar4 = uVar12;
    if (uVar12 < 0xb) {
        *(arg1 + 0x30) = in_stack_00000030;
        iVar3 = fcn.180115bdc(uVar12,arg3,arg3_00,in_stack_00000030);
        *(arg1 + 0x18) = 0;
        iVar14 = 1 << (uVar4 & 0x1f);
    }
    else if (*(uVar12 * 4 + 0x18032c03c) == 0) {
        *(arg1 + 0x30) = in_stack_00000030;
        iVar27 = fcn.180115bdc(10,arg3,arg3_00,in_stack_00000030);
        *(arg1 + 0x38) = iVar27;
        iVar14 = 1 << (uVar4 & 0x1f);
        iVar24 = ((iVar14 >> 1) >> 0x1e) + iVar14 >> 2;
        iVar29 = iVar24;
        iVar3 = (-(iVar27 + iVar29 * 8 & 0x1fU) & 0x1f) + iVar27 + iVar29 * 8;
        iVar7 = 0;
        iVar17 = 1 << (arg4 - uVar4 & 0x1f);
        iVar11 = iVar24 * iVar17;
        iVar13 = 0;
        if (0 < iVar24) {
            do {
                *(iVar27 + iVar13 * 8) = *(arg3 + iVar11 * 4);
                iVar11 = iVar11 - iVar17;
                *(iVar27 + 4 + iVar13 * 8) = 0.0 - *(arg3 + iVar7 * 4);
                iVar7 = iVar7 + iVar17;
                iVar13 = iVar13 + 1;
            } while (iVar13 < iVar29);
        }
        *(arg1 + 0x18) = 0;
    }
    else {
        iVar3 = fcn.180115f38(arg1,uVar12,arg3,arg3_00);
        iVar14 = 1 << (uVar4 & 0x1f);
    }
    *(arg1 + 0x58 + in_stack_00000028 * 8) = iVar3;
    puStack_f0 = fcn.180115bdc(uVar2,arg3,arg3_00,iVar3);
    *(arg1 + 0x70 + in_stack_00000028 * 8) = puStack_f0;
    uVar12 = 1 << (uVar2 & 0x1f);
    iVar24 = 1 << (arg2 & 0x1f);
    iVar27 = (iVar24 << 3) + puStack_f0;
    iVar3 = in_stack_00000038 + (uVar12 << 2) * 8;
    fcn.180115b10(uVar2,iVar3);
    uVar2 = 0;
    if (0 < iVar14) {
        iVar7 = in_stack_00000038 + uVar12 * 2 * 8;
        iVar29 = uVar12;
        iVar11 = in_stack_00000038 + iVar29 * 0x18;
        iVar13 = in_stack_00000038 + iVar29 * 8;
        iVar5 = ((iVar24 * 3 >> 1) >> 0x1e) + iVar24 * 3 >> 2;
        iVar8 = iVar24 / 2;
        iVar9 = ((iVar24 >> 1) >> 0x1e) + iVar24 >> 2;
        iVar15 = 1 << (arg4 - arg2 & 0x1f);
        iVar6 = 0;
        iVar23 = 0;
        do {
            uVar28 = 0;
            iVar16 = 0;
            iVar21 = 0;
            iVar18 = iVar6;
            do {
                uVar26 = 0;
                iVar25 = 0;
                iVar22 = 0;
                iVar10 = 0;
                iVar1 = 0;
                if (uVar12 < 1) {
                    iVar17 = in_stack_00000038 + uVar28 * iVar29 * 8;
                }
                else {
                    iVar17 = in_stack_00000038 + uVar28 * iVar29 * 8;
                    do {
                        iVar20 = iVar25 + iVar1;
                        if (iVar9 < iVar20) {
                            if (iVar8 < iVar20) {
                                if (iVar5 < iVar20) {
                                    fVar30 = *(arg3 + ((iVar25 + iVar1) - iVar5) * iVar15 * 4);
                                }
                                else {
                                    fVar30 = 0.0 - *(arg3 + (iVar22 + iVar10 + iVar5) * iVar15 * 4);
                                }
                            }
                            else {
                                fVar30 = 0.0 - *(arg3 + ((iVar25 + iVar1) - iVar9) * iVar15 * 4);
                            }
                        }
                        else {
                            fVar30 = *(arg3 + (iVar22 + iVar10 + iVar9) * iVar15 * 4);
                        }
                        iVar19 = uVar26;
                        *(iVar17 + iVar19 * 8) = fVar30;
                        if (iVar9 < iVar20) {
                            if (iVar8 < iVar20) {
                                if (iVar5 < iVar20) {
                                    fVar30 = *(arg3 + (iVar22 + iVar10 + iVar24) * iVar15 * 4);
                                }
                                else {
                                    fVar30 = *(arg3 + ((iVar25 + iVar1) - iVar8) * iVar15 * 4);
                                }
                            }
                            else {
                                fVar30 = 0.0 - *(arg3 + (iVar22 + iVar10 + iVar8) * iVar15 * 4);
                            }
                        }
                        else {
                            fVar30 = 0.0 - *(arg3 + (iVar15 * iVar18) * iVar19 * 4);
                        }
                        iVar22 = iVar22 + iVar23;
                        iVar25 = iVar25 + iVar6;
                        iVar10 = iVar10 + iVar21;
                        *(iVar17 + 4 + iVar19 * 8) = fVar30;
                        iVar1 = iVar1 + iVar16;
                        uVar26 = uVar26 + 1;
                    } while (uVar26 < uVar12);
                }
                fcn.1800e57d8(iVar17,uVar12,iVar3);
                iVar21 = iVar21 + -1;
                iVar16 = iVar16 + 1;
                iVar18 = iVar18 + 1;
                uVar28 = uVar28 + 1;
            } while (uVar28 < 4);
            iVar17 = 0;
            if (0 < uVar12) {
                do {
                    *puStack_f0 = *(in_stack_00000038 + iVar17 * 8);
                    puStack_f0[1] = *(in_stack_00000038 + 4 + iVar17 * 8);
                    puStack_f0[2] = *(iVar13 + iVar17 * 8);
                    puStack_f0[3] = *(iVar13 + 4 + iVar17 * 8);
                    puStack_f0[4] = *(iVar7 + iVar17 * 8);
                    puStack_f0[5] = *(iVar7 + 4 + iVar17 * 8);
                    puStack_f0[6] = *(iVar11 + iVar17 * 8);
                    puStack_f0[7] = *(iVar11 + 4 + iVar17 * 8);
                    puStack_f0 = puStack_f0 + 8;
                    iVar17 = iVar17 + 1;
                } while (iVar17 < uVar12);
            }
            iVar6 = iVar6 + 4;
            iVar23 = iVar23 + -4;
            uVar2 = uVar2 + 1;
        } while (uVar2 < ((iVar14 + 3 >> 1) >> 0x1e) + 3 + iVar14 >> 2);
    }
    iVar14 = *(arg1 + 0x18);
    if (*(arg1 + 0x18) <= uVar12 * 0x20) {
        iVar14 = uVar12 * 0x20;
    }
    *(arg1 + 0x18) = iVar14;
    return iVar27;
}

