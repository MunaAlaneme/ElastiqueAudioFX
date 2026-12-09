
int64_t fcn.18003f560(int arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int iVar7;
    int64_t iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int64_t iVar12;
    int64_t iVar13;
    int64_t iVar14;
    int64_t iVar15;
    int64_t iVar16;
    int64_t iVar17;
    int64_t iVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int iVar26;
    int64_t iVar27;
    int64_t iVar28;
    int64_t iVar29;
    uint64_t uVar30;
    int64_t iVar31;
    int iVar32;
    int iVar33;
    int64_t iVar34;
    int64_t iVar35;
    int64_t iVar36;
    int64_t iVar37;
    int64_t iVar38;
    int64_t iVar39;
    int64_t iVar40;
    int64_t iVar41;
    int64_t iVar42;
    int64_t iVar43;
    int64_t iVar44;
    int64_t iVar45;
    int64_t iVar46;
    int64_t iVar47;
    int64_t iVar48;
    int64_t iVar49;
    int64_t iVar50;
    int64_t iVar51;
    int iVar52;
    int iVar53;
    int iVar54;
    uint32_t uVar55;
    int64_t iVar56;
    int64_t iVar57;
    int64_t iVar58;
    int64_t iVar59;
    int64_t iVar60;
    int64_t iVar61;
    int64_t iVar62;
    int64_t iVar63;
    int64_t iVar64;
    int64_t iVar65;
    int64_t iVar66;
    int64_t iVar67;
    int64_t iVar68;
    int64_t iVar69;
    int64_t iVar70;
    int64_t iVar71;
    int64_t iVar72;
    int64_t iVar73;
    int64_t iVar74;
    int64_t iVar75;
    int64_t iVar76;
    int64_t iVar77;
    int64_t iVar78;
    int64_t iVar79;
    int64_t iVar80;
    int64_t iVar81;
    int64_t iVar82;
    int64_t iVar83;
    int64_t iVar84;
    int64_t iVar85;
    int64_t iVar86;
    int64_t iVar87;
    int64_t iVar88;
    int64_t iVar89;
    int64_t iVar90;
    int64_t iVar91;
    int64_t iVar92;
    float fVar93;
    uint32_t uStack_18;
    
    iVar7 = 1 << (arg1 & 0x1f);
    if (iVar7 < 9) {
        return arg4;
    }
    iVar54 = 2;
    iVar53 = -2;
    iVar31 = arg4;
    if (2 < arg1) {
        do {
            if ((arg1 + iVar53 == 3) || ((4 < arg1 + iVar53 && (2 < iVar54)))) {
                iVar53 = iVar53 + -3;
                iVar54 = iVar54 + 3;
                uStack_18 = 0;
                iVar52 = 1 << (iVar54 & 0x1f);
                iVar8 = 1 << (arg3 + iVar53 & 0x1fU);
                iVar22 = ((iVar52 >> 2) >> 0x1d) + iVar52 >> 3;
                if (0 < iVar22) {
                    iVar32 = ((iVar52 >> 1) >> 0x1e) + iVar52 >> 2;
                    iVar33 = -iVar32;
                    iVar23 = iVar52 / 2;
                    iVar24 = -iVar23;
                    iVar25 = ((iVar52 * 3 >> 1) >> 0x1e) + iVar52 * 3 >> 2;
                    iVar26 = -iVar25;
                    iVar27 = arg2 + iVar8 * -4;
                    iVar1 = arg2 + iVar8 * 4;
                    iVar2 = arg2 + iVar52 * iVar8 * 4;
                    iVar28 = iVar2 + iVar8 * -8;
                    iVar29 = arg2 + iVar8 * -8;
                    iVar3 = arg2 + iVar8 * 8;
                    iVar18 = iVar8 * 3;
                    iVar37 = iVar2 + iVar8 * -0xc;
                    iVar56 = iVar8 * -0xc + arg2;
                    iVar4 = arg2 + iVar8 * 0xc;
                    iVar38 = iVar2 + iVar8 * -0x10;
                    iVar39 = arg2 + iVar8 * -0x10;
                    iVar57 = iVar8 * 0x10 + arg2;
                    iVar19 = iVar8 * 5;
                    iVar40 = iVar2 + iVar8 * -0x14;
                    iVar69 = iVar8 * -0x14 + arg2;
                    iVar5 = arg2 + iVar8 * 0x14;
                    iVar36 = iVar8 * 6;
                    iVar41 = iVar2 + iVar8 * -0x18;
                    iVar70 = iVar8 * -0x18 + arg2;
                    iVar6 = arg2 + iVar8 * 0x18;
                    iVar51 = iVar8 * 7;
                    iVar42 = iVar2 + iVar8 * -0x1c;
                    iVar75 = iVar8 * -0x1c + arg2;
                    iVar20 = arg2 + iVar8 * 0x1c;
                    iVar43 = iVar2 + iVar8 * -0x20;
                    iVar44 = arg2 + iVar8 * -0x20;
                    iVar76 = iVar8 * 0x20 + arg2;
                    iVar45 = iVar2 + iVar8 * -0x28;
                    iVar77 = iVar8 * -0x28 + arg2;
                    iVar21 = arg2 + iVar8 * 0x28;
                    iVar46 = iVar2 + iVar8 * -0x30;
                    iVar47 = arg2 + iVar8 * -0x30;
                    iVar78 = iVar8 * 0x30 + arg2;
                    iVar48 = iVar2 + iVar8 * -0x38;
                    iVar79 = iVar8 * -0x38 + arg2;
                    iVar16 = arg2 + iVar8 * 0x38;
                    iVar49 = arg2 + iVar8 * -0x24;
                    iVar80 = iVar8 * 0x24 + arg2;
                    iVar81 = iVar2 + iVar8 * -0x3c;
                    iVar82 = arg2 + iVar8 * -0x3c;
                    iVar34 = iVar8 * 0x3c + arg2;
                    iVar83 = iVar2 + iVar8 * -0x48;
                    iVar12 = iVar8 * -0x48 + arg2;
                    iVar17 = arg2 + iVar8 * 0x48;
                    iVar13 = iVar2 + iVar8 * -0x54;
                    iVar14 = arg2 + iVar8 * -0x54;
                    iVar84 = iVar8 * 0x54 + arg2;
                    iVar85 = arg2 + iVar8 * -0x40;
                    iVar86 = iVar2 + iVar8 * -0x50;
                    iVar87 = arg2 + iVar8 * -0x50;
                    iVar58 = iVar8 * 0x50 + arg2;
                    iVar88 = iVar2 + iVar8 * -0x60;
                    iVar59 = arg2 + iVar8 * -0x60;
                    iVar15 = iVar8 * 0x60 + arg2;
                    iVar60 = iVar2 + iVar8 * -0x70;
                    iVar61 = arg2 + iVar8 * -0x70;
                    iVar71 = iVar8 * 0x70 + arg2;
                    iVar62 = arg2 + iVar8 * -100;
                    iVar72 = iVar8 * 100 + arg2;
                    iVar91 = iVar2 + iVar8 * -0x78;
                    iVar89 = arg2 + iVar8 * -0x78;
                    iVar63 = iVar8 * 0x78 + arg2;
                    iVar73 = iVar2 + iVar8 * -0x8c;
                    iVar64 = arg2 + iVar8 * -0x8c;
                    iVar90 = iVar8 * 0x8c + arg2;
                    iVar65 = arg2 + iVar8 * -0x90;
                    iVar35 = iVar8 * 0x90 + arg2;
                    iVar66 = iVar2 + iVar8 * -0xa8;
                    iVar67 = arg2 + iVar8 * -0xa8;
                    iVar74 = iVar8 * 0xa8 + arg2;
                    iVar92 = arg2 + iVar8 * -0xc4;
                    iVar68 = iVar8 * 0xc4 + arg2;
                    do {
                        iVar11 = uStack_18 * 8;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(arg2 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(arg2 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        iVar50 = iVar11;
                        *(iVar31 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 1;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar1 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar27 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar1 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar27 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        *(iVar31 + 4 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar2);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(arg2 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x20 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar2 + iVar8 * -4);
                                }
                                else {
                                    fVar93 = *(iVar1 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar27 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar1 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x24 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 2;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar3 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar29 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar3 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar29 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        *(iVar31 + 8 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 3;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar4 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar56 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar4 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar56 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        *(iVar31 + 0xc + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar28);
                                }
                                else {
                                    fVar93 = *(iVar3 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar29 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar3 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x28 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar37);
                                }
                                else {
                                    fVar93 = *(iVar4 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar56 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar4 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x2c + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 4;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar57 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar39 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar57 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar39 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        *(iVar31 + 0x10 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 5;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar5 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar69 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar5 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar69 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        *(iVar31 + 0x14 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar38);
                                }
                                else {
                                    fVar93 = *(iVar57 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar39 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar57 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x30 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar40);
                                }
                                else {
                                    fVar93 = *(iVar5 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar69 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar5 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x34 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 6;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar6 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar70 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar6 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar70 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        *(iVar31 + 0x18 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 7;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar20 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar75 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar20 + -(iVar32 + uStack_18 * -8) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar75 + (iVar32 + uStack_18 * -8) * iVar8 * 4);
                        }
                        *(iVar31 + 0x1c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar41);
                                }
                                else {
                                    fVar93 = *(iVar6 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar70 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar6 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x38 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar8 * iVar50 * -4 + iVar42);
                                }
                                else {
                                    fVar93 = *(iVar20 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar75 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar20 + iVar8 * iVar50 * 4);
                        }
                        *(iVar31 + 0x3c + iVar50 * 0x38) = fVar93;
                        iVar11 = uStack_18 * 0x10;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(arg2 + -(iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(arg2 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x40 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 2;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 2 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar29 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 2 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar29 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x44 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar2);
                                }
                                else {
                                    fVar93 = *(arg2 + -(iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(arg2 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0x60 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar28);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 2 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar29 + (iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar3 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 100 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 4;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 4 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar39 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 4 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar39 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x48 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 6;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(arg2 + (iVar11 + 6 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar70 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 6 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar70 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x4c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar38);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 4 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar39 + (iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar57 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0x68 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar41);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 6 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar70 + (iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar6 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0x6c + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 8;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 8 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar44 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 8 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar44 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x50 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 10;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(arg2 + (iVar11 + 10 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar77 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 10 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar77 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x54 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar43);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 8 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar44 + (iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar76 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0x70 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar45);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 10 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar77 + (iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar21 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0x74 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0xc;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 0xc + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar47 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 0xc + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar47 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x58 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0xe;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(arg2 + (iVar11 + 0xe + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar79 + (iVar25 + uStack_18 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 0xe + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar79 + (iVar32 + uStack_18 * -0x10) * iVar8 * 4);
                        }
                        *(iVar31 + 0x5c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar46);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 0xc + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar47 + (iVar23 + uStack_18 * -0x10) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar78 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0x78 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar48);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 0xe + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar79 + (uStack_18 * -0x10 + iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar16 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0x7c + iVar50 * 0x38) = fVar93;
                        iVar11 = uStack_18 * 0x18;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(arg2 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(arg2 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x80 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 3;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar4 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar56 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar4 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar56 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x84 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar2);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(arg2 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xa0 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar37);
                                }
                                else {
                                    fVar93 = *(iVar4 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar56 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar4 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xa4 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 6;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar6 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar70 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar6 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar70 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x88 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 9;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar80 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar49 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar80 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar49 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x8c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar41);
                                }
                                else {
                                    fVar93 = *(iVar6 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar70 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar6 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xa8 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar2 + iVar8 * -0x24);
                                }
                                else {
                                    fVar93 = *(iVar80 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar49 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar80 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xac + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0xc;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar78 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar47 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar78 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar47 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x90 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0xf;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar34 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar82 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar34 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar82 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x94 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar46);
                                }
                                else {
                                    fVar93 = *(iVar78 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar47 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar78 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xb0 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar81);
                                }
                                else {
                                    fVar93 = *(iVar34 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar82 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar34 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xb4 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0x12;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar17 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar12 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar17 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar12 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x98 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x15;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar84 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar14 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar84 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar14 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x9c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar83);
                                }
                                else {
                                    fVar93 = *(iVar17 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar12 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar17 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xb8 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar18 * -4 + iVar13);
                                }
                                else {
                                    fVar93 = *(iVar84 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar14 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar84 + iVar50 * iVar18 * 4);
                        }
                        *(iVar31 + 0xbc + iVar50 * 0x38) = fVar93;
                        iVar11 = uStack_18 * 0x20;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(arg2 + -(iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(arg2 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 0xc0 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 4;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 4 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar39 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 4 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar39 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 0xc4 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar2);
                                }
                                else {
                                    fVar93 = *(arg2 + -(iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(arg2 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xe0 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar38);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 4 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar39 + (iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar57 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xe4 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 8;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 8 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar44 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 8 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar44 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 200 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0xc;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(arg2 + (iVar11 + 0xc + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar47 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 0xc + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar47 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 0xcc + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar43);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 8 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar44 + (iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar76 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xe8 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar46);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 0xc + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar47 + (iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar78 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xec + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0x10;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 0x10 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar85 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 0x10 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar85 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 0xd0 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x14;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(arg2 + (iVar11 + 0x14 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar87 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 0x14 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar87 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 0xd4 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar2 + iVar8 * -0x40);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 0x10 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar85 + (iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar8 * 0x40 + arg2 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xf0 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar86);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 0x14 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar87 + (iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar58 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xf4 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0x18;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(arg2 + (iVar11 + 0x18 + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar59 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 0x18 + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar59 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 0xd8 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x1c;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(arg2 + (iVar11 + 0x1c + iVar26) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar61 + (iVar25 + uStack_18 * -0x20) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 + 0x1c + iVar33) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar61 + (iVar32 + uStack_18 * -0x20) * iVar8 * 4);
                        }
                        *(iVar31 + 0xdc + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar88);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 0x18 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar59 + (iVar23 + uStack_18 * -0x20) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar15 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xf8 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar11 * iVar8 * -4 + iVar60);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 + 0x1c + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar61 + (uStack_18 * -0x20 + iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar71 + iVar11 * iVar8 * 4);
                        }
                        *(iVar31 + 0xfc + iVar50 * 0x38) = fVar93;
                        iVar11 = uStack_18 * 0x28;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(arg2 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(arg2 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x100 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 5;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar5 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar69 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar5 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar69 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x104 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar2);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(arg2 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 0x120 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar40);
                                }
                                else {
                                    fVar93 = *(iVar5 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar69 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar5 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 0x124 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 10;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar21 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar77 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar21 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar77 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x108 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0xf;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar34 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar82 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar34 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar82 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x10c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar45);
                                }
                                else {
                                    fVar93 = *(iVar21 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar77 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar21 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 0x128 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar81);
                                }
                                else {
                                    fVar93 = *(iVar34 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar82 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar34 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 300 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0x14;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar58 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar87 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar58 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar87 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x110 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x19;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar72 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar62 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar72 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar62 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x114 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar86);
                                }
                                else {
                                    fVar93 = *(iVar58 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar87 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar58 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 0x130 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar2 + iVar8 * -100);
                                }
                                else {
                                    fVar93 = *(iVar72 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar62 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar72 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 0x134 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0x1e;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar63 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar89 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar63 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar89 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x118 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x23;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar90 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar64 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar90 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar64 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x11c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar91);
                                }
                                else {
                                    fVar93 = *(iVar63 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar89 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar63 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 0x138 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar19 * -4 + iVar73);
                                }
                                else {
                                    fVar93 = *(iVar90 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar64 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar90 + iVar50 * iVar19 * 4);
                        }
                        *(iVar31 + 0x13c + iVar50 * 0x38) = fVar93;
                        iVar11 = uStack_18 * 0x30;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(arg2 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(arg2 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x140 + iVar50 * 0x38) = fVar93;
                        iVar9 = uStack_18 * 0x30 + 6;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar6 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar70 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar6 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar70 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x144 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar2);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(arg2 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x160 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar41);
                                }
                                else {
                                    fVar93 = *(iVar6 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar70 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar6 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x164 + iVar50 * 0x38) = fVar93;
                        iVar9 = uStack_18 * 0x30 + 0xc;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar78 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar47 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar78 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar47 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x148 + iVar50 * 0x38) = fVar93;
                        iVar10 = uStack_18 * 0x30 + 0x12;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar17 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar12 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar17 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar12 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x14c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar46);
                                }
                                else {
                                    fVar93 = *(iVar78 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar47 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar78 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x168 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar83);
                                }
                                else {
                                    fVar93 = *(iVar17 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar12 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar17 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x16c + iVar50 * 0x38) = fVar93;
                        iVar9 = uStack_18 * 0x30 + 0x18;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar15 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar59 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar15 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar59 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x150 + iVar50 * 0x38) = fVar93;
                        iVar10 = uStack_18 * 0x30 + 0x1e;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar63 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar89 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar63 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar89 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x154 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar88);
                                }
                                else {
                                    fVar93 = *(iVar15 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar59 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar15 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x170 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar91);
                                }
                                else {
                                    fVar93 = *(iVar63 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar89 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar63 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x174 + iVar50 * 0x38) = fVar93;
                        iVar9 = uStack_18 * 0x30 + 0x24;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar35 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar65 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar35 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar65 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x158 + iVar50 * 0x38) = fVar93;
                        iVar10 = uStack_18 * 0x30 + 0x2a;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar74 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar67 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar74 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar67 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x15c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar2 + iVar8 * -0x90);
                                }
                                else {
                                    fVar93 = *(iVar35 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar65 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar35 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x178 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar36 * -4 + iVar66);
                                }
                                else {
                                    fVar93 = *(iVar74 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar67 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar74 + iVar50 * iVar36 * 4);
                        }
                        *(iVar31 + 0x17c + iVar50 * 0x38) = fVar93;
                        iVar11 = uStack_18 * 0x38;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(arg2 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(arg2 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x180 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 7;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar20 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar75 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar20 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar75 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x184 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar11) {
                            if (iVar23 < iVar11) {
                                if (iVar25 < iVar11) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar2);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(arg2 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1a0 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar42);
                                }
                                else {
                                    fVar93 = *(iVar20 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar75 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar20 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1a4 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0xe;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar16 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar79 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar16 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar79 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x188 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x15;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar84 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar14 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar84 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar14 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x18c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar48);
                                }
                                else {
                                    fVar93 = *(iVar16 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar79 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar16 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1a8 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar13);
                                }
                                else {
                                    fVar93 = *(iVar84 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar14 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar84 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1ac + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0x1c;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar71 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar61 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar71 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar61 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 400 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x23;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar90 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar64 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar90 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar64 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x194 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar60);
                                }
                                else {
                                    fVar93 = *(iVar71 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar61 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar71 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1b0 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar73);
                                }
                                else {
                                    fVar93 = *(iVar90 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar64 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar90 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1b4 + iVar50 * 0x38) = fVar93;
                        iVar9 = iVar11 + 0x2a;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar74 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar67 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar74 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar67 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x198 + iVar50 * 0x38) = fVar93;
                        iVar10 = iVar11 + 0x31;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar68 + (iVar11 - iVar25) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar92 + -(iVar11 - iVar25) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar68 + (iVar11 - iVar32) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = *(iVar92 + -(iVar11 - iVar32) * iVar8 * 4);
                        }
                        *(iVar31 + 0x19c + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar9) {
                            if (iVar23 < iVar9) {
                                if (iVar25 < iVar9) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar66);
                                }
                                else {
                                    fVar93 = *(iVar74 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar67 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar74 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1b8 + iVar50 * 0x38) = fVar93;
                        if (iVar32 < iVar10) {
                            if (iVar23 < iVar10) {
                                if (iVar25 < iVar10) {
                                    fVar93 = *(iVar50 * iVar51 * -4 + iVar2 + iVar8 * -0xc4);
                                }
                                else {
                                    fVar93 = *(iVar68 + (iVar11 - iVar23) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar92 + -(iVar11 - iVar23) * iVar8 * 4);
                            }
                        }
                        else {
                            fVar93 = 0.0 - *(iVar68 + iVar50 * iVar51 * 4);
                        }
                        *(iVar31 + 0x1bc + iVar50 * 0x38) = fVar93;
                        uStack_18 = uStack_18 + 1;
                    } while (uStack_18 < ((iVar22 + 7 >> 2) >> 0x1d) + 7 + iVar22 >> 3);
                }
                uVar30 = ((iVar52 * 7 >> 2) >> 0x1d) + iVar52 * 7 & 0xfffffffffffffff8;
            }
            else {
                iVar53 = iVar53 + -2;
                iVar54 = iVar54 + 2;
                iVar52 = 1 << (iVar54 & 0x1f);
                iVar8 = 1 << (arg3 + iVar53 & 0x1fU);
                iVar22 = ((iVar52 >> 1) >> 0x1e) + iVar52 >> 2;
                if (iVar54 == 4) {
                    iVar23 = 0xc;
                    if (0 < iVar22) {
                        iVar52 = -iVar22;
                        iVar16 = arg2 + iVar8 * -4;
                        iVar1 = arg2 + iVar8 * 0x40;
                        iVar2 = arg2 + iVar8 * 4;
                        iVar6 = iVar8 * 3;
                        iVar17 = iVar1 + iVar8 * -8;
                        iVar36 = iVar8 * -8 + arg2;
                        iVar3 = arg2 + iVar8 * 8;
                        iVar18 = iVar1 + iVar8 * -0xc;
                        iVar19 = iVar8 * -0xc + arg2;
                        iVar4 = arg2 + iVar8 * 0xc;
                        iVar12 = arg2 + iVar8 * -0x10;
                        iVar13 = iVar1 + iVar8 * -0x18;
                        iVar20 = iVar8 * -0x18 + arg2;
                        iVar5 = arg2 + iVar8 * 0x18;
                        iVar51 = arg2 + iVar8 * -0x24;
                        iVar21 = iVar8 * 0x24 + arg2;
                        uVar55 = 0;
                        do {
                            iVar24 = uVar55 * 4;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(arg2 + -(iVar22 + uVar55 * -4) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = 0.0 - *(arg2 + (uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(arg2 + -(uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(arg2 + (iVar22 + uVar55 * -4) * iVar8 * 4);
                            }
                            iVar14 = iVar24;
                            *(iVar31 + iVar14 * 0x18) = fVar93;
                            iVar25 = iVar24 + 1;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar2 + -(iVar22 + uVar55 * -4) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = 0.0 - *(iVar16 + (uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar2 + -(uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar16 + (iVar22 + uVar55 * -4) * iVar8 * 4);
                            }
                            *(iVar31 + 4 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(arg2 + (uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = *(arg2 + -(uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar8 * iVar14 * -4 + iVar1);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar8 * iVar14 * 4);
                            }
                            *(iVar31 + 0x10 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar16 + (uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = *(iVar2 + -(uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar8 * iVar14 * -4 + iVar1 + iVar8 * -4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar2 + iVar8 * iVar14 * 4);
                            }
                            *(iVar31 + 0x14 + iVar14 * 0x18) = fVar93;
                            iVar25 = iVar24 + 2;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar3 + -(iVar22 + uVar55 * -4) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = 0.0 - *(iVar36 + (uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar3 + -(uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar36 + (iVar22 + uVar55 * -4) * iVar8 * 4);
                            }
                            *(iVar31 + 8 + iVar14 * 0x18) = fVar93;
                            iVar24 = iVar24 + 3;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(iVar4 + -(iVar22 + uVar55 * -4) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = 0.0 - *(iVar19 + (uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar4 + -(uVar55 * -4 + 0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar19 + (iVar22 + uVar55 * -4) * iVar8 * 4);
                            }
                            *(iVar31 + 0xc + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar36 + (uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = *(iVar3 + -(uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar8 * iVar14 * -4 + iVar17);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar3 + iVar8 * iVar14 * 4);
                            }
                            *(iVar31 + 0x18 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(iVar19 + (uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = *(iVar4 + -(uVar55 * -4 + 8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar8 * iVar14 * -4 + iVar18);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar4 + iVar8 * iVar14 * 4);
                            }
                            *(iVar31 + 0x1c + iVar14 * 0x18) = fVar93;
                            iVar24 = uVar55 * 8;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(arg2 + -(iVar22 + uVar55 * -8) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = 0.0 - *(arg2 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar24 + -0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(arg2 + (iVar22 + uVar55 * -8) * iVar8 * 4);
                            }
                            *(iVar31 + 0x20 + iVar14 * 0x18) = fVar93;
                            iVar25 = iVar24 + 2;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(arg2 + (iVar24 + 2 + iVar52) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = 0.0 - *(iVar36 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar24 + -10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar36 + (iVar22 + uVar55 * -8) * iVar8 * 4);
                            }
                            *(iVar31 + 0x24 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(arg2 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = *(arg2 + (iVar24 + -8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar24 * iVar8 * -4 + iVar1);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar24 * iVar8 * 4);
                            }
                            *(iVar31 + 0x30 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar36 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = *(arg2 + (iVar24 + -6) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar24 * iVar8 * -4 + iVar17);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar3 + iVar24 * iVar8 * 4);
                            }
                            *(iVar31 + 0x34 + iVar14 * 0x18) = fVar93;
                            iVar25 = iVar24 + 4;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(arg2 + (iVar24 + 4 + iVar52) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = 0.0 - *(iVar12 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar24 + -8) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar12 + (iVar22 + uVar55 * -8) * iVar8 * 4);
                            }
                            *(iVar31 + 0x28 + iVar14 * 0x18) = fVar93;
                            iVar26 = iVar24 + 6;
                            if (iVar22 < iVar26) {
                                if (iVar26 < 9) {
                                    fVar93 = 0.0 - *(arg2 + (iVar24 + 6 + iVar52) * iVar8 * 4);
                                }
                                else if (iVar26 < 0xd) {
                                    fVar93 = 0.0 - *(iVar20 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar24 + -6) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar20 + (iVar22 + uVar55 * -8) * iVar8 * 4);
                            }
                            *(iVar31 + 0x2c + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar12 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = *(arg2 + (iVar24 + -4) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar24 * iVar8 * -4 + iVar1 + iVar8 * -0x10);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar8 * 0x10 + arg2 + iVar24 * iVar8 * 4);
                            }
                            *(iVar31 + 0x38 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar26) {
                                if (iVar26 < 9) {
                                    fVar93 = 0.0 - *(iVar20 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar26 < 0xd) {
                                    fVar93 = *(arg2 + (iVar24 + -2) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar24 * iVar8 * -4 + iVar13);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar5 + iVar24 * iVar8 * 4);
                            }
                            *(iVar31 + 0x3c + iVar14 * 0x18) = fVar93;
                            iVar24 = uVar55 * 0xc;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(arg2 + (iVar24 - iVar22) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = 0.0 - *(arg2 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(arg2 + (iVar24 + -0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(arg2 + -(iVar24 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x40 + iVar14 * 0x18) = fVar93;
                            iVar25 = iVar24 + 3;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar4 + (iVar24 - iVar22) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = 0.0 - *(iVar19 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar4 + (iVar24 + -0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar19 + -(iVar24 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x44 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar24) {
                                if (iVar24 < 9) {
                                    fVar93 = 0.0 - *(arg2 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar24 < 0xd) {
                                    fVar93 = *(arg2 + (iVar24 + -8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar6 * iVar14 * -4 + iVar1);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar6 * iVar14 * 4);
                            }
                            *(iVar31 + 0x50 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar19 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = *(iVar4 + (iVar24 + -8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar6 * iVar14 * -4 + iVar18);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar4 + iVar6 * iVar14 * 4);
                            }
                            *(iVar31 + 0x54 + iVar14 * 0x18) = fVar93;
                            iVar25 = iVar24 + 6;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar5 + (iVar24 - iVar22) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = 0.0 - *(iVar20 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar5 + (iVar24 + -0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar20 + -(iVar24 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x48 + iVar14 * 0x18) = fVar93;
                            iVar26 = iVar24 + 9;
                            if (iVar22 < iVar26) {
                                if (iVar26 < 9) {
                                    fVar93 = 0.0 - *(iVar21 + (iVar24 - iVar22) * iVar8 * 4);
                                }
                                else if (iVar26 < 0xd) {
                                    fVar93 = 0.0 - *(iVar51 + -(iVar24 + -0xc) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar21 + (iVar24 + -0xc) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar51 + -(iVar24 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x4c + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar25) {
                                if (iVar25 < 9) {
                                    fVar93 = 0.0 - *(iVar20 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar25 < 0xd) {
                                    fVar93 = *(iVar5 + (iVar24 + -8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar6 * iVar14 * -4 + iVar13);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar5 + iVar6 * iVar14 * 4);
                            }
                            *(iVar31 + 0x58 + iVar14 * 0x18) = fVar93;
                            if (iVar22 < iVar26) {
                                if (iVar26 < 9) {
                                    fVar93 = 0.0 - *(iVar51 + -(iVar24 + -8) * iVar8 * 4);
                                }
                                else if (iVar26 < 0xd) {
                                    fVar93 = *(iVar21 + (iVar24 + -8) * iVar8 * 4);
                                }
                                else {
                                    fVar93 = *(iVar14 * iVar6 * -4 + iVar1 + iVar8 * -0x24);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar21 + iVar14 * iVar6 * 4);
                            }
                            *(iVar31 + 0x5c + iVar14 * 0x18) = fVar93;
                            uVar55 = uVar55 + 1;
                        } while (uVar55 < ((iVar22 + 3 >> 1) >> 0x1e) + 3 + iVar22 >> 2);
                    }
                }
                else {
                    iVar23 = ((iVar52 * 3 >> 1) >> 0x1e) + iVar52 * 3 >> 2;
                    if (0 < iVar22) {
                        iVar32 = -iVar22;
                        iVar24 = iVar52 / 2;
                        iVar25 = -iVar24;
                        iVar26 = -iVar23;
                        iVar28 = arg2 + iVar8 * -4;
                        iVar1 = arg2 + iVar52 * iVar8 * 4;
                        iVar2 = arg2 + iVar8 * 4;
                        iVar21 = iVar8 * 3;
                        iVar51 = iVar1 + iVar8 * -8;
                        iVar12 = arg2 + iVar8 * -8;
                        iVar3 = arg2 + iVar8 * 8;
                        iVar13 = iVar1 + iVar8 * -0xc;
                        iVar29 = iVar8 * -0xc + arg2;
                        iVar4 = arg2 + iVar8 * 0xc;
                        iVar14 = iVar1 + iVar8 * -0x10;
                        iVar15 = arg2 + iVar8 * -0x10;
                        iVar34 = iVar8 * 0x10 + arg2;
                        iVar40 = iVar8 * -0x14 + arg2;
                        iVar5 = arg2 + iVar8 * 0x14;
                        iVar27 = iVar1 + iVar8 * -0x18;
                        iVar41 = iVar8 * -0x18 + arg2;
                        iVar6 = arg2 + iVar8 * 0x18;
                        iVar16 = arg2 + iVar8 * -0x1c;
                        iVar42 = iVar8 * 0x1c + arg2;
                        iVar43 = arg2 + iVar8 * -0x20;
                        iVar17 = iVar8 * -0x28 + arg2;
                        iVar35 = iVar1 + iVar8 * -0x30;
                        iVar37 = arg2 + iVar8 * -0x30;
                        iVar44 = iVar8 * 0x30 + arg2;
                        iVar18 = iVar8 * -0x38 + arg2;
                        iVar38 = arg2 + iVar8 * -0x24;
                        iVar45 = iVar8 * 0x24 + arg2;
                        iVar46 = arg2 + iVar8 * -0x3c;
                        iVar39 = iVar8 * 0x3c + arg2;
                        iVar47 = iVar8 * -0x48 + arg2;
                        iVar20 = arg2 + iVar8 * 0x48;
                        iVar36 = arg2 + iVar8 * -0x54;
                        iVar19 = iVar8 * 0x54 + arg2;
                        iVar52 = 0;
                        uVar55 = 0;
                        do {
                            if (iVar22 < iVar52) {
                                if (iVar24 < iVar52) {
                                    if (iVar23 < iVar52) {
                                        fVar93 = *(arg2 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(arg2 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(arg2 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            iVar48 = iVar52;
                            *(iVar31 + iVar48 * 0x18) = fVar93;
                            iVar33 = iVar52 + 1;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar2 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar28 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar2 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar28 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            *(iVar31 + 4 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar52) {
                                if (iVar24 < iVar52) {
                                    if (iVar23 < iVar52) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar1);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x20 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar1 + iVar8 * -4);
                                    }
                                    else {
                                        fVar93 = *(iVar2 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar28 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar2 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x24 + iVar48 * 0x18) = fVar93;
                            iVar33 = iVar52 + 2;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar3 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar12 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar3 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar12 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            *(iVar31 + 8 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar52 + 3;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar4 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar29 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar4 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar29 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            *(iVar31 + 0xc + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar51);
                                    }
                                    else {
                                        fVar93 = *(iVar3 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar12 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar3 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x28 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar13);
                                    }
                                    else {
                                        fVar93 = *(iVar4 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar29 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar4 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x2c + iVar48 * 0x18) = fVar93;
                            iVar33 = iVar52 + 4;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar34 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar15 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar34 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar15 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            *(iVar31 + 0x10 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar52 + 5;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar5 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar40 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar5 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar40 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            *(iVar31 + 0x14 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar14);
                                    }
                                    else {
                                        fVar93 = *(iVar34 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar15 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar34 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x30 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar1 + iVar8 * -0x14);
                                    }
                                    else {
                                        fVar93 = *(iVar5 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar40 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar5 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x34 + iVar48 * 0x18) = fVar93;
                            iVar33 = iVar52 + 6;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar6 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar41 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar6 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar41 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            *(iVar31 + 0x18 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar52 + 7;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar42 + (iVar52 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar16 + -(iVar52 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar42 + -(iVar22 - iVar52) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar16 + (iVar22 - iVar52) * iVar8 * 4);
                            }
                            *(iVar31 + 0x1c + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar27);
                                    }
                                    else {
                                        fVar93 = *(iVar6 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar41 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar6 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x38 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar8 * iVar48 * -4 + iVar1 + iVar8 * -0x1c);
                                    }
                                    else {
                                        fVar93 = *(iVar42 + (iVar52 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar16 + -(iVar52 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar42 + iVar8 * iVar48 * 4);
                            }
                            *(iVar31 + 0x3c + iVar48 * 0x18) = fVar93;
                            iVar33 = uVar55 * 0x10;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(arg2 + -(iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(arg2 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar22 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(arg2 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x40 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 2;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(arg2 + (iVar33 + 2 + iVar26) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar12 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 + 2 + iVar32) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar12 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x44 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar1);
                                    }
                                    else {
                                        fVar93 = *(arg2 + -(iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 0x60 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar51);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 + 2 + iVar25) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar12 + (iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar3 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 100 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 4;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(arg2 + (iVar33 + 4 + iVar26) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar15 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 + 4 + iVar32) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar15 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x48 + iVar48 * 0x18) = fVar93;
                            iVar9 = iVar33 + 6;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(arg2 + (iVar33 + 6 + iVar26) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar41 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 + 6 + iVar32) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar41 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x4c + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar14);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 + 4 + iVar25) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar15 + (iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar34 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 0x68 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar27);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 + 6 + iVar25) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar41 + (iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar6 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 0x6c + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 8;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(arg2 + (iVar33 + 8 + iVar26) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar43 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 + 8 + iVar32) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar43 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x50 + iVar48 * 0x18) = fVar93;
                            iVar9 = iVar33 + 10;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(arg2 + (iVar33 + 10 + iVar26) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar17 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 + 10 + iVar32) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar17 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x54 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar1 + iVar8 * -0x20);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 + 8 + iVar25) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar43 + (iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar8 * 0x20 + arg2 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 0x70 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar1 + iVar8 * -0x28);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 + 10 + iVar25) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar17 + (iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar8 * 0x28 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 0x74 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 0xc;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(arg2 + (iVar33 + 0xc + iVar26) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar37 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 + 0xc + iVar32) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar37 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x58 + iVar48 * 0x18) = fVar93;
                            iVar9 = iVar33 + 0xe;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(arg2 + (iVar33 + 0xe + iVar26) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar18 + (iVar23 + uVar55 * -0x10) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 + 0xe + iVar32) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar18 + (iVar22 + uVar55 * -0x10) * iVar8 * 4);
                            }
                            *(iVar31 + 0x5c + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar35);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 + 0xc + iVar25) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar37 + (iVar24 + uVar55 * -0x10) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar44 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 0x78 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar33 * iVar8 * -4 + iVar1 + iVar8 * -0x38);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 + 0xe + iVar25) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar18 + (uVar55 * -0x10 + iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar8 * 0x38 + iVar33 * iVar8 * 4);
                            }
                            *(iVar31 + 0x7c + iVar48 * 0x18) = fVar93;
                            iVar33 = iVar52 * 3;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(arg2 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(arg2 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(arg2 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x80 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 3;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar4 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar29 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar4 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar29 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x84 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar33) {
                                if (iVar24 < iVar33) {
                                    if (iVar23 < iVar33) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar1);
                                    }
                                    else {
                                        fVar93 = *(arg2 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(arg2 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(arg2 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xa0 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar13);
                                    }
                                    else {
                                        fVar93 = *(iVar4 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar29 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar4 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xa4 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 6;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar6 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar41 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar6 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar41 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x88 + iVar48 * 0x18) = fVar93;
                            iVar9 = iVar33 + 9;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar45 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar38 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar45 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar38 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x8c + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar27);
                                    }
                                    else {
                                        fVar93 = *(iVar6 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar41 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar6 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xa8 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar1 + iVar8 * -0x24);
                                    }
                                    else {
                                        fVar93 = *(iVar45 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar38 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar45 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xac + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 0xc;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar44 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar37 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar44 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar37 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x90 + iVar48 * 0x18) = fVar93;
                            iVar9 = iVar33 + 0xf;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar39 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar46 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar39 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar46 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x94 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar35);
                                    }
                                    else {
                                        fVar93 = *(iVar44 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar37 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar44 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xb0 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar1 + iVar8 * -0x3c);
                                    }
                                    else {
                                        fVar93 = *(iVar39 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar46 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar39 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xb4 + iVar48 * 0x18) = fVar93;
                            iVar11 = iVar33 + 0x12;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar20 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar47 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar20 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar47 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x98 + iVar48 * 0x18) = fVar93;
                            iVar9 = iVar33 + 0x15;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar19 + (iVar33 - iVar23) * iVar8 * 4);
                                    }
                                    else {
                                        fVar93 = 0.0 - *(iVar36 + -(iVar33 - iVar23) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar19 + (iVar33 - iVar22) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = *(iVar36 + -(iVar33 - iVar22) * iVar8 * 4);
                            }
                            *(iVar31 + 0x9c + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar11) {
                                if (iVar24 < iVar11) {
                                    if (iVar23 < iVar11) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar1 + iVar8 * -0x48);
                                    }
                                    else {
                                        fVar93 = *(iVar20 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar47 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar20 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xb8 + iVar48 * 0x18) = fVar93;
                            if (iVar22 < iVar9) {
                                if (iVar24 < iVar9) {
                                    if (iVar23 < iVar9) {
                                        fVar93 = *(iVar48 * iVar21 * -4 + iVar1 + iVar8 * -0x54);
                                    }
                                    else {
                                        fVar93 = *(iVar19 + (iVar33 - iVar24) * iVar8 * 4);
                                    }
                                }
                                else {
                                    fVar93 = 0.0 - *(iVar36 + -(iVar33 - iVar24) * iVar8 * 4);
                                }
                            }
                            else {
                                fVar93 = 0.0 - *(iVar19 + iVar48 * iVar21 * 4);
                            }
                            *(iVar31 + 0xbc + iVar48 * 0x18) = fVar93;
                            iVar52 = iVar52 + 8;
                            uVar55 = uVar55 + 1;
                        } while (uVar55 < ((iVar22 + 7 >> 2) >> 0x1d) + 7 + iVar22 >> 3);
                    }
                }
                uVar30 = iVar23 * 8;
            }
            iVar31 = iVar31 + uVar30;
        } while (iVar54 < arg1);
    }
    uVar30 = arg4 + iVar7 * 8;
    return uVar30 + (-(uVar30 & 0x1f) & 0x1f);
}

