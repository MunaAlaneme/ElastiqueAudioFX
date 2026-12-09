
int64_t fcn.18011d830(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uint32_t uVar2;
    int64_t iVar3;
    uint8_t uVar4;
    int iVar5;
    int64_t iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int iVar10;
    int64_t iVar11;
    uint32_t uVar12;
    int64_t iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    int iVar21;
    int64_t iVar22;
    int iVar23;
    int iVar24;
    uint32_t uVar25;
    int64_t iVar26;
    int64_t iVar27;
    uint32_t uVar28;
    int64_t iVar29;
    float8 fVar30;
    int in_stack_00000028;
    int64_t in_stack_00000030;
    int64_t in_stack_00000038;
    ulong *puStack_f0;
    
    uVar2 = *(arg2 * 4 + 0x18032ca9c);
    uVar12 = arg2 - uVar2;
    uVar4 = uVar12;
    if (uVar12 < 0xb) {
        *(arg1 + 0x30) = in_stack_00000030;
        iVar3 = fcn.18011d4c0(uVar12,arg3,arg4 & 0xffffffffU,in_stack_00000030);
        *(arg1 + 0x1c) = 0;
        iVar14 = 1 << (uVar4 & 0x1f);
    }
    else if (*(uVar12 * 4 + 0x18032ca9c) == 0) {
        *(arg1 + 0x30) = in_stack_00000030;
        iVar26 = fcn.18011d4c0(10,arg3,arg4 & 0xffffffffU,in_stack_00000030);
        *(arg1 + 0x38) = iVar26;
        iVar14 = 1 << (uVar4 & 0x1f);
        iVar23 = ((iVar14 >> 1) >> 0x1e) + iVar14 >> 2;
        iVar3 = iVar23 * 0x10;
        iVar3 = (-(iVar26 + iVar3 & 0x1fU) & 0x1f) + iVar26 + iVar3;
        iVar29 = 1 << (arg4 - uVar4 & 0x1f);
        iVar22 = iVar23 * iVar29;
        iVar27 = 0;
        iVar11 = 0;
        if (0 < iVar23) {
            do {
                iVar6 = iVar22 * 8;
                iVar22 = iVar22 - iVar29;
                *(iVar27 * 0x10 + iVar26) = *(arg3 + iVar6);
                *(iVar27 * 0x10 + 8 + iVar26) = 0.0 - *(arg3 + iVar11 * 8);
                iVar11 = iVar11 + iVar29;
                iVar27 = iVar27 + 1;
            } while (iVar27 < iVar23);
        }
        *(arg1 + 0x1c) = 0;
    }
    else {
        iVar3 = fcn.18011d830(arg1,uVar12,arg3,arg4 & 0xffffffff);
        iVar14 = 1 << (uVar4 & 0x1f);
    }
    *(arg1 + 0x58 + in_stack_00000028 * 8) = iVar3;
    puStack_f0 = fcn.18011d4c0(uVar2,arg3,arg4 & 0xffffffff,iVar3);
    *(arg1 + 0x70 + in_stack_00000028 * 8) = puStack_f0;
    uVar12 = 1 << (uVar2 & 0x1f);
    iVar23 = 1 << (arg2 & 0x1f);
    iVar26 = (iVar23 << 4) + puStack_f0;
    iVar3 = (uVar12 << 2) * 0x10 + in_stack_00000038;
    fcn.180115b10(uVar2,iVar3);
    uVar2 = 0;
    if (0 < iVar14) {
        iVar11 = uVar12 * 2 * 0x10 + in_stack_00000038;
        iVar29 = uVar12;
        iVar22 = iVar29 * 0x30 + in_stack_00000038;
        iVar27 = iVar29 * 0x10 + in_stack_00000038;
        iVar7 = ((iVar23 * 3 >> 1) >> 0x1e) + iVar23 * 3 >> 2;
        iVar8 = iVar23 / 2;
        iVar9 = ((iVar23 >> 1) >> 0x1e) + iVar23 >> 2;
        iVar15 = 1 << (arg4 - arg2 & 0x1f);
        iVar5 = 0;
        iVar21 = 0;
        do {
            uVar28 = 0;
            iVar17 = 0;
            iVar16 = 0;
            iVar19 = iVar5;
            do {
                uVar25 = 0;
                iVar24 = 0;
                iVar20 = 0;
                iVar10 = 0;
                iVar1 = 0;
                if (uVar12 < 1) {
                    iVar6 = uVar28 * iVar29 * 0x10 + in_stack_00000038;
                }
                else {
                    iVar6 = uVar28 * iVar29 * 0x10 + in_stack_00000038;
                    do {
                        iVar18 = iVar24 + iVar1;
                        if (iVar9 < iVar18) {
                            if (iVar8 < iVar18) {
                                if (iVar7 < iVar18) {
                                    fVar30 = *(arg3 + ((iVar24 + iVar1) - iVar7) * iVar15 * 8);
                                }
                                else {
                                    fVar30 = 0.0 - *(arg3 + (iVar20 + iVar10 + iVar7) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar30 = 0.0 - *(arg3 + ((iVar24 + iVar1) - iVar9) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar30 = *(arg3 + (iVar20 + iVar10 + iVar9) * iVar15 * 8);
                        }
                        iVar13 = uVar25 * 0x10;
                        *(iVar13 + iVar6) = fVar30;
                        if (iVar9 < iVar18) {
                            if (iVar8 < iVar18) {
                                if (iVar7 < iVar18) {
                                    fVar30 = *(arg3 + (iVar20 + iVar10 + iVar23) * iVar15 * 8);
                                }
                                else {
                                    fVar30 = *(arg3 + ((iVar24 + iVar1) - iVar8) * iVar15 * 8);
                                }
                            }
                            else {
                                fVar30 = 0.0 - *(arg3 + (iVar20 + iVar10 + iVar8) * iVar15 * 8);
                            }
                        }
                        else {
                            fVar30 = 0.0 - *(arg3 + uVar25 * iVar15 * iVar19 * 8);
                        }
                        iVar20 = iVar20 + iVar21;
                        iVar24 = iVar24 + iVar5;
                        *(iVar13 + 8 + iVar6) = fVar30;
                        iVar10 = iVar10 + iVar16;
                        iVar1 = iVar1 + iVar17;
                        uVar25 = uVar25 + 1;
                    } while (uVar25 < uVar12);
                }
                fcn.180134904(iVar6,uVar12,iVar3);
                iVar16 = iVar16 + -1;
                iVar17 = iVar17 + 1;
                iVar19 = iVar19 + 1;
                uVar28 = uVar28 + 1;
            } while (uVar28 < 4);
            iVar6 = 0;
            if (0 < uVar12) {
                do {
                    iVar13 = iVar6 * 0x10;
                    *puStack_f0 = *(iVar13 + in_stack_00000038);
                    puStack_f0[1] = *(iVar13 + 8 + in_stack_00000038);
                    puStack_f0[2] = *(iVar27 + iVar13);
                    puStack_f0[3] = *(iVar27 + 8 + iVar13);
                    puStack_f0[4] = *(iVar11 + iVar13);
                    puStack_f0[5] = *(iVar11 + 8 + iVar13);
                    puStack_f0[6] = *(iVar13 + iVar22);
                    puStack_f0[7] = *(iVar13 + 8 + iVar22);
                    puStack_f0 = puStack_f0 + 8;
                    iVar6 = iVar6 + 1;
                } while (iVar6 < uVar12);
            }
            iVar5 = iVar5 + 4;
            iVar21 = iVar21 + -4;
            uVar2 = uVar2 + 1;
        } while (uVar2 < ((iVar14 + 3 >> 1) >> 0x1e) + 3 + iVar14 >> 2);
    }
    iVar14 = *(arg1 + 0x1c);
    if (*(arg1 + 0x1c) <= uVar12 * 0x40) {
        iVar14 = uVar12 * 0x40;
    }
    *(arg1 + 0x1c) = iVar14;
    return iVar26;
}

