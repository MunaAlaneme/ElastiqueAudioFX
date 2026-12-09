
int64_t fcn.180060e84(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int iVar2;
    int64_t iVar3;
    int iVar4;
    int iVar5;
    uint8_t uVar6;
    int iVar7;
    int iVar8;
    uint32_t uVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    int iVar19;
    int iVar20;
    int iVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int iVar26;
    uint64_t uVar27;
    int64_t iVar28;
    int64_t iVar29;
    int64_t iVar30;
    int64_t iVar31;
    int64_t iVar32;
    int64_t iVar33;
    int64_t iVar34;
    int64_t iVar35;
    int64_t iVar36;
    int64_t iVar37;
    int iVar38;
    int iVar39;
    int iVar40;
    int iVar41;
    int iVar42;
    int iVar43;
    int iVar44;
    int iVar45;
    int iVar46;
    int iVar47;
    int iVar48;
    int iVar49;
    int iVar50;
    int iVar51;
    int iVar52;
    int iVar53;
    int iVar54;
    int64_t iVar55;
    int64_t iVar56;
    int64_t iVar57;
    int64_t iVar58;
    uint32_t uVar59;
    int iVar60;
    int64_t iVar61;
    int64_t iVar62;
    int64_t iVar63;
    int iVar64;
    int iVar65;
    int iVar66;
    int iVar67;
    int iVar68;
    int iVar69;
    int iVar70;
    int iVar71;
    int iVar72;
    int iVar73;
    int64_t iVar74;
    int64_t iVar75;
    int64_t iVar76;
    int64_t iVar77;
    int iVar78;
    int iVar79;
    int iVar80;
    int iVar81;
    int64_t iVar82;
    int iVar83;
    int iVar84;
    int iVar85;
    int iVar86;
    int iVar87;
    uint32_t uVar88;
    int iVar89;
    int iVar90;
    int iVar91;
    int64_t iVar92;
    int64_t iVar93;
    int64_t iVar94;
    int64_t iVar95;
    int iVar96;
    uint32_t uVar97;
    int iVar98;
    int64_t iVar99;
    float fVar100;
    int in_stack_00000028;
    int64_t in_stack_00000030;
    float *pfStack_440;
    uint32_t uStack_198;
    uint32_t uStack_148;
    uint32_t uStack_68;
    int iStack_60;
    int iStack_58;
    
    uVar27 = arg2 & 0xffffffff;
    iVar12 = arg2;
    iVar41 = *(iVar12 * 4 + 0x18032b0fc);
    uVar59 = iVar12 - iVar41;
    if (uVar59 < 0x12) {
        *(arg1 + 0x30) = in_stack_00000030;
        pfStack_440 = fcn.18005ead8(uVar59,arg3,arg4 & 0xffffffffU,in_stack_00000030);
        iVar83 = 1 << (uVar59 & 0x1f);
        *(arg1 + 0x18) = iVar83 * 8 + 0x1fU & 0xffffffe0;
    }
    else {
        pfStack_440 = fcn.180060e84(arg1,uVar59,arg3,arg4 & 0xffffffffU);
        iVar83 = 1 << (uVar59 & 0x1f);
    }
    *(arg1 + 0x70 + in_stack_00000028 * 8) = pfStack_440;
    iVar74 = ((1 << (uVar27 & 0x1f)) << 3) + pfStack_440;
    uVar6 = *(iVar12 * 4 + 0x18032b15c);
    iVar41 = 1 << (uVar6 - iVar41 & 0x1f);
    if (0 < iVar83) {
        iVar12 = 0;
        do {
            uVar97 = 1;
            uStack_198 = uVar27;
            if (uVar59 < uStack_198) {
                if (uStack_198 == uVar59 + 2) {
                    uVar88 = uVar59 + 2;
                    goto code_r0x000180063b3b;
                }
                uVar9 = uVar59;
                if (uStack_198 != uVar59 + 4) goto code_r0x00018006100a;
code_r0x000180060fbf:
                uVar88 = uVar9 + 2;
code_r0x000180063b3b:
                do {
                    uVar9 = uVar88;
                    iVar7 = 1 << (uVar9 & 0x1f);
                    uVar88 = 0;
                    iVar81 = 0;
                    iVar95 = 1 << (arg4 - uVar9 & 0x1f);
                    if (0 < uVar97) {
                        do {
                            while (iVar39 = iVar12 * iVar41 + iVar81, iVar41 < 1) {
                                iVar81 = iVar81 + iVar83;
                                uVar88 = uVar88 + 1;
                                if (uVar97 <= uVar88) goto code_r0x000180064efa;
                            }
                            iVar8 = ((iVar7 >> 1) >> 0x1e) + iVar7 >> 2;
                            iVar10 = iVar8 - iVar39;
                            iVar25 = iVar39 - iVar8;
                            iVar11 = iVar7 / 2;
                            iStack_60 = iVar39 - iVar11;
                            iVar96 = iVar11 - iVar39;
                            iVar26 = ((iVar7 * 3 >> 1) >> 0x1e) + iVar7 * 3 >> 2;
                            iStack_58 = iVar39 - iVar26;
                            iVar43 = iVar26 - iVar39;
                            iVar61 = -iVar95;
                            iVar1 = iVar95 * 3;
                            iVar62 = iVar95 * -2;
                            iVar63 = iVar95 * -3;
                            iVar60 = iVar7 - iVar39;
                            iVar4 = iVar39 * 2;
                            uStack_68 = 0;
                            iVar44 = iVar26 + iVar39 * -2;
                            iVar5 = iVar39 * 3;
                            iVar45 = iVar7 + iVar39 * -2;
                            iVar46 = iVar11 + iVar39 * -2;
                            iVar47 = iVar8 + iVar39 * -2;
                            iVar56 = iVar95 * -4;
                            iVar57 = iVar95 * -6;
                            iVar48 = iVar5 - iVar26;
                            iVar49 = iVar26 + iVar39 * -3;
                            iVar50 = iVar5 - iVar8;
                            iVar51 = iVar7 + iVar39 * -3;
                            iVar52 = iVar5 - iVar11;
                            iVar53 = iVar11 + iVar39 * -3;
                            iVar54 = iVar8 + iVar39 * -3;
                            iVar3 = iVar95 * 9;
                            iVar58 = iVar95 * -9;
                            iVar77 = iVar39;
                            iVar99 = iVar95 * iVar77;
                            iVar40 = 0;
                            do {
                                if (iVar8 < iVar39) {
                                    if (iVar11 < iVar39) {
                                        if (iVar26 < iVar39) {
                                            fVar100 = *(arg3 + iStack_58 * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar43 - iVar40) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar25 * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + (iVar10 - iVar40) * iVar95 * 4);
                                }
                                *pfStack_440 = fVar100;
                                iVar13 = iVar39 + 1;
                                if (iVar8 < iVar13) {
                                    if (iVar11 < iVar13) {
                                        if (iVar26 < iVar13) {
                                            fVar100 = *(arg3 + (iStack_58 * iVar95 + iVar95) * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar43 - iVar40) * iVar95 + iVar61) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar25 * iVar95 + iVar95) * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar10 - iVar40) * iVar95 + iVar61) * 4);
                                }
                                pfStack_440[1] = fVar100;
                                iVar87 = iVar39 + 2;
                                if (iVar8 < iVar87) {
                                    if (iVar11 < iVar87) {
                                        if (iVar26 < iVar87) {
                                            fVar100 = *(arg3 + (iStack_58 * iVar95 + iVar95 * 2) * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar43 - iVar40) * iVar95 + iVar62) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar25 * iVar95 + iVar95 * 2) * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar10 - iVar40) * iVar95 + iVar62) * 4);
                                }
                                pfStack_440[2] = fVar100;
                                iVar86 = iVar39 + 3;
                                if (iVar8 < iVar86) {
                                    if (iVar11 < iVar86) {
                                        if (iVar26 < iVar86) {
                                            fVar100 = *(arg3 + (iStack_58 * iVar95 + iVar1) * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar43 - iVar40) * iVar95 + iVar63) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar25 * iVar95 + iVar1) * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar10 - iVar40) * iVar95 + iVar63) * 4);
                                }
                                pfStack_440[3] = fVar100;
                                if (iVar8 < iVar39) {
                                    if (iVar11 < iVar39) {
                                        if (iVar26 < iVar39) {
                                            fVar100 = *(arg3 + (iVar60 - iVar40) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + iStack_60 * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar96 - iVar40) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar40 * iVar95 + iVar99) * 4);
                                }
                                pfStack_440[4] = fVar100;
                                if (iVar8 < iVar13) {
                                    if (iVar11 < iVar13) {
                                        if (iVar26 < iVar13) {
                                            fVar100 = *(arg3 + ((iVar60 - iVar40) * iVar95 + iVar61) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + (iStack_60 * iVar95 + iVar95) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar96 - iVar40) * iVar95 + iVar61) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar40 * iVar95 + iVar95 + iVar99) * 4);
                                }
                                pfStack_440[5] = fVar100;
                                if (iVar8 < iVar87) {
                                    if (iVar11 < iVar87) {
                                        if (iVar26 < iVar87) {
                                            fVar100 = *(arg3 + ((iVar60 - iVar40) * iVar95 + iVar62) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + (iStack_60 * iVar95 + iVar95 * 2) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar96 - iVar40) * iVar95 + iVar62) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar40 * iVar95 + iVar99 + iVar95 * 2) * 4);
                                }
                                pfStack_440[6] = fVar100;
                                if (iVar8 < iVar86) {
                                    if (iVar11 < iVar86) {
                                        if (iVar26 < iVar86) {
                                            fVar100 = *(arg3 + ((iVar60 - iVar40) * iVar95 + iVar63) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + (iStack_60 * iVar95 + iVar1) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar96 - iVar40) * iVar95 + iVar63) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar40 * iVar95 + iVar1 + iVar99) * 4);
                                }
                                pfStack_440[7] = fVar100;
                                iVar13 = iVar4 + iVar40 * 2;
                                if (iVar8 < iVar13) {
                                    if (iVar11 < iVar13) {
                                        if (iVar26 < iVar13) {
                                            fVar100 = *(arg3 + ((iVar4 - iVar26) + iVar40 * 2) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar44 + iVar40 * -2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar4 - iVar8) + iVar40 * 2) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + (iVar47 + iVar40 * -2) * iVar95 * 4);
                                }
                                pfStack_440[8] = fVar100;
                                iVar87 = iVar13 + 2;
                                if (iVar8 < iVar87) {
                                    if (iVar11 < iVar87) {
                                        if (iVar26 < iVar87) {
                                            fVar100 = *(arg3 + (((iVar4 + 2) - iVar26) + iVar40 * 2) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar44 + iVar40 * -2) * iVar95 + iVar62) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (((iVar4 + 2) - iVar8) + iVar40 * 2) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar47 + iVar40 * -2) * iVar95 + iVar62) * 4);
                                }
                                pfStack_440[9] = fVar100;
                                iVar86 = iVar13 + 4;
                                if (iVar8 < iVar86) {
                                    if (iVar11 < iVar86) {
                                        if (iVar26 < iVar86) {
                                            fVar100 = *(arg3 + (((iVar4 + 4) - iVar26) + iVar40 * 2) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar44 + iVar40 * -2) * iVar95 + iVar56) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (((iVar4 + 4) - iVar8) + iVar40 * 2) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar47 + iVar40 * -2) * iVar95 + iVar56) * 4);
                                }
                                pfStack_440[10] = fVar100;
                                iVar79 = iVar13 + 6;
                                if (iVar8 < iVar79) {
                                    if (iVar11 < iVar79) {
                                        if (iVar26 < iVar79) {
                                            fVar100 = *(arg3 + (((iVar4 + 6) - iVar26) + iVar40 * 2) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar44 + iVar40 * -2) * iVar95 + iVar57) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (((iVar4 + 6) - iVar8) + iVar40 * 2) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar47 + iVar40 * -2) * iVar95 + iVar57) * 4);
                                }
                                pfStack_440[0xb] = fVar100;
                                if (iVar8 < iVar13) {
                                    if (iVar11 < iVar13) {
                                        if (iVar26 < iVar13) {
                                            fVar100 = *(arg3 + (iVar45 + iVar40 * -2) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + ((iVar4 - iVar11) + iVar40 * 2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar46 + iVar40 * -2) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + iVar13 * iVar95 * 4);
                                }
                                pfStack_440[0xc] = fVar100;
                                if (iVar8 < iVar87) {
                                    if (iVar11 < iVar87) {
                                        if (iVar26 < iVar87) {
                                            fVar100 = *(arg3 + ((iVar45 + iVar40 * -2) * iVar95 + iVar62) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + (((iVar4 + 2) - iVar11) + iVar40 * 2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar46 + iVar40 * -2) * iVar95 + iVar62) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar13 * iVar95 + iVar95 * 2) * 4);
                                }
                                pfStack_440[0xd] = fVar100;
                                if (iVar8 < iVar86) {
                                    if (iVar11 < iVar86) {
                                        if (iVar26 < iVar86) {
                                            fVar100 = *(arg3 + ((iVar45 + iVar40 * -2) * iVar95 + iVar56) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + (((iVar4 + 4) - iVar11) + iVar40 * 2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar46 + iVar40 * -2) * iVar95 + iVar56) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar13 * iVar95 + iVar95 * 4) * 4);
                                }
                                pfStack_440[0xe] = fVar100;
                                if (iVar8 < iVar79) {
                                    if (iVar11 < iVar79) {
                                        if (iVar26 < iVar79) {
                                            fVar100 = *(arg3 + ((iVar40 * -2 + iVar45) * iVar95 + iVar57) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + (((iVar4 + 6) - iVar11) + iVar40 * 2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar40 * -2 + iVar46) * iVar95 + iVar57) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar13 * iVar95 + iVar95 * 6) * 4);
                                }
                                pfStack_440[0xf] = fVar100;
                                iVar13 = iVar40 * 3;
                                iVar87 = iVar5 + iVar13;
                                if (iVar8 < iVar87) {
                                    if (iVar11 < iVar87) {
                                        if (iVar26 < iVar87) {
                                            fVar100 = *(arg3 + (iVar13 + iVar48) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar49 + iVar40 * -3) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar13 + iVar50) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + (iVar54 + iVar40 * -3) * iVar95 * 4);
                                }
                                pfStack_440[0x10] = fVar100;
                                iVar86 = iVar5 + 3 + iVar13;
                                if (iVar8 < iVar86) {
                                    if (iVar11 < iVar86) {
                                        if (iVar26 < iVar86) {
                                            fVar100 = *(arg3 + ((iVar13 + iVar48) * iVar95 + iVar1) * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar49 + iVar40 * -3) * iVar95 + iVar63) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar13 + iVar50) * iVar95 + iVar1) * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar54 + iVar40 * -3) * iVar95 + iVar63) * 4);
                                }
                                pfStack_440[0x11] = fVar100;
                                iVar79 = iVar5 + 6 + iVar13;
                                if (iVar8 < iVar79) {
                                    if (iVar11 < iVar79) {
                                        if (iVar26 < iVar79) {
                                            fVar100 = *(arg3 + ((iVar13 + iVar48) * iVar95 + iVar95 * 6) * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar49 + iVar40 * -3) * iVar95 + iVar57) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar13 + iVar50) * iVar95 + iVar95 * 6) * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar54 + iVar40 * -3) * iVar95 + iVar57) * 4);
                                }
                                pfStack_440[0x12] = fVar100;
                                iVar80 = iVar5 + 9 + iVar13;
                                if (iVar8 < iVar80) {
                                    if (iVar11 < iVar80) {
                                        if (iVar26 < iVar80) {
                                            fVar100 = *(arg3 + ((iVar13 + iVar48) * iVar95 + iVar3) * 4);
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar49 + iVar40 * -3) * iVar95 + iVar58) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar13 + iVar50) * iVar95 + iVar3) * 4);
                                    }
                                }
                                else {
                                    fVar100 = *(arg3 + ((iVar54 + iVar40 * -3) * iVar95 + iVar58) * 4);
                                }
                                pfStack_440[0x13] = fVar100;
                                if (iVar8 < iVar87) {
                                    if (iVar11 < iVar87) {
                                        if (iVar26 < iVar87) {
                                            fVar100 = *(arg3 + (iVar51 + iVar40 * -3) * iVar95 * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + (iVar13 + iVar52) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar53 + iVar40 * -3) * iVar95 * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + (iVar40 + iVar77) * iVar1 * 4);
                                }
                                pfStack_440[0x14] = fVar100;
                                if (iVar8 < iVar86) {
                                    if (iVar11 < iVar86) {
                                        if (iVar26 < iVar86) {
                                            fVar100 = *(arg3 + ((iVar51 + iVar40 * -3) * iVar95 + iVar63) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + ((iVar13 + iVar52) * iVar95 + iVar1) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar53 + iVar40 * -3) * iVar95 + iVar63) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + iVar95 * 0xc + (iVar40 + iVar77) * iVar1 * 4);
                                }
                                pfStack_440[0x15] = fVar100;
                                if (iVar8 < iVar79) {
                                    if (iVar11 < iVar79) {
                                        if (iVar26 < iVar79) {
                                            fVar100 = *(arg3 + ((iVar51 + iVar40 * -3) * iVar95 + iVar57) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + ((iVar13 + iVar52) * iVar95 + iVar95 * 6) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar53 + iVar40 * -3) * iVar95 + iVar57) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + iVar95 * 0x18 + (iVar40 + iVar77) * iVar1 * 4);
                                }
                                pfStack_440[0x16] = fVar100;
                                if (iVar8 < iVar80) {
                                    if (iVar11 < iVar80) {
                                        if (iVar26 < iVar80) {
                                            fVar100 = *(arg3 + ((iVar40 * -3 + iVar51) * iVar95 + iVar58) * 4);
                                        }
                                        else {
                                            fVar100 = *(arg3 + ((iVar13 + iVar52) * iVar95 + iVar3) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + ((iVar40 * -3 + iVar53) * iVar95 + iVar58) * 4);
                                    }
                                }
                                else {
                                    fVar100 = 0.0 - *(arg3 + iVar95 * 0x24 + (iVar40 + iVar77) * iVar1 * 4);
                                }
                                pfStack_440[0x17] = fVar100;
                                pfStack_440 = pfStack_440 + 0x18;
                                iVar40 = iVar40 + 4;
                                iStack_58 = iStack_58 + 4;
                                iVar39 = iVar39 + 4;
                                iVar25 = iVar25 + 4;
                                uStack_68 = uStack_68 + 1;
                                iStack_60 = iStack_60 + 4;
                            } while (uStack_68 < ((iVar41 + 3 >> 1) >> 0x1e) + 3 + iVar41 >> 2);
                            iVar81 = iVar81 + iVar83;
                            uVar88 = uVar88 + 1;
                        } while (uVar88 < uVar97);
                    }
code_r0x000180064efa:
                    uVar97 = uVar97 << 2;
                    while( true ) {
                        uStack_198 = uVar27;
                        if (uStack_198 <= uVar9) goto joined_r0x000180064f65;
                        uVar88 = uVar9 + 2;
                        if (uStack_198 == uVar9 + 2) break;
                        if (uStack_198 == uVar9 + 4) goto code_r0x000180060fbf;
code_r0x00018006100a:
                        uVar9 = uVar9 + 3;
                        iVar7 = 1 << (uVar9 & 0x1f);
                        uVar88 = 0;
                        iVar81 = 0;
                        iVar95 = 1 << (arg4 - uVar9 & 0x1f);
                        if (0 < uVar97) {
                            do {
                                while (iVar39 = iVar12 * iVar41 + iVar81, iVar41 < 1) {
                                    iVar81 = iVar81 + iVar83;
                                    uVar88 = uVar88 + 1;
                                    if (uVar97 <= uVar88) goto code_r0x000180064fc3;
                                }
                                iVar38 = ((iVar7 >> 1) >> 0x1e) + iVar7 >> 2;
                                iVar11 = iVar38 - iVar39;
                                iVar26 = iVar39 - iVar38;
                                iVar10 = iVar7 / 2;
                                iVar43 = iVar39 - iVar10;
                                iVar44 = iVar10 - iVar39;
                                iVar3 = iVar95 * 3;
                                iVar45 = ((iVar7 * 3 >> 1) >> 0x1e) + iVar7 * 3 >> 2;
                                iVar46 = iVar39 - iVar45;
                                iVar47 = iVar45 - iVar39;
                                iVar92 = -iVar95;
                                iVar93 = iVar95 * -2;
                                iVar94 = iVar95 * -3;
                                iVar89 = iVar7 - iVar39;
                                iVar40 = iVar39 * 2;
                                uStack_148 = 0;
                                iVar84 = iVar45 + iVar39 * -2;
                                iVar4 = iVar39 * 3;
                                iVar98 = iVar39 * 4;
                                iVar64 = iVar7 + iVar39 * -2;
                                iVar65 = iVar10 + iVar39 * -2;
                                iVar90 = iVar39 * -2 + iVar38;
                                iVar91 = 0;
                                iVar75 = iVar95 * -4;
                                iVar5 = iVar39 * 5;
                                iVar76 = iVar95 * -6;
                                iVar66 = iVar4 - iVar45;
                                iVar67 = iVar45 + iVar39 * -3;
                                iVar68 = iVar4 - iVar38;
                                iVar69 = iVar7 + iVar39 * -3;
                                iVar70 = iVar4 - iVar10;
                                iVar71 = iVar10 + iVar39 * -3;
                                iVar72 = iVar38 + iVar39 * -3;
                                iVar56 = iVar95 * 6;
                                iVar48 = iVar45 + iVar39 * -4;
                                iVar1 = arg3 + iVar95 * 0x18;
                                iVar57 = iVar95 * 9;
                                iVar82 = iVar95 * -9;
                                iVar49 = iVar7 + iVar39 * -4;
                                iVar50 = iVar10 + iVar39 * -4;
                                iVar51 = iVar38 + iVar39 * -4;
                                iVar99 = iVar95 * -8;
                                iVar28 = iVar95 * -0xc;
                                iVar52 = iVar5 - iVar45;
                                iVar53 = iVar45 + iVar39 * -5;
                                iVar25 = iVar39 * 7;
                                iVar54 = iVar5 - iVar38;
                                iVar60 = iVar7 + iVar39 * -5;
                                iVar96 = iVar5 - iVar10;
                                iVar13 = iVar10 + iVar39 * -5;
                                iVar87 = iVar38 + iVar39 * -5;
                                iVar58 = iVar95 * 5;
                                iVar8 = iVar39 * 6;
                                iVar29 = iVar95 * -5;
                                iVar30 = iVar95 * -10;
                                iVar61 = iVar95 * 0xf;
                                iVar31 = iVar95 * -0xf;
                                iVar86 = iVar8 - iVar45;
                                iVar79 = iVar45 + iVar39 * -6;
                                iVar80 = iVar8 - iVar38;
                                iVar14 = iVar7 + iVar39 * -6;
                                iVar15 = iVar8 - iVar10;
                                iVar16 = iVar10 + iVar39 * -6;
                                iVar17 = iVar38 + iVar39 * -6;
                                iVar62 = iVar95 * 0xc;
                                iVar32 = iVar95 * -0x12;
                                iVar18 = iVar25 - iVar45;
                                iVar19 = iVar45 + iVar39 * -7;
                                iVar20 = iVar25 - iVar38;
                                iVar21 = iVar7 + iVar39 * -7;
                                iVar22 = iVar25 - iVar10;
                                iVar23 = iVar10 + iVar39 * -7;
                                iVar24 = iVar38 + iVar39 * -7;
                                iVar63 = iVar95 * 7;
                                iVar33 = iVar95 * -7;
                                iVar77 = iVar95 * 0xe;
                                iVar34 = iVar95 * -0xe;
                                iVar35 = iVar95 * 0x15;
                                iVar36 = iVar95 * -0x15;
                                iVar37 = iVar39;
                                iVar55 = iVar95 * iVar37;
                                do {
                                    iVar85 = iVar39 + iVar91;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar46 + iVar91) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + (iVar47 - iVar91) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar26 + iVar91) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + (iVar11 - iVar91) * iVar95 * 4);
                                    }
                                    *pfStack_440 = fVar100;
                                    iVar78 = iVar39 + 1 + iVar91;
                                    if (iVar38 < iVar78) {
                                        if (iVar10 < iVar78) {
                                            if (iVar45 < iVar78) {
                                                fVar100 = *(arg3 + ((iVar46 + iVar91) * iVar95 + iVar95) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar47 - iVar91) * iVar95 + iVar92) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar26 + iVar91) * iVar95 + iVar95) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar11 - iVar91) * iVar95 + iVar92) * 4);
                                    }
                                    pfStack_440[1] = fVar100;
                                    iVar73 = iVar39 + 2 + iVar91;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar46 + iVar91) * iVar95 + iVar95 * 2) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar47 - iVar91) * iVar95 + iVar93) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar26 + iVar91) * iVar95 + iVar95 * 2) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar11 - iVar91) * iVar95 + iVar93) * 4);
                                    }
                                    pfStack_440[2] = fVar100;
                                    iVar42 = iVar39 + 3 + iVar91;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar46 + iVar91) * iVar95 + iVar3) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar47 - iVar91) * iVar95 + iVar94) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar26 + iVar91) * iVar95 + iVar3) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar11 - iVar91) * iVar95 + iVar94) * 4);
                                    }
                                    pfStack_440[3] = fVar100;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar89 - iVar91) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar43 + iVar91) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar44 - iVar91) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 * iVar95 + iVar55) * 4);
                                    }
                                    pfStack_440[4] = fVar100;
                                    if (iVar38 < iVar78) {
                                        if (iVar10 < iVar78) {
                                            if (iVar45 < iVar78) {
                                                fVar100 = *(arg3 + ((iVar89 - iVar91) * iVar95 + iVar92) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar43 + iVar91) * iVar95 + iVar95) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar44 - iVar91) * iVar95 + iVar92) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 * iVar95 + iVar95 + iVar55) * 4);
                                    }
                                    pfStack_440[5] = fVar100;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar89 - iVar91) * iVar95 + iVar93) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar43 + iVar91) * iVar95 + iVar95 * 2) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar44 - iVar91) * iVar95 + iVar93) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 * iVar95 + iVar55 + iVar95 * 2) * 4);
                                    }
                                    pfStack_440[6] = fVar100;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar89 - iVar91) * iVar95 + iVar94) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar43 + iVar91) * iVar95 + iVar3) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar44 - iVar91) * iVar95 + iVar94) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 * iVar95 + iVar3 + iVar55) * 4);
                                    }
                                    pfStack_440[7] = fVar100;
                                    iVar85 = iVar91 * 2 + iVar39 * 2;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + ((iVar40 - iVar45) + iVar91 * 2) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + (iVar84 + iVar91 * -2) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar40 - iVar38) + iVar91 * 2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + (iVar90 + iVar91 * -2) * iVar95 * 4);
                                    }
                                    pfStack_440[8] = fVar100;
                                    iVar78 = iVar85 + 2;
                                    if (iVar38 < iVar78) {
                                        if (iVar10 < iVar78) {
                                            if (iVar45 < iVar78) {
                                                fVar100 = *(arg3 + (((iVar40 + 2) - iVar45) + iVar91 * 2) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar84 + iVar91 * -2) * iVar95 + iVar93) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (((iVar40 + 2) - iVar38) + iVar91 * 2) * iVar95 * 4
                                                             );
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar90 + iVar91 * -2) * iVar95 + iVar93) * 4);
                                    }
                                    pfStack_440[9] = fVar100;
                                    iVar73 = iVar85 + 4;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + (iVar40 + 4 + -iVar45 + iVar91 * 2) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar84 + iVar91 * -2) * iVar95 + iVar75) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar40 + 4 + -iVar38 + iVar91 * 2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar90 + iVar91 * -2) * iVar95 + iVar75) * 4);
                                    }
                                    pfStack_440[10] = fVar100;
                                    iVar42 = iVar85 + 6;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + (((iVar40 + 6) - iVar45) + iVar91 * 2) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar84 + iVar91 * -2) * iVar95 + iVar76) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (((iVar40 + 6) - iVar38) + iVar91 * 2) * iVar95 * 4
                                                             );
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar90 + iVar91 * -2) * iVar95 + iVar76) * 4);
                                    }
                                    pfStack_440[0xb] = fVar100;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar64 + iVar91 * -2) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar40 - iVar10) + iVar91 * 2) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar65 + iVar91 * -2) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar85 * iVar95 * 4);
                                    }
                                    pfStack_440[0xc] = fVar100;
                                    if (iVar38 < iVar78) {
                                        if (iVar10 < iVar78) {
                                            if (iVar45 < iVar78) {
                                                fVar100 = *(arg3 + ((iVar64 + iVar91 * -2) * iVar95 + iVar93) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (((iVar40 + 2) - iVar10) + iVar91 * 2) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar65 + iVar91 * -2) * iVar95 + iVar93) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar85 * iVar95 + iVar95 * 2) * 4);
                                    }
                                    pfStack_440[0xd] = fVar100;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar64 + iVar91 * -2) * iVar95 + iVar75) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar40 + 4 + -iVar10 + iVar91 * 2) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar65 + iVar91 * -2) * iVar95 + iVar75) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar85 * iVar95 + iVar95 * 4) * 4);
                                    }
                                    pfStack_440[0xe] = fVar100;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar91 * -2 + iVar64) * iVar95 + iVar76) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (((iVar40 + 6) - iVar10) + iVar91 * 2) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar91 * -2 + iVar65) * iVar95 + iVar76) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar85 * iVar95 + iVar95 * 6) * 4);
                                    }
                                    pfStack_440[0xf] = fVar100;
                                    iVar78 = iVar91 * 3;
                                    iVar85 = iVar4 + iVar78;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar78 + iVar66) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + (iVar67 + iVar91 * -3) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar78 + iVar68) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + (iVar72 + iVar91 * -3) * iVar95 * 4);
                                    }
                                    pfStack_440[0x10] = fVar100;
                                    iVar73 = iVar78 + 3 + iVar4;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar66) * iVar95 + iVar3) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar67 + iVar91 * -3) * iVar95 + iVar94) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar68) * iVar95 + iVar3) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar72 + iVar91 * -3) * iVar95 + iVar94) * 4);
                                    }
                                    pfStack_440[0x11] = fVar100;
                                    iVar42 = iVar78 + 6 + iVar4;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar66) * iVar95 + iVar95 * 6) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar67 + iVar91 * -3) * iVar95 + iVar76) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar68) * iVar95 + iVar95 * 6) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar72 + iVar91 * -3) * iVar95 + iVar76) * 4);
                                    }
                                    pfStack_440[0x12] = fVar100;
                                    iVar2 = iVar78 + 9 + iVar4;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar66) * iVar95 + iVar57) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar67 + iVar91 * -3) * iVar95 + iVar82) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar68) * iVar95 + iVar57) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar72 + iVar91 * -3) * iVar95 + iVar82) * 4);
                                    }
                                    pfStack_440[0x13] = fVar100;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar69 + iVar91 * -3) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar78 + iVar70) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar71 + iVar91 * -3) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 + iVar37) * iVar3 * 4);
                                    }
                                    pfStack_440[0x14] = fVar100;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar69 + iVar91 * -3) * iVar95 + iVar94) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar70) * iVar95 + iVar3) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar71 + iVar91 * -3) * iVar95 + iVar94) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0xc + (iVar91 + iVar37) * iVar3 * 4);
                                    }
                                    pfStack_440[0x15] = fVar100;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar69 + iVar91 * -3) * iVar95 + iVar76) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar70) * iVar95 + iVar95 * 6) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar71 + iVar91 * -3) * iVar95 + iVar76) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(iVar1 + (iVar91 + iVar37) * iVar3 * 4);
                                    }
                                    pfStack_440[0x16] = fVar100;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + ((iVar91 * -3 + iVar69) * iVar95 + iVar82) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar70) * iVar95 + iVar57) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar91 * -3 + iVar71) * iVar95 + iVar82) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x24 + (iVar91 + iVar37) * iVar3 * 4);
                                    }
                                    pfStack_440[0x17] = fVar100;
                                    iVar78 = iVar91 * 4;
                                    iVar85 = iVar98 + iVar78;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar78 + (iVar98 - iVar45)) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + (iVar48 + iVar91 * -4) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar78 + (iVar98 - iVar38)) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + (iVar51 + iVar91 * -4) * iVar95 * 4);
                                    }
                                    pfStack_440[0x18] = fVar100;
                                    iVar73 = iVar98 + 4 + iVar78;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + (iVar78 + iVar98 + 4 + -iVar45) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar48 + iVar91 * -4) * iVar95 + iVar75) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar78 + iVar98 + 4 + -iVar38) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar51 + iVar91 * -4) * iVar95 + iVar75) * 4);
                                    }
                                    pfStack_440[0x19] = fVar100;
                                    iVar42 = iVar98 + 8 + iVar78;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + (iVar78 + ((iVar98 + 8) - iVar45)) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar48 + iVar91 * -4) * iVar95 + iVar99) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar78 + ((iVar98 + 8) - iVar38)) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar51 + iVar91 * -4) * iVar95 + iVar99) * 4);
                                    }
                                    pfStack_440[0x1a] = fVar100;
                                    iVar2 = iVar98 + 0xc + iVar78;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + (iVar78 + ((iVar98 + 0xc) - iVar45)) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar48 + iVar91 * -4) * iVar95 + iVar28) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar78 + ((iVar98 + 0xc) - iVar38)) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar51 + iVar91 * -4) * iVar95 + iVar28) * 4);
                                    }
                                    pfStack_440[0x1b] = fVar100;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar49 + iVar91 * -4) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar78 + (iVar98 - iVar10)) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar50 + iVar91 * -4) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar85 * iVar95 * 4);
                                    }
                                    pfStack_440[0x1c] = fVar100;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar49 + iVar91 * -4) * iVar95 + iVar75) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar78 + iVar98 + 4 + -iVar10) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar50 + iVar91 * -4) * iVar95 + iVar75) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar85 * iVar95 + iVar95 * 4) * 4);
                                    }
                                    pfStack_440[0x1d] = fVar100;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar49 + iVar91 * -4) * iVar95 + iVar99) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar78 + ((iVar98 + 8) - iVar10)) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar50 + iVar91 * -4) * iVar95 + iVar99) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar85 * iVar95 + iVar95 * 8) * 4);
                                    }
                                    pfStack_440[0x1e] = fVar100;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + ((iVar91 * -4 + iVar49) * iVar95 + iVar28) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar78 + ((iVar98 + 0xc) - iVar10)) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar91 * -4 + iVar50) * iVar95 + iVar28) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar85 * iVar95 + iVar62) * 4);
                                    }
                                    pfStack_440[0x1f] = fVar100;
                                    iVar78 = iVar91 * 5;
                                    iVar85 = iVar5 + iVar78;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar78 + iVar52) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + (iVar53 + iVar91 * -5) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar78 + iVar54) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + (iVar87 + iVar91 * -5) * iVar95 * 4);
                                    }
                                    pfStack_440[0x20] = fVar100;
                                    iVar73 = iVar5 + 5 + iVar78;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar52) * iVar95 + iVar58) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar53 + iVar91 * -5) * iVar95 + iVar29) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar54) * iVar95 + iVar58) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar87 + iVar91 * -5) * iVar95 + iVar29) * 4);
                                    }
                                    pfStack_440[0x21] = fVar100;
                                    iVar42 = iVar5 + 10 + iVar78;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar52) * iVar95 + iVar95 * 10) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar53 + iVar91 * -5) * iVar95 + iVar30) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar54) * iVar95 + iVar95 * 10) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar87 + iVar91 * -5) * iVar95 + iVar30) * 4);
                                    }
                                    pfStack_440[0x22] = fVar100;
                                    iVar2 = iVar5 + 0xf + iVar78;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar52) * iVar95 + iVar61) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar53 + iVar91 * -5) * iVar95 + iVar31) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar54) * iVar95 + iVar61) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar87 + iVar91 * -5) * iVar95 + iVar31) * 4);
                                    }
                                    pfStack_440[0x23] = fVar100;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar60 + iVar91 * -5) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar78 + iVar96) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar13 + iVar91 * -5) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 + iVar37) * iVar58 * 4);
                                    }
                                    pfStack_440[0x24] = fVar100;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar60 + iVar91 * -5) * iVar95 + iVar29) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar96) * iVar95 + iVar58) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar13 + iVar91 * -5) * iVar95 + iVar29) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x14 + (iVar91 + iVar37) * iVar58 * 4);
                                    }
                                    pfStack_440[0x25] = fVar100;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar60 + iVar91 * -5) * iVar95 + iVar30) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar96) * iVar95 + iVar95 * 10) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar13 + iVar91 * -5) * iVar95 + iVar30) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x28 + (iVar91 + iVar37) * iVar58 * 4);
                                    }
                                    pfStack_440[0x26] = fVar100;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + ((iVar91 * -5 + iVar60) * iVar95 + iVar31) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar96) * iVar95 + iVar61) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar91 * -5 + iVar13) * iVar95 + iVar31) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x3c + (iVar91 + iVar37) * iVar58 * 4);
                                    }
                                    pfStack_440[0x27] = fVar100;
                                    iVar85 = iVar8 + iVar91 * 6;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar86 + iVar91 * 6) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + (iVar79 + iVar91 * -6) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar80 + iVar91 * 6) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + (iVar17 + iVar91 * -6) * iVar95 * 4);
                                    }
                                    pfStack_440[0x28] = fVar100;
                                    iVar78 = iVar85 + 6;
                                    if (iVar38 < iVar78) {
                                        if (iVar10 < iVar78) {
                                            if (iVar45 < iVar78) {
                                                fVar100 = *(arg3 + ((iVar86 + iVar91 * 6) * iVar95 + iVar95 * 6) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar79 + iVar91 * -6) * iVar95 + iVar76) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar80 + iVar91 * 6) * iVar95 + iVar95 * 6) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar17 + iVar91 * -6) * iVar95 + iVar76) * 4);
                                    }
                                    pfStack_440[0x29] = fVar100;
                                    iVar73 = iVar85 + 0xc;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar86 + iVar91 * 6) * iVar95 + iVar62) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar79 + iVar91 * -6) * iVar95 + iVar28) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar80 + iVar91 * 6) * iVar95 + iVar62) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar17 + iVar91 * -6) * iVar95 + iVar28) * 4);
                                    }
                                    pfStack_440[0x2a] = fVar100;
                                    iVar42 = iVar85 + 0x12;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar86 + iVar91 * 6) * iVar95 + iVar95 * 0x12) * 4)
                                                ;
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar79 + iVar91 * -6) * iVar95 + iVar32) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar80 + iVar91 * 6) * iVar95 + iVar95 * 0x12) *
                                                                     4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar17 + iVar91 * -6) * iVar95 + iVar32) * 4);
                                    }
                                    pfStack_440[0x2b] = fVar100;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar14 + iVar91 * -6) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar15 + iVar91 * 6) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar16 + iVar91 * -6) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 + iVar37) * iVar56 * 4);
                                    }
                                    pfStack_440[0x2c] = fVar100;
                                    if (iVar38 < iVar78) {
                                        if (iVar10 < iVar78) {
                                            if (iVar45 < iVar78) {
                                                fVar100 = *(arg3 + ((iVar14 + iVar91 * -6) * iVar95 + iVar76) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar15 + iVar91 * 6) * iVar95 + iVar95 * 6) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar16 + iVar91 * -6) * iVar95 + iVar76) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(iVar1 + (iVar91 + iVar37) * iVar56 * 4);
                                    }
                                    pfStack_440[0x2d] = fVar100;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar14 + iVar91 * -6) * iVar95 + iVar28) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar15 + iVar91 * 6) * iVar95 + iVar62) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar16 + iVar91 * -6) * iVar95 + iVar28) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x30 + (iVar91 + iVar37) * iVar56 * 4);
                                    }
                                    pfStack_440[0x2e] = fVar100;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar91 * -6 + iVar14) * iVar95 + iVar32) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar15 + iVar91 * 6) * iVar95 + iVar95 * 0x12) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar91 * -6 + iVar16) * iVar95 + iVar32) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x48 + (iVar91 + iVar37) * iVar56 * 4);
                                    }
                                    pfStack_440[0x2f] = fVar100;
                                    iVar78 = iVar91 * 7;
                                    iVar85 = iVar25 + iVar78;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar78 + iVar18) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + (iVar19 + iVar91 * -7) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar78 + iVar20) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + (iVar24 + iVar91 * -7) * iVar95 * 4);
                                    }
                                    pfStack_440[0x30] = fVar100;
                                    iVar73 = iVar25 + 7 + iVar78;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar18) * iVar95 + iVar63) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar19 + iVar91 * -7) * iVar95 + iVar33) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar20) * iVar95 + iVar63) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar24 + iVar91 * -7) * iVar95 + iVar33) * 4);
                                    }
                                    pfStack_440[0x31] = fVar100;
                                    iVar42 = iVar25 + 0xe + iVar78;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar18) * iVar95 + iVar77) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar19 + iVar91 * -7) * iVar95 + iVar34) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar20) * iVar95 + iVar77) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar24 + iVar91 * -7) * iVar95 + iVar34) * 4);
                                    }
                                    pfStack_440[0x32] = fVar100;
                                    iVar2 = iVar25 + 0x15 + iVar78;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + ((iVar78 + iVar18) * iVar95 + iVar35) * 4);
                                            }
                                            else {
                                                fVar100 = 0.0 - *(arg3 + ((iVar19 + iVar91 * -7) * iVar95 + iVar36) * 4)
                                                ;
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar78 + iVar20) * iVar95 + iVar35) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = *(arg3 + ((iVar24 + iVar91 * -7) * iVar95 + iVar36) * 4);
                                    }
                                    pfStack_440[0x33] = fVar100;
                                    if (iVar38 < iVar85) {
                                        if (iVar10 < iVar85) {
                                            if (iVar45 < iVar85) {
                                                fVar100 = *(arg3 + (iVar21 + iVar91 * -7) * iVar95 * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + (iVar78 + iVar22) * iVar95 * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + (iVar23 + iVar91 * -7) * iVar95 * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + (iVar91 + iVar37) * iVar63 * 4);
                                    }
                                    pfStack_440[0x34] = fVar100;
                                    if (iVar38 < iVar73) {
                                        if (iVar10 < iVar73) {
                                            if (iVar45 < iVar73) {
                                                fVar100 = *(arg3 + ((iVar21 + iVar91 * -7) * iVar95 + iVar33) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar22) * iVar95 + iVar63) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar23 + iVar91 * -7) * iVar95 + iVar33) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x1c + (iVar91 + iVar37) * iVar63 * 4);
                                    }
                                    pfStack_440[0x35] = fVar100;
                                    if (iVar38 < iVar42) {
                                        if (iVar10 < iVar42) {
                                            if (iVar45 < iVar42) {
                                                fVar100 = *(arg3 + ((iVar21 + iVar91 * -7) * iVar95 + iVar34) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar22) * iVar95 + iVar77) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar23 + iVar91 * -7) * iVar95 + iVar34) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x38 + (iVar91 + iVar37) * iVar63 * 4);
                                    }
                                    pfStack_440[0x36] = fVar100;
                                    if (iVar38 < iVar2) {
                                        if (iVar10 < iVar2) {
                                            if (iVar45 < iVar2) {
                                                fVar100 = *(arg3 + ((iVar91 * -7 + iVar21) * iVar95 + iVar36) * 4);
                                            }
                                            else {
                                                fVar100 = *(arg3 + ((iVar78 + iVar22) * iVar95 + iVar35) * 4);
                                            }
                                        }
                                        else {
                                            fVar100 = 0.0 - *(arg3 + ((iVar91 * -7 + iVar23) * iVar95 + iVar36) * 4);
                                        }
                                    }
                                    else {
                                        fVar100 = 0.0 - *(arg3 + iVar95 * 0x54 + (iVar91 + iVar37) * iVar63 * 4);
                                    }
                                    pfStack_440[0x37] = fVar100;
                                    pfStack_440 = pfStack_440 + 0x38;
                                    iVar91 = iVar91 + 4;
                                    uStack_148 = uStack_148 + 1;
                                } while (uStack_148 < ((iVar41 + 3 >> 1) >> 0x1e) + 3 + iVar41 >> 2);
                                iVar81 = iVar81 + iVar83;
                                uVar88 = uVar88 + 1;
                            } while (uVar88 < uVar97);
                        }
code_r0x000180064fc3:
                        uVar27 = uStack_198;
                        uVar97 = uVar97 << 3;
                    }
                } while( true );
            }
joined_r0x000180064f65:
            iVar12 = iVar12 + 1;
        } while (iVar12 < (iVar83 + -1 + iVar41) / iVar41);
    }
    iVar12 = (1 << (uVar6 & 0x1f)) * 8;
    iVar41 = *(arg1 + 0x18);
    if (*(arg1 + 0x18) <= iVar12) {
        iVar41 = iVar12;
    }
    *(arg1 + 0x18) = iVar41;
    return iVar74;
}

