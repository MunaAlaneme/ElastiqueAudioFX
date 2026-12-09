
int64_t fcn.180046b90(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    int iVar8;
    int iVar9;
    uint8_t uVar10;
    int iVar11;
    uint32_t uVar12;
    float *pfVar13;
    uint64_t uVar14;
    uint32_t uVar15;
    int iVar16;
    int iVar17;
    uint32_t uVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    int64_t iVar22;
    uint32_t arg1_00;
    uint32_t uVar23;
    int iVar24;
    int iVar25;
    int64_t iVar26;
    int64_t iVar27;
    int iVar28;
    uint64_t uVar29;
    int64_t iVar30;
    int64_t iVar31;
    int64_t iVar32;
    int64_t iVar33;
    int iVar34;
    int iVar35;
    int iVar36;
    int64_t iVar37;
    int64_t iVar38;
    int64_t iVar39;
    int64_t iVar40;
    int64_t iVar41;
    int64_t iVar42;
    int64_t iVar43;
    int64_t iVar44;
    int iVar45;
    int iVar46;
    int64_t iVar47;
    int64_t iVar48;
    int64_t iVar49;
    int iVar50;
    int iVar51;
    int iVar52;
    int iVar53;
    uint32_t uVar54;
    int iVar55;
    int iVar56;
    int64_t iVar57;
    int iVar58;
    int iVar59;
    int iVar60;
    int iVar61;
    int64_t iVar62;
    int iVar63;
    int iVar64;
    int iVar65;
    int iVar66;
    int iVar67;
    int iVar68;
    int iVar69;
    int64_t iVar70;
    int64_t iVar71;
    int64_t iVar72;
    int64_t iVar73;
    int iVar74;
    int iVar75;
    int64_t iVar76;
    int64_t iVar77;
    int64_t iVar78;
    int iVar79;
    int iVar80;
    int iVar81;
    int64_t iVar82;
    int iVar83;
    int iVar84;
    int iVar85;
    int iVar86;
    int iVar87;
    int iVar88;
    int iVar89;
    int64_t iVar90;
    int64_t iVar91;
    int64_t iVar92;
    int64_t iVar93;
    int64_t iVar94;
    int64_t iVar95;
    int64_t iVar96;
    int64_t iVar97;
    float fVar98;
    int in_stack_00000028;
    int64_t in_stack_00000030;
    uint32_t uStack_6f0;
    uint32_t uStack_638;
    float *pfStack_288;
    uint32_t uStack_108;
    
    uVar29 = arg2 & 0xffffffff;
    iVar34 = arg2;
    iVar63 = *(iVar34 * 4 + 0x18032ab5c);
    arg1_00 = iVar34 - iVar63;
    if (arg1_00 < 0x12) {
        *(arg1 + 0x30) = in_stack_00000030;
        pfVar13 = fcn.18003f560(arg1_00,arg3,arg4 & 0xffffffffU,in_stack_00000030);
        iVar50 = 1 << (arg1_00 & 0x1f);
        *(arg1 + 0x18) = iVar50 * 8 + 0x1fU & 0xffffffe0;
    }
    else {
        pfVar13 = fcn.180046b90(arg1,arg1_00,arg3,arg4 & 0xffffffffU);
        iVar50 = 1 << (arg1_00 & 0x1f);
    }
    *(arg1 + 0x70 + in_stack_00000028 * 8) = pfVar13;
    uVar10 = *(iVar34 * 4 + 0x18032abbc);
    iVar63 = 1 << (uVar10 - iVar63 & 0x1f);
    iVar76 = iVar63;
    if (0 < iVar50) {
        iVar34 = 0;
        uVar14 = iVar50 + -1 + iVar76;
        if ((iVar76 == -1) || (uVar14 != uVar14)) {
            uVar14 = uVar14 / iVar76;
        }
        else {
            uVar14 = ((uVar14 >> 0x1f) << 0x20 | uVar14 & 0xffffffff) / iVar63;
        }
        pfStack_288 = pfVar13;
        do {
            uVar54 = 1;
            uStack_6f0 = uVar29;
            iVar11 = uVar14;
            if (arg1_00 < uStack_6f0) {
                uVar23 = iVar63 + 3 >> 1;
                if (uStack_6f0 == arg1_00 + 2) {
                    uVar15 = arg1_00 + 2;
                    goto code_r0x0001800499ed;
                }
                uVar12 = arg1_00;
                if (uStack_6f0 != arg1_00 + 4) goto code_r0x000180046d04;
code_r0x000180046ce1:
                uVar15 = uVar12 + 2;
code_r0x0001800499ed:
                do {
                    iVar80 = 1 << (uVar15 & 0x1f);
                    uVar12 = 0;
                    iVar76 = 1 << (arg4 - uVar15 & 0x1f);
                    if (0 < uVar54) {
                        iVar25 = iVar34 * iVar63;
                        iVar46 = ((iVar80 >> 1) >> 0x1e) + iVar80 >> 2;
                        iVar67 = -iVar46;
                        iVar74 = iVar80 / 2;
                        iVar75 = -iVar74;
                        iVar68 = ((iVar80 * 3 >> 1) >> 0x1e) + iVar80 * 3 >> 2;
                        iVar69 = -iVar68;
                        iVar3 = arg3 + iVar76 * 4;
                        iVar71 = arg3 + iVar76 * -4;
                        iVar72 = arg3 + iVar76 * -8;
                        iVar4 = arg3 + iVar76 * 8;
                        iVar2 = iVar76 * 3;
                        iVar19 = arg3 + iVar76 * -0xc;
                        iVar5 = arg3 + iVar76 * 0xc;
                        iVar6 = arg3 + iVar80 * iVar76 * 4;
                        iVar73 = iVar76 * -0xc + iVar6;
                        iVar94 = iVar76 * -8 + iVar6;
                        iVar95 = iVar76 * -0x10 + arg3;
                        iVar7 = arg3 + iVar76 * 0x18;
                        iVar20 = iVar6 + iVar76 * -0x18;
                        iVar96 = iVar76 * -0x18 + arg3;
                        iVar22 = arg3 + iVar76 * -0x24;
                        iVar97 = iVar76 * 0x24 + arg3;
                        do {
                            while (0 < iVar63) {
                                iVar59 = iVar25 - iVar46;
                                iVar80 = iVar74 + -iVar25;
                                iVar60 = -iVar25 + iVar68;
                                iVar33 = iVar2 * iVar25;
                                iVar78 = iVar25 * iVar76;
                                iVar8 = iVar25 * 2;
                                iVar88 = iVar68 + iVar25 * -2;
                                iVar81 = iVar74 + iVar25 * -2;
                                iVar52 = iVar25 * -2 + iVar46;
                                iVar9 = iVar25 * 3;
                                iVar16 = iVar68 + iVar25 * -3;
                                iVar89 = iVar74 + iVar25 * -3;
                                iVar17 = iVar46 + iVar25 * -3;
                                uVar18 = 0;
                                do {
                                    iVar36 = uVar18 * 4;
                                    iVar35 = iVar25 + iVar36;
                                    if (iVar46 < iVar35) {
                                        if (iVar74 < iVar35) {
                                            if (iVar68 < iVar35) {
                                                fVar98 = *(arg3 + (iVar36 - iVar60) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar36 - iVar60) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + (iVar36 + iVar59) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(arg3 + -(iVar36 + iVar59) * iVar76 * 4);
                                    }
                                    *pfStack_288 = fVar98;
                                    iVar45 = iVar36 + 1 + iVar25;
                                    if (iVar46 < iVar45) {
                                        if (iVar74 < iVar45) {
                                            if (iVar68 < iVar45) {
                                                fVar98 = *(iVar3 + (iVar36 - iVar60) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar71 + -(iVar36 - iVar60) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar3 + (iVar36 + iVar59) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar71 + -(iVar36 + iVar59) * iVar76 * 4);
                                    }
                                    pfStack_288[1] = fVar98;
                                    iVar61 = iVar36 + 2 + iVar25;
                                    if (iVar46 < iVar61) {
                                        if (iVar74 < iVar61) {
                                            if (iVar68 < iVar61) {
                                                fVar98 = *(iVar4 + (iVar36 - iVar60) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar72 + -(iVar36 - iVar60) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar4 + (iVar36 + iVar59) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar72 + -(iVar36 + iVar59) * iVar76 * 4);
                                    }
                                    pfStack_288[2] = fVar98;
                                    iVar56 = iVar36 + 3 + iVar25;
                                    if (iVar46 < iVar56) {
                                        if (iVar74 < iVar56) {
                                            if (iVar68 < iVar56) {
                                                fVar98 = *(iVar5 + (iVar36 - iVar60) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar19 + -(iVar36 - iVar60) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar5 + (iVar36 + iVar59) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar19 + -(iVar36 + iVar59) * iVar76 * 4);
                                    }
                                    pfStack_288[3] = fVar98;
                                    if (iVar46 < iVar35) {
                                        if (iVar74 < iVar35) {
                                            if (iVar68 < iVar35) {
                                                fVar98 = *(iVar36 * iVar76 * -4 + iVar6 + iVar78 * -4);
                                            }
                                            else {
                                                fVar98 = *(arg3 + (iVar36 - iVar80) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + -(iVar36 - iVar80) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(arg3 + iVar78 * 4 + iVar36 * iVar76 * 4);
                                    }
                                    pfStack_288[4] = fVar98;
                                    if (iVar46 < iVar45) {
                                        if (iVar74 < iVar45) {
                                            if (iVar68 < iVar45) {
                                                fVar98 = *(iVar36 * iVar76 * -4 + iVar6 + iVar76 * -4 + iVar78 * -4);
                                            }
                                            else {
                                                fVar98 = *(iVar3 + (iVar36 - iVar80) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar71 + -(iVar36 - iVar80) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar3 + iVar78 * 4 + iVar36 * iVar76 * 4);
                                    }
                                    pfStack_288[5] = fVar98;
                                    if (iVar46 < iVar61) {
                                        if (iVar74 < iVar61) {
                                            if (iVar68 < iVar61) {
                                                fVar98 = *(iVar36 * iVar76 * -4 + iVar94 + iVar78 * -4);
                                            }
                                            else {
                                                fVar98 = *(iVar4 + (iVar36 - iVar80) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar72 + -(iVar36 - iVar80) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar4 + iVar78 * 4 + iVar36 * iVar76 * 4);
                                    }
                                    pfStack_288[6] = fVar98;
                                    if (iVar46 < iVar56) {
                                        if (iVar74 < iVar56) {
                                            if (iVar68 < iVar56) {
                                                fVar98 = *(iVar36 * iVar76 * -4 + iVar78 * -4 + iVar73);
                                            }
                                            else {
                                                fVar98 = *(iVar5 + (iVar36 - iVar80) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar19 + -(iVar36 - iVar80) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar5 + iVar78 * 4 + iVar36 * iVar76 * 4);
                                    }
                                    pfStack_288[7] = fVar98;
                                    iVar45 = uVar18 * 8;
                                    iVar35 = iVar45 + iVar25 * 2;
                                    if (iVar46 < iVar35) {
                                        if (iVar74 < iVar35) {
                                            if (iVar68 < iVar35) {
                                                fVar98 = *(arg3 + -(iVar88 + uVar18 * -8) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar88 + uVar18 * -8) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + -(iVar52 + uVar18 * -8) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(arg3 + (iVar52 + uVar18 * -8) * iVar76 * 4);
                                    }
                                    pfStack_288[8] = fVar98;
                                    iVar61 = iVar35 + 2;
                                    if (iVar46 < iVar61) {
                                        if (iVar74 < iVar61) {
                                            if (iVar68 < iVar61) {
                                                fVar98 = *(arg3 + (iVar45 + iVar8 + 2 + iVar69) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar72 + (iVar88 + uVar18 * -8) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + (iVar45 + iVar8 + 2 + iVar67) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar72 + (iVar52 + uVar18 * -8) * iVar76 * 4);
                                    }
                                    pfStack_288[9] = fVar98;
                                    iVar56 = iVar35 + 4;
                                    if (iVar46 < iVar56) {
                                        if (iVar74 < iVar56) {
                                            if (iVar68 < iVar56) {
                                                fVar98 = *(arg3 + (iVar45 + iVar8 + 4 + iVar69) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar95 + (iVar88 + uVar18 * -8) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + (iVar45 + iVar8 + 4 + iVar67) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar95 + (iVar52 + uVar18 * -8) * iVar76 * 4);
                                    }
                                    pfStack_288[10] = fVar98;
                                    iVar53 = iVar35 + 6;
                                    if (iVar46 < iVar53) {
                                        if (iVar74 < iVar53) {
                                            if (iVar68 < iVar53) {
                                                fVar98 = *(arg3 + (iVar45 + iVar8 + 6 + iVar69) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar96 + (iVar88 + uVar18 * -8) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + (iVar45 + iVar8 + 6 + iVar67) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar96 + (iVar52 + uVar18 * -8) * iVar76 * 4);
                                    }
                                    pfStack_288[0xb] = fVar98;
                                    if (iVar46 < iVar35) {
                                        if (iVar74 < iVar35) {
                                            if (iVar68 < iVar35) {
                                                fVar98 = *(iVar35 * iVar76 * -4 + iVar6);
                                            }
                                            else {
                                                fVar98 = *(arg3 + -(iVar81 + uVar18 * -8) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + (iVar81 + uVar18 * -8) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(arg3 + iVar35 * iVar76 * 4);
                                    }
                                    pfStack_288[0xc] = fVar98;
                                    if (iVar46 < iVar61) {
                                        if (iVar74 < iVar61) {
                                            if (iVar68 < iVar61) {
                                                fVar98 = *(iVar35 * iVar76 * -4 + iVar94);
                                            }
                                            else {
                                                fVar98 = *(arg3 + (iVar45 + iVar8 + 2 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar72 + (iVar81 + uVar18 * -8) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar4 + iVar35 * iVar76 * 4);
                                    }
                                    pfStack_288[0xd] = fVar98;
                                    if (iVar46 < iVar56) {
                                        if (iVar74 < iVar56) {
                                            if (iVar68 < iVar56) {
                                                fVar98 = *(iVar35 * iVar76 * -4 + iVar6 + iVar76 * -0x10);
                                            }
                                            else {
                                                fVar98 = *(arg3 + (iVar45 + iVar8 + 4 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar95 + (iVar81 + uVar18 * -8) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(arg3 + iVar76 * 0x10 + iVar35 * iVar76 * 4);
                                    }
                                    pfStack_288[0xe] = fVar98;
                                    if (iVar46 < iVar53) {
                                        if (iVar74 < iVar53) {
                                            if (iVar68 < iVar53) {
                                                fVar98 = *(iVar35 * iVar76 * -4 + iVar20);
                                            }
                                            else {
                                                fVar98 = *(arg3 + (iVar45 + iVar8 + 6 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar96 + (uVar18 * -8 + iVar81) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar7 + iVar35 * iVar76 * 4);
                                    }
                                    pfStack_288[0xf] = fVar98;
                                    iVar45 = uVar18 * 0xc;
                                    iVar35 = iVar9 + iVar45;
                                    if (iVar46 < iVar35) {
                                        if (iVar74 < iVar35) {
                                            if (iVar68 < iVar35) {
                                                fVar98 = *(arg3 + (iVar45 - iVar16) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar45 - iVar16) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + (iVar45 - iVar17) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(arg3 + -(iVar45 - iVar17) * iVar76 * 4);
                                    }
                                    pfStack_288[0x10] = fVar98;
                                    iVar61 = iVar9 + 3 + iVar45;
                                    if (iVar46 < iVar61) {
                                        if (iVar74 < iVar61) {
                                            if (iVar68 < iVar61) {
                                                fVar98 = *(iVar5 + (iVar45 - iVar16) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar19 + -(iVar45 - iVar16) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar5 + (iVar45 - iVar17) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar19 + -(iVar45 - iVar17) * iVar76 * 4);
                                    }
                                    pfStack_288[0x11] = fVar98;
                                    iVar56 = iVar9 + 6 + iVar45;
                                    if (iVar46 < iVar56) {
                                        if (iVar74 < iVar56) {
                                            if (iVar68 < iVar56) {
                                                fVar98 = *(iVar7 + (iVar45 - iVar16) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar96 + -(iVar45 - iVar16) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar7 + (iVar45 - iVar17) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar96 + -(iVar45 - iVar17) * iVar76 * 4);
                                    }
                                    pfStack_288[0x12] = fVar98;
                                    iVar53 = iVar9 + 9 + iVar45;
                                    if (iVar46 < iVar53) {
                                        if (iVar74 < iVar53) {
                                            if (iVar68 < iVar53) {
                                                fVar98 = *(iVar97 + (iVar45 - iVar16) * iVar76 * 4);
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar22 + -(iVar45 - iVar16) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar97 + (iVar45 - iVar17) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = *(iVar22 + -(iVar45 - iVar17) * iVar76 * 4);
                                    }
                                    pfStack_288[0x13] = fVar98;
                                    if (iVar46 < iVar35) {
                                        if (iVar74 < iVar35) {
                                            if (iVar68 < iVar35) {
                                                fVar98 = *(iVar36 * iVar2 * -4 + iVar6 + iVar33 * -4);
                                            }
                                            else {
                                                fVar98 = *(arg3 + (iVar45 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + -(iVar45 - iVar89) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(arg3 + iVar33 * 4 + iVar36 * iVar2 * 4);
                                    }
                                    pfStack_288[0x14] = fVar98;
                                    if (iVar46 < iVar61) {
                                        if (iVar74 < iVar61) {
                                            if (iVar68 < iVar61) {
                                                fVar98 = *(iVar36 * iVar2 * -4 + iVar73 + iVar33 * -4);
                                            }
                                            else {
                                                fVar98 = *(iVar5 + (iVar45 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar19 + -(iVar45 - iVar89) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar5 + iVar33 * 4 + iVar36 * iVar2 * 4);
                                    }
                                    pfStack_288[0x15] = fVar98;
                                    if (iVar46 < iVar56) {
                                        if (iVar74 < iVar56) {
                                            if (iVar68 < iVar56) {
                                                fVar98 = *(iVar36 * iVar2 * -4 + iVar20 + iVar33 * -4);
                                            }
                                            else {
                                                fVar98 = *(iVar7 + (iVar45 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar96 + -(iVar45 - iVar89) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar7 + iVar33 * 4 + iVar36 * iVar2 * 4);
                                    }
                                    pfStack_288[0x16] = fVar98;
                                    if (iVar46 < iVar53) {
                                        if (iVar74 < iVar53) {
                                            if (iVar68 < iVar53) {
                                                fVar98 = *(iVar36 * iVar2 * -4 + iVar33 * -4 + iVar6 + iVar76 * -0x24);
                                            }
                                            else {
                                                fVar98 = *(iVar97 + (iVar45 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar22 + -(iVar45 - iVar89) * iVar76 * 4);
                                        }
                                    }
                                    else {
                                        fVar98 = 0.0 - *(iVar97 + iVar33 * 4 + iVar36 * iVar2 * 4);
                                    }
                                    pfStack_288[0x17] = fVar98;
                                    pfStack_288 = pfStack_288 + 0x18;
                                    uVar18 = uVar18 + 1;
                                } while (uVar18 < (uVar23 >> 0x1e) + 3 + iVar63 >> 2);
                                iVar25 = iVar25 + iVar50;
                                uVar12 = uVar12 + 1;
                                if (uVar54 <= uVar12) goto code_r0x00018004ae05;
                            }
                            iVar25 = iVar25 + iVar50;
                            uVar12 = uVar12 + 1;
                        } while (uVar12 < uVar54);
                    }
code_r0x00018004ae05:
                    uVar54 = uVar54 << 2;
                    uVar12 = uVar15;
                    while( true ) {
                        uStack_6f0 = uVar29;
                        if (uStack_6f0 <= uVar12) {
                            uVar14 = uVar14 & 0xffffffff;
                            goto joined_r0x00018004ae49;
                        }
                        uVar15 = uVar12 + 2;
                        if (uStack_6f0 == uVar15) break;
                        if (uStack_6f0 == uVar12 + 4) goto code_r0x000180046ce1;
code_r0x000180046d04:
                        uStack_638 = 0;
                        uVar12 = uVar12 + 3;
                        iVar80 = 1 << (uVar12 & 0x1f);
                        iVar76 = 1 << (arg4 - uVar12 & 0x1f);
                        if (0 < uVar54) {
                            iVar25 = iVar34 * iVar63;
                            iVar74 = ((iVar80 >> 1) >> 0x1e) + iVar80 >> 2;
                            iVar75 = -iVar74;
                            iVar68 = iVar80 / 2;
                            iVar69 = -iVar68;
                            iVar46 = ((iVar80 * 3 >> 1) >> 0x1e) + iVar80 * 3 >> 2;
                            iVar67 = -iVar46;
                            iVar3 = arg3 + iVar76 * 4;
                            iVar21 = arg3 + iVar76 * -4;
                            iVar26 = arg3 + iVar76 * -8;
                            iVar4 = arg3 + iVar76 * 8;
                            iVar94 = iVar76 * 3;
                            iVar47 = arg3 + iVar76 * -0xc;
                            iVar5 = arg3 + iVar76 * 0xc;
                            iVar6 = arg3 + iVar80 * iVar76 * 4;
                            iVar30 = iVar76 * -0xc + iVar6;
                            iVar37 = iVar6 + iVar76 * -8;
                            iVar7 = arg3 + iVar76 * 0x10;
                            iVar38 = iVar6 + iVar76 * -0x10;
                            iVar77 = iVar76 * -0x10 + arg3;
                            iVar95 = iVar76 * 6;
                            iVar2 = arg3 + iVar76 * 0x18;
                            iVar39 = iVar6 + iVar76 * -0x18;
                            iVar48 = iVar76 * -0x18 + arg3;
                            iVar40 = arg3 + iVar76 * -0x24;
                            iVar49 = iVar76 * 0x24 + arg3;
                            iVar70 = iVar76 * -0x20 + arg3;
                            iVar19 = arg3 + iVar76 * 0x30;
                            iVar41 = iVar6 + iVar76 * -0x30;
                            iVar62 = iVar76 * -0x30 + arg3;
                            iVar96 = iVar76 * 5;
                            iVar33 = iVar76 * -0x14 + arg3;
                            iVar20 = arg3 + iVar76 * 0x14;
                            iVar78 = iVar76 * -0x28 + arg3;
                            iVar22 = arg3 + iVar76 * 0x28;
                            iVar97 = iVar76 * 7;
                            iVar90 = arg3 + iVar76 * -0x3c;
                            iVar42 = iVar76 * 0x3c + arg3;
                            iVar91 = iVar76 * -0x48 + arg3;
                            iVar71 = arg3 + iVar76 * 0x48;
                            iVar43 = iVar76 * -0x1c + arg3;
                            iVar72 = arg3 + iVar76 * 0x1c;
                            iVar92 = iVar76 * -0x38 + arg3;
                            iVar73 = arg3 + iVar76 * 0x38;
                            iVar93 = arg3 + iVar76 * -0x54;
                            iVar44 = iVar76 * 0x54 + arg3;
                            do {
                                while (uStack_108 = 0, 0 < iVar63) {
                                    iVar64 = iVar25 - iVar74;
                                    iVar65 = iVar68 + -iVar25;
                                    iVar79 = -iVar25 + iVar46;
                                    iVar82 = iVar25;
                                    iVar27 = iVar94 * iVar82;
                                    iVar31 = iVar76 * iVar82;
                                    iVar8 = iVar25 * 2;
                                    iVar53 = iVar46 + iVar25 * -2;
                                    iVar57 = iVar95 * iVar82;
                                    iVar61 = iVar68 + iVar25 * -2;
                                    iVar58 = iVar25 * -2 + iVar74;
                                    iVar9 = iVar25 * 3;
                                    iVar83 = iVar46 + iVar25 * -3;
                                    iVar84 = iVar68 + iVar25 * -3;
                                    iVar85 = iVar74 + iVar25 * -3;
                                    iVar80 = iVar25 * 4;
                                    iVar86 = iVar46 + iVar25 * -4;
                                    iVar60 = iVar68 + iVar25 * -4;
                                    iVar87 = iVar74 + iVar25 * -4;
                                    iVar16 = iVar25 * 5;
                                    iVar81 = iVar46 + iVar25 * -5;
                                    iVar32 = iVar96 * iVar82;
                                    iVar82 = iVar82 * iVar97;
                                    iVar52 = iVar68 + iVar25 * -5;
                                    iVar89 = iVar74 + iVar25 * -5;
                                    iVar56 = iVar46 + iVar25 * -6;
                                    iVar88 = iVar68 + iVar25 * -6;
                                    iVar35 = iVar74 + iVar25 * -6;
                                    iVar17 = iVar25 * 7;
                                    iVar59 = iVar46 + iVar25 * -7;
                                    iVar36 = iVar68 + iVar25 * -7;
                                    iVar45 = iVar74 + iVar25 * -7;
                                    do {
                                        iVar28 = uStack_108 * 4;
                                        iVar1 = iVar25 + iVar28;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(arg3 + (iVar28 - iVar79) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(arg3 + -(iVar28 - iVar79) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar28 + iVar64) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(arg3 + -(iVar28 + iVar64) * iVar76 * 4);
                                        }
                                        *pfStack_288 = fVar98;
                                        iVar66 = iVar25 + 1 + iVar28;
                                        if (iVar74 < iVar66) {
                                            if (iVar68 < iVar66) {
                                                if (iVar46 < iVar66) {
                                                    fVar98 = *(iVar3 + (iVar28 - iVar79) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar21 + -(iVar28 - iVar79) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar3 + (iVar28 + iVar64) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar21 + -(iVar28 + iVar64) * iVar76 * 4);
                                        }
                                        pfStack_288[1] = fVar98;
                                        iVar55 = iVar25 + 2 + iVar28;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar4 + (iVar28 - iVar79) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar26 + -(iVar28 - iVar79) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar4 + (iVar28 + iVar64) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar26 + -(iVar28 + iVar64) * iVar76 * 4);
                                        }
                                        pfStack_288[2] = fVar98;
                                        iVar51 = iVar25 + 3 + iVar28;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar5 + (iVar28 - iVar79) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar47 + -(iVar28 - iVar79) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar5 + (iVar28 + iVar64) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar47 + -(iVar28 + iVar64) * iVar76 * 4);
                                        }
                                        pfStack_288[3] = fVar98;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(iVar28 * iVar76 * -4 + iVar6 + iVar31 * -4);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar28 - iVar65) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar28 - iVar65) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar31 * 4 + iVar28 * iVar76 * 4);
                                        }
                                        pfStack_288[4] = fVar98;
                                        if (iVar74 < iVar66) {
                                            if (iVar68 < iVar66) {
                                                if (iVar46 < iVar66) {
                                                    fVar98 = *(iVar28 * iVar76 * -4 + iVar6 + iVar76 * -4 + iVar31 * -4)
                                                    ;
                                                }
                                                else {
                                                    fVar98 = *(iVar3 + (iVar28 - iVar65) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar21 + -(iVar28 - iVar65) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar3 + iVar31 * 4 + iVar28 * iVar76 * 4);
                                        }
                                        pfStack_288[5] = fVar98;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar28 * iVar76 * -4 + iVar37 + iVar31 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar4 + (iVar28 - iVar65) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar26 + -(iVar28 - iVar65) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar4 + iVar31 * 4 + iVar28 * iVar76 * 4);
                                        }
                                        pfStack_288[6] = fVar98;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar28 * iVar76 * -4 + iVar31 * -4 + iVar30);
                                                }
                                                else {
                                                    fVar98 = *(iVar5 + (iVar28 - iVar65) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar47 + -(iVar28 - iVar65) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar5 + iVar31 * 4 + iVar28 * iVar76 * 4);
                                        }
                                        pfStack_288[7] = fVar98;
                                        iVar66 = uStack_108 * 8;
                                        iVar1 = iVar66 + iVar25 * 2;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(arg3 + (iVar66 - iVar53) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar53) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 - iVar58) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(arg3 + -(iVar66 - iVar58) * iVar76 * 4);
                                        }
                                        pfStack_288[8] = fVar98;
                                        iVar55 = iVar1 + 2;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(arg3 + (iVar66 + iVar8 + 2 + iVar67) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar26 + -(iVar66 - iVar53) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 + iVar8 + 2 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar26 + -(iVar66 - iVar58) * iVar76 * 4);
                                        }
                                        pfStack_288[9] = fVar98;
                                        iVar51 = iVar1 + 4;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(arg3 + (iVar66 + iVar8 + 4 + iVar67) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar77 + -(iVar66 - iVar53) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 + iVar8 + 4 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar77 + -(iVar66 - iVar58) * iVar76 * 4);
                                        }
                                        pfStack_288[10] = fVar98;
                                        iVar24 = iVar1 + 6;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(arg3 + (iVar66 + iVar8 + 6 + iVar67) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar48 + -(iVar66 - iVar53) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 + iVar8 + 6 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar48 + -(iVar66 - iVar58) * iVar76 * 4);
                                        }
                                        pfStack_288[0xb] = fVar98;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar6);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 - iVar61) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar61) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0xc] = fVar98;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar37);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 + iVar8 + 2 + iVar69) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar26 + -(iVar66 - iVar61) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar4 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0xd] = fVar98;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar38);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 + iVar8 + 4 + iVar69) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar77 + -(iVar66 - iVar61) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar7 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0xe] = fVar98;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar39);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 + iVar8 + 6 + iVar69) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar48 + -(iVar66 - iVar61) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar2 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0xf] = fVar98;
                                        iVar66 = uStack_108 * 0xc;
                                        iVar1 = iVar9 + iVar66;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(arg3 + (iVar66 - iVar83) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar83) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 - iVar85) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(arg3 + -(iVar66 - iVar85) * iVar76 * 4);
                                        }
                                        pfStack_288[0x10] = fVar98;
                                        iVar55 = iVar66 + 3 + iVar9;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar5 + (iVar66 - iVar83) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar47 + -(iVar66 - iVar83) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar5 + (iVar66 - iVar85) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar47 + -(iVar66 - iVar85) * iVar76 * 4);
                                        }
                                        pfStack_288[0x11] = fVar98;
                                        iVar51 = iVar66 + 6 + iVar9;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar2 + (iVar66 - iVar83) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar48 + -(iVar66 - iVar83) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar2 + (iVar66 - iVar85) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar48 + -(iVar66 - iVar85) * iVar76 * 4);
                                        }
                                        pfStack_288[0x12] = fVar98;
                                        iVar24 = iVar66 + 9 + iVar9;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar49 + (iVar66 - iVar83) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar40 + -(iVar66 - iVar83) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar49 + (iVar66 - iVar85) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar40 + -(iVar66 - iVar85) * iVar76 * 4);
                                        }
                                        pfStack_288[0x13] = fVar98;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(iVar28 * iVar94 * -4 + iVar6 + iVar27 * -4);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 - iVar84) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar84) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar27 * 4 + iVar28 * iVar94 * 4);
                                        }
                                        pfStack_288[0x14] = fVar98;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar28 * iVar94 * -4 + iVar30 + iVar27 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar5 + (iVar66 - iVar84) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar47 + -(iVar66 - iVar84) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar5 + iVar27 * 4 + iVar28 * iVar94 * 4);
                                        }
                                        pfStack_288[0x15] = fVar98;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar28 * iVar94 * -4 + iVar39 + iVar27 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar2 + (iVar66 - iVar84) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar48 + -(iVar66 - iVar84) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar2 + iVar27 * 4 + iVar28 * iVar94 * 4);
                                        }
                                        pfStack_288[0x16] = fVar98;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar28 * iVar94 * -4 +
                                                              iVar27 * -4 + iVar6 + iVar76 * -0x24);
                                                }
                                                else {
                                                    fVar98 = *(iVar49 + (iVar66 - iVar84) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar40 + -(iVar66 - iVar84) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar49 + iVar27 * 4 + iVar28 * iVar94 * 4);
                                        }
                                        pfStack_288[0x17] = fVar98;
                                        iVar66 = uStack_108 * 0x10;
                                        iVar1 = iVar80 + iVar66;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(arg3 + -(iVar86 + uStack_108 * -0x10) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(arg3 + (iVar86 + uStack_108 * -0x10) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar87 + uStack_108 * -0x10) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(arg3 + (iVar87 + uStack_108 * -0x10) * iVar76 * 4);
                                        }
                                        pfStack_288[0x18] = fVar98;
                                        iVar55 = iVar80 + 4 + iVar66;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(arg3 + (iVar66 + iVar80 + 4 + iVar67) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar77 + (iVar86 + uStack_108 * -0x10) * iVar76 * 4
                                                                    );
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 + iVar80 + 4 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar77 + (iVar87 + uStack_108 * -0x10) * iVar76 * 4);
                                        }
                                        pfStack_288[0x19] = fVar98;
                                        iVar51 = iVar80 + 8 + iVar66;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(arg3 + (iVar66 + iVar80 + 8 + iVar67) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar70 + (iVar86 + uStack_108 * -0x10) * iVar76 * 4
                                                                    );
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 + iVar80 + 8 + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar70 + (iVar87 + uStack_108 * -0x10) * iVar76 * 4);
                                        }
                                        pfStack_288[0x1a] = fVar98;
                                        iVar24 = iVar80 + 0xc + iVar66;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(arg3 + (iVar66 + iVar80 + 0xc + iVar67) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar62 + (iVar86 + uStack_108 * -0x10) * iVar76 * 4
                                                                    );
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 + iVar80 + 0xc + iVar75) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar62 + (iVar87 + uStack_108 * -0x10) * iVar76 * 4);
                                        }
                                        pfStack_288[0x1b] = fVar98;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar6);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + -(iVar60 + uStack_108 * -0x10) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar60 + uStack_108 * -0x10) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0x1c] = fVar98;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar38);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 + iVar80 + 4 + iVar69) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar77 + (iVar60 + uStack_108 * -0x10) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar7 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0x1d] = fVar98;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar6 + iVar76 * -0x20);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 + iVar80 + 8 + iVar69) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar70 + (iVar60 + uStack_108 * -0x10) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar76 * 0x20 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0x1e] = fVar98;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar1 * iVar76 * -4 + iVar41);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 + iVar80 + 0xc + iVar69) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar62 + (uStack_108 * -0x10 + iVar60) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar19 + iVar1 * iVar76 * 4);
                                        }
                                        pfStack_288[0x1f] = fVar98;
                                        iVar66 = uStack_108 * 0x14;
                                        iVar1 = iVar16 + iVar66;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(arg3 + (iVar66 - iVar81) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar81) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(arg3 + -(iVar66 - iVar89) * iVar76 * 4);
                                        }
                                        pfStack_288[0x20] = fVar98;
                                        iVar55 = iVar16 + 5 + iVar66;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar20 + (iVar66 - iVar81) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar33 + -(iVar66 - iVar81) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar20 + (iVar66 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar33 + -(iVar66 - iVar89) * iVar76 * 4);
                                        }
                                        pfStack_288[0x21] = fVar98;
                                        iVar51 = iVar16 + 10 + iVar66;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar22 + (iVar66 - iVar81) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar78 + -(iVar66 - iVar81) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar22 + (iVar66 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar78 + -(iVar66 - iVar89) * iVar76 * 4);
                                        }
                                        pfStack_288[0x22] = fVar98;
                                        iVar24 = iVar16 + 0xf + iVar66;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar42 + (iVar66 - iVar81) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar90 + -(iVar66 - iVar81) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar42 + (iVar66 - iVar89) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar90 + -(iVar66 - iVar89) * iVar76 * 4);
                                        }
                                        pfStack_288[0x23] = fVar98;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(iVar28 * iVar96 * -4 + iVar6 + iVar32 * -4);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 - iVar52) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar52) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar32 * 4 + iVar28 * iVar96 * 4);
                                        }
                                        pfStack_288[0x24] = fVar98;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar28 * iVar96 * -4 +
                                                              iVar6 + iVar76 * -0x14 + iVar32 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar20 + (iVar66 - iVar52) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar33 + -(iVar66 - iVar52) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar20 + iVar32 * 4 + iVar28 * iVar96 * 4);
                                        }
                                        pfStack_288[0x25] = fVar98;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar28 * iVar96 * -4 +
                                                              iVar6 + iVar76 * -0x28 + iVar32 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar22 + (iVar66 - iVar52) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar78 + -(iVar66 - iVar52) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar22 + iVar32 * 4 + iVar28 * iVar96 * 4);
                                        }
                                        pfStack_288[0x26] = fVar98;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar28 * iVar96 * -4 +
                                                              iVar32 * -4 + iVar6 + iVar76 * -0x3c);
                                                }
                                                else {
                                                    fVar98 = *(iVar42 + (iVar66 - iVar52) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar90 + -(iVar66 - iVar52) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar42 + iVar32 * 4 + iVar28 * iVar96 * 4);
                                        }
                                        pfStack_288[0x27] = fVar98;
                                        iVar66 = uStack_108 * 0x18;
                                        iVar1 = iVar25 * 6 + uStack_108 * 0x18;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(arg3 + (iVar66 - iVar56) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar56) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 - iVar35) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(arg3 + -(iVar66 - iVar35) * iVar76 * 4);
                                        }
                                        pfStack_288[0x28] = fVar98;
                                        iVar55 = iVar1 + 6;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar2 + (iVar66 - iVar56) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar48 + -(iVar66 - iVar56) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar2 + (iVar66 - iVar35) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar48 + -(iVar66 - iVar35) * iVar76 * 4);
                                        }
                                        pfStack_288[0x29] = fVar98;
                                        iVar51 = iVar1 + 0xc;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar19 + (iVar66 - iVar56) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar62 + -(iVar66 - iVar56) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar19 + (iVar66 - iVar35) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar62 + -(iVar66 - iVar35) * iVar76 * 4);
                                        }
                                        pfStack_288[0x2a] = fVar98;
                                        iVar24 = iVar1 + 0x12;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar71 + (iVar66 - iVar56) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar91 + -(iVar66 - iVar56) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar71 + (iVar66 - iVar35) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar91 + -(iVar66 - iVar35) * iVar76 * 4);
                                        }
                                        pfStack_288[0x2b] = fVar98;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(iVar28 * iVar95 * -4 + iVar6 + iVar57 * -4);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 - iVar88) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar88) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar57 * 4 + iVar28 * iVar95 * 4);
                                        }
                                        pfStack_288[0x2c] = fVar98;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar28 * iVar95 * -4 + iVar39 + iVar57 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar2 + (iVar66 - iVar88) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar48 + -(iVar66 - iVar88) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar2 + iVar57 * 4 + iVar28 * iVar95 * 4);
                                        }
                                        pfStack_288[0x2d] = fVar98;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar28 * iVar95 * -4 + iVar41 + iVar57 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar19 + (iVar66 - iVar88) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar62 + -(iVar66 - iVar88) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar19 + iVar57 * 4 + iVar28 * iVar95 * 4);
                                        }
                                        pfStack_288[0x2e] = fVar98;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar28 * iVar95 * -4 +
                                                              iVar57 * -4 + iVar6 + iVar76 * -0x48);
                                                }
                                                else {
                                                    fVar98 = *(iVar71 + (iVar66 - iVar88) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar91 + -(iVar66 - iVar88) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar71 + iVar57 * 4 + iVar28 * iVar95 * 4);
                                        }
                                        pfStack_288[0x2f] = fVar98;
                                        iVar66 = uStack_108 * 0x1c;
                                        iVar1 = iVar17 + iVar66;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(arg3 + (iVar66 - iVar59) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar59) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + (iVar66 - iVar45) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(arg3 + -(iVar66 - iVar45) * iVar76 * 4);
                                        }
                                        pfStack_288[0x30] = fVar98;
                                        iVar55 = iVar17 + 7 + iVar66;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar72 + (iVar66 - iVar59) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar43 + -(iVar66 - iVar59) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar72 + (iVar66 - iVar45) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar43 + -(iVar66 - iVar45) * iVar76 * 4);
                                        }
                                        pfStack_288[0x31] = fVar98;
                                        iVar51 = iVar17 + 0xe + iVar66;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar73 + (iVar66 - iVar59) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar92 + -(iVar66 - iVar59) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar73 + (iVar66 - iVar45) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar92 + -(iVar66 - iVar45) * iVar76 * 4);
                                        }
                                        pfStack_288[0x32] = fVar98;
                                        iVar24 = iVar17 + 0x15 + iVar66;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar44 + (iVar66 - iVar59) * iVar76 * 4);
                                                }
                                                else {
                                                    fVar98 = 0.0 - *(iVar93 + -(iVar66 - iVar59) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar44 + (iVar66 - iVar45) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = *(iVar93 + -(iVar66 - iVar45) * iVar76 * 4);
                                        }
                                        pfStack_288[0x33] = fVar98;
                                        if (iVar74 < iVar1) {
                                            if (iVar68 < iVar1) {
                                                if (iVar46 < iVar1) {
                                                    fVar98 = *(iVar28 * iVar97 * -4 + iVar6 + iVar82 * -4);
                                                }
                                                else {
                                                    fVar98 = *(arg3 + (iVar66 - iVar36) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(arg3 + -(iVar66 - iVar36) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(arg3 + iVar82 * 4 + iVar28 * iVar97 * 4);
                                        }
                                        pfStack_288[0x34] = fVar98;
                                        if (iVar74 < iVar55) {
                                            if (iVar68 < iVar55) {
                                                if (iVar46 < iVar55) {
                                                    fVar98 = *(iVar28 * iVar97 * -4 +
                                                              iVar6 + iVar76 * -0x1c + iVar82 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar72 + (iVar66 - iVar36) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar43 + -(iVar66 - iVar36) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar72 + iVar82 * 4 + iVar28 * iVar97 * 4);
                                        }
                                        pfStack_288[0x35] = fVar98;
                                        if (iVar74 < iVar51) {
                                            if (iVar68 < iVar51) {
                                                if (iVar46 < iVar51) {
                                                    fVar98 = *(iVar28 * iVar97 * -4 +
                                                              iVar6 + iVar76 * -0x38 + iVar82 * -4);
                                                }
                                                else {
                                                    fVar98 = *(iVar73 + (iVar66 - iVar36) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar92 + -(iVar66 - iVar36) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar73 + iVar82 * 4 + iVar28 * iVar97 * 4);
                                        }
                                        pfStack_288[0x36] = fVar98;
                                        if (iVar74 < iVar24) {
                                            if (iVar68 < iVar24) {
                                                if (iVar46 < iVar24) {
                                                    fVar98 = *(iVar28 * iVar97 * -4 +
                                                              iVar82 * -4 + iVar6 + iVar76 * -0x54);
                                                }
                                                else {
                                                    fVar98 = *(iVar44 + (iVar66 - iVar36) * iVar76 * 4);
                                                }
                                            }
                                            else {
                                                fVar98 = 0.0 - *(iVar93 + -(iVar66 - iVar36) * iVar76 * 4);
                                            }
                                        }
                                        else {
                                            fVar98 = 0.0 - *(iVar44 + iVar82 * 4 + iVar28 * iVar97 * 4);
                                        }
                                        pfStack_288[0x37] = fVar98;
                                        pfStack_288 = pfStack_288 + 0x38;
                                        uStack_108 = uStack_108 + 1;
                                    } while (uStack_108 < (uVar23 >> 0x1e) + 3 + iVar63 >> 2);
                                    iVar25 = iVar25 + iVar50;
                                    uStack_638 = uStack_638 + 1;
                                    if (uVar54 <= uStack_638) goto code_r0x00018004aed3;
                                }
                                iVar25 = iVar25 + iVar50;
                                uStack_638 = uStack_638 + 1;
                            } while (uStack_638 < uVar54);
                        }
code_r0x00018004aed3:
                        uVar29 = uStack_6f0;
                        uVar54 = uVar54 << 3;
                    }
                } while( true );
            }
joined_r0x00018004ae49:
            iVar34 = iVar34 + 1;
        } while (iVar34 < iVar11);
    }
    iVar34 = (1 << (uVar10 & 0x1f)) * 8;
    iVar63 = *(arg1 + 0x18);
    if (*(arg1 + 0x18) <= iVar34) {
        iVar63 = iVar34;
    }
    *(arg1 + 0x18) = iVar63;
    return ((1 << (uVar29 & 0x1f)) << 3) + pfVar13;
}

