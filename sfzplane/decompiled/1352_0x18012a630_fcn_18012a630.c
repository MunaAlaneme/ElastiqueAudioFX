
int64_t fcn.18012a630(uint64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int iVar6;
    int iVar7;
    int iVar8;
    int64_t iVar9;
    int64_t iVar10;
    int64_t iVar11;
    int64_t iVar12;
    int64_t iVar13;
    uint32_t uVar14;
    int iVar15;
    int iVar16;
    int64_t iVar17;
    int64_t iVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    int iVar22;
    int iVar23;
    int64_t iVar24;
    int iVar25;
    int iVar26;
    uint32_t uVar27;
    int iVar28;
    int64_t iVar29;
    int iVar30;
    int64_t iVar31;
    int64_t iVar32;
    int64_t iVar33;
    int64_t iVar34;
    int64_t iVar35;
    int64_t iVar36;
    int64_t iVar37;
    int64_t iVar38;
    int64_t iVar39;
    uint64_t uVar40;
    int iVar41;
    int64_t iVar42;
    int iVar43;
    int iVar44;
    int64_t iVar45;
    int64_t iVar46;
    int64_t iVar47;
    int64_t iVar48;
    int64_t iVar49;
    int64_t iVar50;
    int64_t iVar51;
    int64_t iVar52;
    int64_t iVar53;
    int64_t iVar54;
    int64_t iVar55;
    int64_t iVar56;
    int64_t iVar57;
    int64_t iVar58;
    int64_t iVar59;
    int64_t iVar60;
    float8 fVar61;
    uint32_t uStack_10;
    
    iVar6 = 1 << (arg1 & 0x1f);
    if (iVar6 < 9) {
        return arg4;
    }
    uVar14 = arg1;
    if ((uVar14 < 0x40) && ((1LL << (arg1 & 0x3f) & 0x910U) != 0)) {
        iVar41 = 2;
    }
    else {
        iVar41 = 3;
    }
    iVar23 = -iVar41;
    iVar42 = arg4;
    while (iVar41 < uVar14) {
        if ((uVar14 + iVar23 == 2) || (uVar14 + iVar23 == 4)) {
            iVar23 = iVar23 + -2;
            iVar41 = iVar41 + 2;
            iVar7 = 1 << (iVar41 & 0x1f);
            iVar24 = 1 << (arg3 + iVar23 & 0x1fU);
            uVar27 = 0;
            iVar22 = 0;
            iVar43 = ((iVar7 >> 1) >> 0x1e) + iVar7 >> 2;
            iVar8 = ((iVar7 * 3 >> 1) >> 0x1e) + iVar7 * 3 >> 2;
            if (0 < iVar43) {
                iVar28 = -iVar43;
                iVar25 = iVar7 / 2;
                iVar1 = arg2 + iVar7 * iVar24 * 8;
                iVar7 = -iVar25;
                iVar26 = -iVar8;
                iVar18 = arg2 + iVar24 * -8;
                iVar2 = arg2 + iVar24 * 8;
                iVar9 = iVar1 + iVar24 * -0x10;
                iVar5 = iVar24 * 3;
                iVar10 = arg2 + iVar24 * -0x10;
                iVar31 = iVar24 * 0x10 + arg2;
                iVar11 = iVar1 + iVar24 * -0x18;
                iVar21 = iVar24 * -0x18 + arg2;
                iVar3 = arg2 + iVar24 * 0x18;
                iVar17 = arg2 + iVar24 * -0x20;
                iVar12 = iVar1 + iVar24 * -0x30;
                iVar13 = arg2 + iVar24 * -0x30;
                iVar19 = iVar24 * 0x30 + arg2;
                iVar20 = iVar24 * -0x48 + arg2;
                iVar4 = arg2 + iVar24 * 0x48;
                do {
                    if (iVar43 < iVar22) {
                        if (iVar25 < iVar22) {
                            if (iVar8 < iVar22) {
                                fVar61 = *(arg2 + (iVar22 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + -(iVar22 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar43 - iVar22) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar43 - iVar22) * iVar24 * 8);
                    }
                    iVar33 = iVar22;
                    iVar32 = iVar33 * 0x30;
                    *(iVar42 + iVar32) = fVar61;
                    iVar30 = iVar22 + 1;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(iVar2 + (iVar22 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar18 + -(iVar22 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar2 + -(iVar43 - iVar22) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar18 + (iVar43 - iVar22) * iVar24 * 8);
                    }
                    *(iVar32 + 8 + iVar42) = fVar61;
                    if (iVar43 < iVar22) {
                        if (iVar25 < iVar22) {
                            if (iVar8 < iVar22) {
                                fVar61 = *(iVar24 * iVar33 * -8 + iVar1);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar22 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar24 * iVar33 * 8);
                    }
                    *(iVar42 + 0x20 + iVar32) = fVar61;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(iVar24 * iVar33 * -8 + iVar24 * -8 + iVar1);
                            }
                            else {
                                fVar61 = *(iVar2 + (iVar22 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar18 + -(iVar22 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar2 + iVar24 * iVar33 * 8);
                    }
                    *(iVar32 + 0x28 + iVar42) = fVar61;
                    iVar30 = iVar22 + 2;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(iVar31 + (iVar22 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar10 + -(iVar22 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar31 + -(iVar43 - iVar22) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar10 + (iVar43 - iVar22) * iVar24 * 8);
                    }
                    *(iVar42 + 0x10 + iVar32) = fVar61;
                    iVar44 = iVar22 + 3;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar3 + (iVar22 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar21 + -(iVar22 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar3 + -(iVar43 - iVar22) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar21 + (iVar43 - iVar22) * iVar24 * 8);
                    }
                    *(iVar32 + 0x18 + iVar42) = fVar61;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(iVar24 * iVar33 * -8 + iVar9);
                            }
                            else {
                                fVar61 = *(iVar31 + (iVar22 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar10 + -(iVar22 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar31 + iVar24 * iVar33 * 8);
                    }
                    *(iVar42 + 0x30 + iVar32) = fVar61;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar24 * iVar33 * -8 + iVar11);
                            }
                            else {
                                fVar61 = *(iVar3 + (iVar22 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar21 + -(iVar22 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar3 + iVar24 * iVar33 * 8);
                    }
                    *(iVar32 + 0x38 + iVar42) = fVar61;
                    iVar30 = uVar27 * 8;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(arg2 + -(iVar8 + uVar27 * -8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + (iVar8 + uVar27 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar43 + uVar27 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar43 + uVar27 * -8) * iVar24 * 8);
                    }
                    *(iVar42 + 0x40 + iVar32) = fVar61;
                    iVar44 = iVar30 + 2;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(arg2 + (iVar30 + 2 + iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar10 + (iVar8 + uVar27 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar30 + 2 + iVar28) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar10 + (iVar43 + uVar27 * -8) * iVar24 * 8);
                    }
                    *(iVar32 + 0x48 + iVar42) = fVar61;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(iVar30 * iVar24 * -8 + iVar1);
                            }
                            else {
                                fVar61 = *(arg2 + -(iVar25 + uVar27 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar25 + uVar27 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar30 * iVar24 * 8);
                    }
                    *(iVar42 + 0x60 + iVar32) = fVar61;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar30 * iVar24 * -8 + iVar9);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar30 + 2 + iVar7) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar10 + (iVar25 + uVar27 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar31 + iVar30 * iVar24 * 8);
                    }
                    *(iVar32 + 0x68 + iVar42) = fVar61;
                    iVar44 = iVar30 + 4;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(arg2 + (iVar30 + 4 + iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar17 + (iVar8 + uVar27 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar30 + 4 + iVar28) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar17 + (iVar43 + uVar27 * -8) * iVar24 * 8);
                    }
                    *(iVar42 + 0x50 + iVar32) = fVar61;
                    iVar15 = iVar30 + 6;
                    if (iVar43 < iVar15) {
                        if (iVar25 < iVar15) {
                            if (iVar8 < iVar15) {
                                fVar61 = *(arg2 + (iVar30 + 6 + iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar13 + (iVar8 + uVar27 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar30 + 6 + iVar28) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar13 + (iVar43 + uVar27 * -8) * iVar24 * 8);
                    }
                    *(iVar32 + 0x58 + iVar42) = fVar61;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar30 * iVar24 * -8 + iVar1 + iVar24 * -0x20);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar30 + 4 + iVar7) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar17 + (iVar25 + uVar27 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar24 * 0x20 + arg2 + iVar30 * iVar24 * 8);
                    }
                    *(iVar42 + 0x70 + iVar32) = fVar61;
                    if (iVar43 < iVar15) {
                        if (iVar25 < iVar15) {
                            if (iVar8 < iVar15) {
                                fVar61 = *(iVar30 * iVar24 * -8 + iVar12);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar30 + 6 + iVar7) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar13 + (uVar27 * -8 + iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar19 + iVar30 * iVar24 * 8);
                    }
                    *(iVar32 + 0x78 + iVar42) = fVar61;
                    iVar30 = iVar22 * 3;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(arg2 + (iVar30 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + -(iVar30 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar43 + iVar22 * -3) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar43 + iVar22 * -3) * iVar24 * 8);
                    }
                    *(iVar42 + 0x80 + iVar32) = fVar61;
                    iVar44 = iVar30 + 3;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar3 + (iVar30 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar21 + -(iVar30 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar3 + -(iVar43 + iVar22 * -3) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar21 + (iVar43 + iVar22 * -3) * iVar24 * 8);
                    }
                    *(iVar32 + 0x88 + iVar42) = fVar61;
                    if (iVar43 < iVar30) {
                        if (iVar25 < iVar30) {
                            if (iVar8 < iVar30) {
                                fVar61 = *(iVar33 * iVar5 * -8 + iVar1);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar30 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar30 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar33 * iVar5 * 8);
                    }
                    *(iVar42 + 0xa0 + iVar32) = fVar61;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar33 * iVar5 * -8 + iVar11);
                            }
                            else {
                                fVar61 = *(iVar3 + (iVar30 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar21 + -(iVar30 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar3 + iVar33 * iVar5 * 8);
                    }
                    *(iVar32 + 0xa8 + iVar42) = fVar61;
                    iVar44 = iVar30 + 6;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar19 + (iVar30 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar13 + -(iVar30 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar19 + -(iVar43 + iVar22 * -3) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar13 + (iVar43 + iVar22 * -3) * iVar24 * 8);
                    }
                    *(iVar42 + 0x90 + iVar32) = fVar61;
                    iVar15 = iVar30 + 9;
                    if (iVar43 < iVar15) {
                        if (iVar25 < iVar15) {
                            if (iVar8 < iVar15) {
                                fVar61 = *(iVar4 + (iVar30 - iVar8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar20 + -(iVar30 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar4 + -(iVar43 + iVar22 * -3) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar20 + (iVar43 + iVar22 * -3) * iVar24 * 8);
                    }
                    *(iVar32 + 0x98 + iVar42) = fVar61;
                    if (iVar43 < iVar44) {
                        if (iVar25 < iVar44) {
                            if (iVar8 < iVar44) {
                                fVar61 = *(iVar33 * iVar5 * -8 + iVar12);
                            }
                            else {
                                fVar61 = *(iVar19 + (iVar30 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar13 + -(iVar30 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar19 + iVar33 * iVar5 * 8);
                    }
                    *(iVar42 + 0xb0 + iVar32) = fVar61;
                    if (iVar43 < iVar15) {
                        if (iVar25 < iVar15) {
                            if (iVar8 < iVar15) {
                                fVar61 = *(iVar33 * iVar5 * -8 + iVar1 + iVar24 * -0x48);
                            }
                            else {
                                fVar61 = *(iVar4 + (iVar30 - iVar25) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar20 + -(iVar30 - iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar4 + iVar33 * iVar5 * 8);
                    }
                    *(iVar32 + 0xb8 + iVar42) = fVar61;
                    iVar22 = iVar22 + 4;
                    uVar27 = uVar27 + 1;
                } while (uVar27 < ((iVar43 + 3 >> 1) >> 0x1e) + 3 + iVar43 >> 2);
            }
            iVar24 = iVar8 << 4;
        }
        else {
            iVar23 = iVar23 + -3;
            iVar41 = iVar41 + 3;
            uStack_10 = 0;
            iVar43 = 1 << (iVar41 & 0x1f);
            iVar24 = 1 << (arg3 + iVar23 & 0x1fU);
            iVar7 = ((iVar43 >> 2) >> 0x1d) + iVar43 >> 3;
            if (0 < iVar7) {
                iVar22 = ((iVar43 >> 1) >> 0x1e) + iVar43 >> 2;
                iVar25 = -iVar22;
                iVar8 = iVar43 / 2;
                iVar28 = -iVar8;
                iVar26 = ((iVar43 * 3 >> 1) >> 0x1e) + iVar43 * 3 >> 2;
                iVar30 = -iVar26;
                iVar31 = arg2 + iVar24 * -8;
                iVar1 = arg2 + iVar24 * 8;
                iVar11 = iVar24 * 3;
                iVar2 = arg2 + iVar43 * iVar24 * 8;
                iVar32 = iVar2 + iVar24 * -0x10;
                iVar33 = arg2 + iVar24 * -0x10;
                iVar45 = iVar24 * 0x10 + arg2;
                iVar12 = iVar24 * 6;
                iVar34 = iVar2 + iVar24 * -0x18;
                iVar46 = iVar24 * -0x18 + arg2;
                iVar3 = arg2 + iVar24 * 0x18;
                iVar35 = iVar2 + iVar24 * -0x20;
                iVar36 = arg2 + iVar24 * -0x20;
                iVar47 = iVar24 * 0x20 + arg2;
                iVar37 = iVar2 + iVar24 * -0x30;
                iVar48 = iVar24 * -0x30 + arg2;
                iVar4 = arg2 + iVar24 * 0x30;
                iVar17 = iVar24 * -0x48 + arg2;
                iVar5 = arg2 + iVar24 * 0x48;
                iVar18 = arg2 + iVar24 * -0x40;
                iVar49 = iVar2 + iVar24 * -0x60;
                iVar50 = arg2 + iVar24 * -0x60;
                iVar57 = iVar24 * 0x60 + arg2;
                iVar13 = iVar24 * 5;
                iVar19 = iVar24 * -0x28 + arg2;
                iVar9 = arg2 + iVar24 * 0x28;
                iVar21 = iVar24 * 7;
                iVar58 = arg2 + iVar24 * -0x50;
                iVar51 = iVar24 * 0x50 + arg2;
                iVar52 = arg2 + iVar24 * -0x78;
                iVar20 = iVar24 * 0x78 + arg2;
                iVar53 = arg2 + iVar24 * -0x90;
                iVar38 = iVar24 * 0x90 + arg2;
                iVar54 = iVar24 * -0x38 + arg2;
                iVar10 = arg2 + iVar24 * 0x38;
                iVar55 = arg2 + iVar24 * -0x70;
                iVar59 = iVar24 * 0x70 + arg2;
                iVar60 = arg2 + iVar24 * -0xa8;
                iVar56 = iVar24 * 0xa8 + arg2;
                do {
                    iVar44 = uStack_10 * 4;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(arg2 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 + uStack_10 * -4) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar22 + uStack_10 * -4) * iVar24 * 8);
                    }
                    iVar39 = iVar44;
                    iVar29 = iVar39 * 0x70;
                    *(iVar42 + iVar29) = fVar61;
                    iVar15 = iVar44 + 1;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar1 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar31 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar1 + -(iVar22 + uStack_10 * -4) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar31 + (iVar22 + uStack_10 * -4) * iVar24 * 8);
                    }
                    *(iVar29 + 8 + iVar42) = fVar61;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(iVar24 * iVar39 * -8 + iVar2);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar24 * iVar39 * 8);
                    }
                    *(iVar42 + 0x20 + iVar29) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar24 * iVar39 * -8 + iVar2 + iVar24 * -8);
                            }
                            else {
                                fVar61 = *(iVar1 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar31 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar1 + iVar24 * iVar39 * 8);
                    }
                    *(iVar29 + 0x28 + iVar42) = fVar61;
                    iVar15 = iVar44 + 2;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar45 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar33 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar45 + -(iVar22 + uStack_10 * -4) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar33 + (iVar22 + uStack_10 * -4) * iVar24 * 8);
                    }
                    *(iVar42 + 0x10 + iVar29) = fVar61;
                    iVar16 = iVar44 + 3;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar3 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar46 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar3 + -(iVar22 + uStack_10 * -4) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar46 + (iVar22 + uStack_10 * -4) * iVar24 * 8);
                    }
                    *(iVar29 + 0x18 + iVar42) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar24 * iVar39 * -8 + iVar32);
                            }
                            else {
                                fVar61 = *(iVar45 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar33 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar45 + iVar24 * iVar39 * 8);
                    }
                    *(iVar42 + 0x30 + iVar29) = fVar61;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar24 * iVar39 * -8 + iVar34);
                            }
                            else {
                                fVar61 = *(iVar3 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar46 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar3 + iVar24 * iVar39 * 8);
                    }
                    *(iVar29 + 0x38 + iVar42) = fVar61;
                    iVar44 = uStack_10 * 8;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(arg2 + -(iVar26 + uStack_10 * -8) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + (iVar26 + uStack_10 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 + uStack_10 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar22 + uStack_10 * -8) * iVar24 * 8);
                    }
                    *(iVar42 + 0x40 + iVar29) = fVar61;
                    iVar15 = iVar44 + 2;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(arg2 + (iVar44 + 2 + iVar30) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar33 + (iVar26 + uStack_10 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar44 + 2 + iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar33 + (iVar22 + uStack_10 * -8) * iVar24 * 8);
                    }
                    *(iVar29 + 0x48 + iVar42) = fVar61;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar2);
                            }
                            else {
                                fVar61 = *(arg2 + -(iVar8 + uStack_10 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar8 + uStack_10 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar44 * iVar24 * 8);
                    }
                    *(iVar42 + 0x60 + iVar29) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar32);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 + 2 + iVar28) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar33 + (iVar8 + uStack_10 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar45 + iVar44 * iVar24 * 8);
                    }
                    *(iVar29 + 0x68 + iVar42) = fVar61;
                    iVar15 = iVar44 + 4;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(arg2 + (iVar44 + 4 + iVar30) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar36 + (iVar26 + uStack_10 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar44 + 4 + iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar36 + (iVar22 + uStack_10 * -8) * iVar24 * 8);
                    }
                    *(iVar42 + 0x50 + iVar29) = fVar61;
                    iVar16 = iVar44 + 6;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(arg2 + (iVar44 + 6 + iVar30) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar48 + (iVar26 + uStack_10 * -8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar44 + 6 + iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar48 + (iVar22 + uStack_10 * -8) * iVar24 * 8);
                    }
                    *(iVar29 + 0x58 + iVar42) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar35);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 + 4 + iVar28) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar36 + (iVar8 + uStack_10 * -8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar47 + iVar44 * iVar24 * 8);
                    }
                    *(iVar42 + 0x70 + iVar29) = fVar61;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar37);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 + 6 + iVar28) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar48 + (uStack_10 * -8 + iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar4 + iVar44 * iVar24 * 8);
                    }
                    *(iVar29 + 0x78 + iVar42) = fVar61;
                    iVar44 = uStack_10 * 0xc;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(arg2 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                    }
                    *(iVar42 + 0x80 + iVar29) = fVar61;
                    iVar15 = iVar44 + 3;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar3 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar46 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar3 + -(iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar46 + (iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                    }
                    *(iVar29 + 0x88 + iVar42) = fVar61;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(iVar39 * iVar11 * -8 + iVar2);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar39 * iVar11 * 8);
                    }
                    *(iVar42 + 0xa0 + iVar29) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar11 * -8 + iVar34);
                            }
                            else {
                                fVar61 = *(iVar3 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar46 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar3 + iVar39 * iVar11 * 8);
                    }
                    *(iVar29 + 0xa8 + iVar42) = fVar61;
                    iVar15 = iVar44 + 6;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar4 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar48 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar4 + -(iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar48 + (iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                    }
                    *(iVar42 + 0x90 + iVar29) = fVar61;
                    iVar16 = iVar44 + 9;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar5 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar17 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar5 + -(iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar17 + (iVar22 + uStack_10 * -0xc) * iVar24 * 8);
                    }
                    *(iVar29 + 0x98 + iVar42) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar11 * -8 + iVar37);
                            }
                            else {
                                fVar61 = *(iVar4 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar48 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar4 + iVar39 * iVar11 * 8);
                    }
                    *(iVar42 + 0xb0 + iVar29) = fVar61;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar39 * iVar11 * -8 + iVar2 + iVar24 * -0x48);
                            }
                            else {
                                fVar61 = *(iVar5 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar17 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar5 + iVar39 * iVar11 * 8);
                    }
                    *(iVar29 + 0xb8 + iVar42) = fVar61;
                    iVar44 = uStack_10 * 0x10;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(arg2 + -(iVar26 + uStack_10 * -0x10) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + (iVar26 + uStack_10 * -0x10) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 + uStack_10 * -0x10) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar22 + uStack_10 * -0x10) * iVar24 * 8);
                    }
                    *(iVar42 + 0xc0 + iVar29) = fVar61;
                    iVar15 = iVar44 + 4;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(arg2 + (iVar44 + 4 + iVar30) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar36 + (iVar26 + uStack_10 * -0x10) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar44 + 4 + iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar36 + (iVar22 + uStack_10 * -0x10) * iVar24 * 8);
                    }
                    *(iVar29 + 200 + iVar42) = fVar61;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar2);
                            }
                            else {
                                fVar61 = *(arg2 + -(iVar8 + uStack_10 * -0x10) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar8 + uStack_10 * -0x10) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar44 * iVar24 * 8);
                    }
                    *(iVar42 + 0xe0 + iVar29) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar35);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 + 4 + iVar28) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar36 + (iVar8 + uStack_10 * -0x10) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar47 + iVar44 * iVar24 * 8);
                    }
                    *(iVar29 + 0xe8 + iVar42) = fVar61;
                    iVar15 = iVar44 + 8;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(arg2 + (iVar44 + 8 + iVar30) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar18 + (iVar26 + uStack_10 * -0x10) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar44 + 8 + iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar18 + (iVar22 + uStack_10 * -0x10) * iVar24 * 8);
                    }
                    *(iVar42 + 0xd0 + iVar29) = fVar61;
                    iVar16 = iVar44 + 0xc;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(arg2 + (iVar44 + 0xc + iVar30) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar50 + (iVar26 + uStack_10 * -0x10) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + (iVar44 + 0xc + iVar25) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar50 + (iVar22 + uStack_10 * -0x10) * iVar24 * 8);
                    }
                    *(iVar29 + 0xd8 + iVar42) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar2 + iVar24 * -0x40);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 + 8 + iVar28) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar18 + (iVar8 + uStack_10 * -0x10) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar24 * 0x40 + arg2 + iVar44 * iVar24 * 8);
                    }
                    *(iVar42 + 0xf0 + iVar29) = fVar61;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar44 * iVar24 * -8 + iVar49);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 + 0xc + iVar28) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar50 + (uStack_10 * -0x10 + iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar57 + iVar44 * iVar24 * 8);
                    }
                    *(iVar29 + 0xf8 + iVar42) = fVar61;
                    iVar44 = uStack_10 * 0x14;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(arg2 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                    }
                    *(iVar42 + 0x100 + iVar29) = fVar61;
                    iVar15 = iVar44 + 5;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar9 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar19 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar9 + -(iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar19 + (iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                    }
                    *(iVar29 + 0x108 + iVar42) = fVar61;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(iVar39 * iVar13 * -8 + iVar2);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar39 * iVar13 * 8);
                    }
                    *(iVar42 + 0x120 + iVar29) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar13 * -8 + iVar2 + iVar24 * -0x28);
                            }
                            else {
                                fVar61 = *(iVar9 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar19 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar9 + iVar39 * iVar13 * 8);
                    }
                    *(iVar29 + 0x128 + iVar42) = fVar61;
                    iVar15 = iVar44 + 10;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar51 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar58 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar51 + -(iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar58 + (iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                    }
                    *(iVar42 + 0x110 + iVar29) = fVar61;
                    iVar16 = iVar44 + 0xf;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar20 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar52 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar20 + -(iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar52 + (iVar22 + uStack_10 * -0x14) * iVar24 * 8);
                    }
                    *(iVar29 + 0x118 + iVar42) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar13 * -8 + iVar2 + iVar24 * -0x50);
                            }
                            else {
                                fVar61 = *(iVar51 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar58 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar51 + iVar39 * iVar13 * 8);
                    }
                    *(iVar42 + 0x130 + iVar29) = fVar61;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar39 * iVar13 * -8 + iVar2 + iVar24 * -0x78);
                            }
                            else {
                                fVar61 = *(iVar20 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar52 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar20 + iVar39 * iVar13 * 8);
                    }
                    *(iVar29 + 0x138 + iVar42) = fVar61;
                    iVar44 = uStack_10 * 0x18;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(arg2 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                    }
                    *(iVar42 + 0x140 + iVar29) = fVar61;
                    iVar15 = uStack_10 * 0x18 + 6;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar4 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar48 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar4 + -(iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar48 + (iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                    }
                    *(iVar29 + 0x148 + iVar42) = fVar61;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(iVar39 * iVar12 * -8 + iVar2);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar39 * iVar12 * 8);
                    }
                    *(iVar42 + 0x160 + iVar29) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar12 * -8 + iVar37);
                            }
                            else {
                                fVar61 = *(iVar4 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar48 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar4 + iVar39 * iVar12 * 8);
                    }
                    *(iVar29 + 0x168 + iVar42) = fVar61;
                    iVar15 = uStack_10 * 0x18 + 0xc;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar57 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar50 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar57 + -(iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar50 + (iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                    }
                    *(iVar42 + 0x150 + iVar29) = fVar61;
                    iVar16 = uStack_10 * 0x18 + 0x12;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar38 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar53 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar38 + -(iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar53 + (iVar22 + uStack_10 * -0x18) * iVar24 * 8);
                    }
                    *(iVar29 + 0x158 + iVar42) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar12 * -8 + iVar49);
                            }
                            else {
                                fVar61 = *(iVar57 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar50 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar57 + iVar39 * iVar12 * 8);
                    }
                    *(iVar42 + 0x170 + iVar29) = fVar61;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar39 * iVar12 * -8 + iVar2 + iVar24 * -0x90);
                            }
                            else {
                                fVar61 = *(iVar38 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar53 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar38 + iVar39 * iVar12 * 8);
                    }
                    *(iVar29 + 0x178 + iVar42) = fVar61;
                    iVar44 = uStack_10 * 0x1c;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(arg2 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(arg2 + (iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                    }
                    *(iVar42 + 0x180 + iVar29) = fVar61;
                    iVar15 = iVar44 + 7;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar10 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar54 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar10 + -(iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar54 + (iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                    }
                    *(iVar29 + 0x188 + iVar42) = fVar61;
                    if (iVar22 < iVar44) {
                        if (iVar8 < iVar44) {
                            if (iVar26 < iVar44) {
                                fVar61 = *(iVar39 * iVar21 * -8 + iVar2);
                            }
                            else {
                                fVar61 = *(arg2 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(arg2 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(arg2 + iVar39 * iVar21 * 8);
                    }
                    *(iVar42 + 0x1a0 + iVar29) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar21 * -8 + iVar2 + iVar24 * -0x38);
                            }
                            else {
                                fVar61 = *(iVar10 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar54 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar10 + iVar39 * iVar21 * 8);
                    }
                    *(iVar29 + 0x1a8 + iVar42) = fVar61;
                    iVar15 = iVar44 + 0xe;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar59 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar55 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar59 + -(iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar55 + (iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                    }
                    *(iVar42 + 400 + iVar29) = fVar61;
                    iVar16 = iVar44 + 0x15;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar56 + (iVar44 - iVar26) * iVar24 * 8);
                            }
                            else {
                                fVar61 = 0.0 - *(iVar60 + -(iVar44 - iVar26) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar56 + -(iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = *(iVar60 + (iVar22 + uStack_10 * -0x1c) * iVar24 * 8);
                    }
                    *(iVar29 + 0x198 + iVar42) = fVar61;
                    if (iVar22 < iVar15) {
                        if (iVar8 < iVar15) {
                            if (iVar26 < iVar15) {
                                fVar61 = *(iVar39 * iVar21 * -8 + iVar2 + iVar24 * -0x70);
                            }
                            else {
                                fVar61 = *(iVar59 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar55 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar59 + iVar39 * iVar21 * 8);
                    }
                    *(iVar42 + 0x1b0 + iVar29) = fVar61;
                    if (iVar22 < iVar16) {
                        if (iVar8 < iVar16) {
                            if (iVar26 < iVar16) {
                                fVar61 = *(iVar39 * iVar21 * -8 + iVar2 + iVar24 * -0xa8);
                            }
                            else {
                                fVar61 = *(iVar56 + (iVar44 - iVar8) * iVar24 * 8);
                            }
                        }
                        else {
                            fVar61 = 0.0 - *(iVar60 + -(iVar44 - iVar8) * iVar24 * 8);
                        }
                    }
                    else {
                        fVar61 = 0.0 - *(iVar56 + iVar39 * iVar21 * 8);
                    }
                    *(iVar29 + 0x1b8 + iVar42) = fVar61;
                    uStack_10 = uStack_10 + 1;
                } while (uStack_10 < ((iVar7 + 3 >> 1) >> 0x1e) + 3 + iVar7 >> 2);
            }
            iVar24 = (((iVar43 * 7 >> 2) >> 0x1d) + iVar43 * 7 >> 3) * 0x10;
        }
        iVar42 = iVar42 + iVar24;
    }
    uVar40 = arg4 + iVar6 * 0x10;
    return uVar40 + (-(uVar40 & 0x1f) & 0x1f);
}

