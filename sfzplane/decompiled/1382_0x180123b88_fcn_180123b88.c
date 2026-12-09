
int64_t fcn.180123b88(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    int64_t iVar5;
    uint8_t uVar6;
    int64_t iVar7;
    uint32_t uVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    int iVar12;
    int iVar13;
    int iVar14;
    int iVar15;
    int iVar16;
    int64_t iVar17;
    int64_t iVar18;
    int64_t iVar19;
    int64_t iVar20;
    int64_t iVar21;
    int iVar22;
    int iVar23;
    uint64_t uVar24;
    int64_t iVar25;
    int64_t iVar26;
    int64_t iVar27;
    int64_t iVar28;
    int64_t iVar29;
    int iVar30;
    int iVar31;
    int iVar32;
    int iVar33;
    int iVar34;
    int iVar35;
    int iVar36;
    uint32_t uVar37;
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
    int64_t iVar49;
    int iVar50;
    int iVar51;
    int iVar52;
    int iVar53;
    int iVar54;
    int iVar55;
    uint32_t uVar56;
    int iVar57;
    int iVar58;
    int iVar59;
    int iVar60;
    uint32_t uVar61;
    uint32_t uVar62;
    int iVar63;
    float8 fVar64;
    int in_stack_00000028;
    int64_t in_stack_00000030;
    float8 *pfStack_2f8;
    uint32_t uStack_128;
    
    uVar24 = arg2 & 0xffffffff;
    iVar16 = arg2;
    iVar33 = *(iVar16 * 4 + 0x18032cd3c);
    uVar37 = iVar16 - iVar33;
    if (uVar37 < 0x11) {
        *(arg1 + 0x30) = in_stack_00000030;
        pfStack_2f8 = fcn.18012252c(uVar37,arg3,arg4 & 0xffffffffU,in_stack_00000030);
        iVar57 = 1 << (uVar37 & 0x1f);
        *(arg1 + 0x1c) = iVar57 * 0x10 + 0x1fU & 0xffffffe0;
    }
    else {
        pfStack_2f8 = fcn.180123b88(arg1,uVar37,arg3,arg4 & 0xffffffffU);
        iVar57 = 1 << (uVar37 & 0x1f);
    }
    *(arg1 + 0x70 + in_stack_00000028 * 8) = pfStack_2f8;
    iVar49 = ((1 << (uVar24 & 0x1f)) << 4) + pfStack_2f8;
    uVar6 = *(iVar16 * 4 + 0x18032cd9c);
    iVar33 = 1 << (uVar6 - iVar33 & 0x1f);
    if (0 < iVar57) {
        iVar16 = 0;
        do {
            uVar61 = 1;
            uStack_128 = uVar24;
            if (uVar37 < uStack_128) {
                if (uStack_128 == uVar37 + 2) {
                    uVar8 = uVar37 + 2;
                    goto code_r0x00018012531a;
                }
                uVar56 = uVar37;
                if (uStack_128 != uVar37 + 4) goto code_r0x000180123d22;
code_r0x000180123ccd:
                uVar8 = uVar56 + 2;
code_r0x00018012531a:
                do {
                    iVar59 = 1 << (uVar8 & 0x1f);
                    uVar56 = 0;
                    iVar48 = 0;
                    iVar7 = 1 << (arg4 - uVar8 & 0x1f);
                    if (0 < uVar61) {
                        do {
                            while( true ) {
                                iVar63 = iVar16 * iVar33 + iVar48;
                                uVar62 = 0;
                                if (iVar33 < 1) break;
                                iVar60 = ((iVar59 >> 1) >> 0x1e) + iVar59 >> 2;
                                iVar31 = iVar60 - iVar63;
                                iVar39 = iVar63 - iVar60;
                                iVar32 = iVar59 / 2;
                                iVar22 = iVar63 - iVar32;
                                iVar9 = iVar32 - iVar63;
                                iVar23 = ((iVar59 * 3 >> 1) >> 0x1e) + iVar59 * 3 >> 2;
                                iVar47 = iVar63 - iVar23;
                                iVar10 = iVar23 - iVar63;
                                iVar18 = -iVar7;
                                iVar11 = iVar59 - iVar63;
                                iVar3 = iVar63 * 2;
                                iVar12 = iVar23 + iVar63 * -2;
                                iVar13 = iVar59 + iVar63 * -2;
                                iVar14 = iVar32 + iVar63 * -2;
                                iVar15 = iVar60 + iVar63 * -2;
                                iVar19 = iVar7 * -2;
                                iVar4 = iVar63 * 3;
                                iVar50 = iVar23 + iVar63 * -3;
                                iVar51 = iVar59 + iVar63 * -3;
                                iVar52 = iVar32 + iVar63 * -3;
                                iVar53 = iVar60 + iVar63 * -3;
                                iVar5 = iVar7 * 3;
                                iVar20 = iVar7 * -3;
                                iVar21 = iVar63;
                                iVar36 = 0;
                                do {
                                    if (iVar60 < iVar63) {
                                        if (iVar32 < iVar63) {
                                            if (iVar23 < iVar63) {
                                                fVar64 = *(arg3 + iVar47 * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar10 - iVar36) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + iVar39 * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar31 - iVar36) * iVar7 * 8);
                                    }
                                    *pfStack_2f8 = fVar64;
                                    iVar54 = iVar63 + 1;
                                    if (iVar60 < iVar54) {
                                        if (iVar32 < iVar54) {
                                            if (iVar23 < iVar54) {
                                                fVar64 = *(arg3 + (iVar47 * iVar7 + iVar7) * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar10 - iVar36) * iVar7 + iVar18) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar39 * iVar7 + iVar7) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar31 - iVar36) * iVar7 + iVar18) * 8);
                                    }
                                    pfStack_2f8[1] = fVar64;
                                    if (iVar60 < iVar63) {
                                        if (iVar32 < iVar63) {
                                            if (iVar23 < iVar63) {
                                                fVar64 = *(arg3 + (iVar11 - iVar36) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + iVar22 * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar9 - iVar36) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 * iVar7 + iVar7 * iVar21) * 8);
                                    }
                                    pfStack_2f8[2] = fVar64;
                                    if (iVar60 < iVar54) {
                                        if (iVar32 < iVar54) {
                                            if (iVar23 < iVar54) {
                                                fVar64 = *(arg3 + ((iVar11 - iVar36) * iVar7 + iVar18) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (iVar22 * iVar7 + iVar7) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar9 - iVar36) * iVar7 + iVar18) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 * iVar7 + iVar7 + iVar7 * iVar21) * 8);
                                    }
                                    pfStack_2f8[3] = fVar64;
                                    iVar54 = iVar3 + iVar36 * 2;
                                    if (iVar60 < iVar54) {
                                        if (iVar32 < iVar54) {
                                            if (iVar23 < iVar54) {
                                                fVar64 = *(arg3 + ((iVar3 - iVar23) + iVar36 * 2) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar12 + iVar36 * -2) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar3 - iVar60) + iVar36 * 2) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar15 + iVar36 * -2) * iVar7 * 8);
                                    }
                                    pfStack_2f8[4] = fVar64;
                                    iVar55 = iVar54 + 2;
                                    if (iVar60 < iVar55) {
                                        if (iVar32 < iVar55) {
                                            if (iVar23 < iVar55) {
                                                fVar64 = *(arg3 + (((iVar3 + 2) - iVar23) + iVar36 * 2) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar12 + iVar36 * -2) * iVar7 + iVar19) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (((iVar3 + 2) - iVar60) + iVar36 * 2) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar15 + iVar36 * -2) * iVar7 + iVar19) * 8);
                                    }
                                    pfStack_2f8[5] = fVar64;
                                    if (iVar60 < iVar54) {
                                        if (iVar32 < iVar54) {
                                            if (iVar23 < iVar54) {
                                                fVar64 = *(arg3 + (iVar13 + iVar36 * -2) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar3 - iVar32) + iVar36 * 2) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar14 + iVar36 * -2) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar54 * iVar7 * 8);
                                    }
                                    pfStack_2f8[6] = fVar64;
                                    if (iVar60 < iVar55) {
                                        if (iVar32 < iVar55) {
                                            if (iVar23 < iVar55) {
                                                fVar64 = *(arg3 + ((iVar36 * -2 + iVar13) * iVar7 + iVar19) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (((iVar3 + 2) - iVar32) + iVar36 * 2) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -2 + iVar14) * iVar7 + iVar19) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar54 * iVar7 + iVar7 * 2) * 8);
                                    }
                                    pfStack_2f8[7] = fVar64;
                                    iVar55 = iVar36 * 3;
                                    iVar54 = iVar4 + iVar55;
                                    if (iVar60 < iVar54) {
                                        if (iVar32 < iVar54) {
                                            if (iVar23 < iVar54) {
                                                fVar64 = *(arg3 + (iVar55 + (iVar4 - iVar23)) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar50 + iVar36 * -3) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar55 + (iVar4 - iVar60)) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar53 + iVar36 * -3) * iVar7 * 8);
                                    }
                                    pfStack_2f8[8] = fVar64;
                                    iVar30 = iVar4 + 3 + iVar55;
                                    if (iVar60 < iVar30) {
                                        if (iVar32 < iVar30) {
                                            if (iVar23 < iVar30) {
                                                fVar64 = *(arg3 + ((iVar55 + (iVar4 - iVar23)) * iVar7 + iVar5) * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar50 + iVar36 * -3) * iVar7 + iVar20) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar55 + (iVar4 - iVar60)) * iVar7 + iVar5) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar53 + iVar36 * -3) * iVar7 + iVar20) * 8);
                                    }
                                    pfStack_2f8[9] = fVar64;
                                    if (iVar60 < iVar54) {
                                        if (iVar32 < iVar54) {
                                            if (iVar23 < iVar54) {
                                                fVar64 = *(arg3 + (iVar51 + iVar36 * -3) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (iVar55 + (iVar4 - iVar32)) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar52 + iVar36 * -3) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 + iVar21) * iVar5 * 8);
                                    }
                                    pfStack_2f8[10] = fVar64;
                                    if (iVar60 < iVar30) {
                                        if (iVar32 < iVar30) {
                                            if (iVar23 < iVar30) {
                                                fVar64 = *(arg3 + ((iVar36 * -3 + iVar51) * iVar7 + iVar20) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar55 + (iVar4 - iVar32)) * iVar7 + iVar5) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -3 + iVar52) * iVar7 + iVar20) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar7 * 0x18 + (iVar36 + iVar21) * iVar5 * 8);
                                    }
                                    pfStack_2f8[0xb] = fVar64;
                                    pfStack_2f8 = pfStack_2f8 + 0xc;
                                    iVar36 = iVar36 + 2;
                                    iVar63 = iVar63 + 2;
                                    iVar39 = iVar39 + 2;
                                    iVar47 = iVar47 + 2;
                                    iVar22 = iVar22 + 2;
                                    uVar62 = uVar62 + 1;
                                } while (uVar62 < (1 - (iVar33 + 1 >> 0x1f)) + iVar33 >> 1);
                                uVar56 = uVar56 + 1;
                                iVar48 = iVar48 + iVar57;
                                if (uVar61 <= uVar56) goto code_r0x000180125da3;
                            }
                            iVar48 = iVar48 + iVar57;
                            uVar56 = uVar56 + 1;
                        } while (uVar56 < uVar61);
                    }
code_r0x000180125da3:
                    uVar61 = uVar61 << 2;
                    uVar56 = uVar8;
                    while( true ) {
                        uStack_128 = uVar24;
                        if (uStack_128 <= uVar56) goto joined_r0x000180125e18;
                        uVar8 = uVar56 + 2;
                        if (uStack_128 == uVar8) break;
                        if (uStack_128 == uVar56 + 4) goto code_r0x000180123ccd;
code_r0x000180123d22:
                        uVar56 = uVar56 + 3;
                        iVar59 = 1 << (uVar56 & 0x1f);
                        uVar8 = 0;
                        iVar48 = 0;
                        iVar7 = 1 << (arg4 - uVar56 & 0x1f);
                        if (0 < uVar61) {
                            do {
                                while (iVar63 = iVar16 * iVar33 + iVar48, iVar33 < 1) {
                                    iVar48 = iVar48 + iVar57;
                                    uVar8 = uVar8 + 1;
                                    if (uVar61 <= uVar8) goto code_r0x000180125e77;
                                }
                                iVar58 = ((iVar59 >> 1) >> 0x1e) + iVar59 >> 2;
                                iVar30 = iVar59 / 2;
                                iVar11 = ((iVar59 * 3 >> 1) >> 0x1e) + iVar59 * 3 >> 2;
                                iVar20 = -iVar7;
                                iVar3 = iVar63 * 2;
                                iVar40 = iVar11 + iVar63 * -2;
                                iVar4 = iVar63 * 5;
                                iVar41 = iVar59 + iVar63 * -2;
                                iVar42 = iVar30 + iVar63 * -2;
                                iVar12 = iVar63 * -2 + iVar58;
                                iVar21 = iVar7 * -2;
                                iVar9 = iVar63 * 3;
                                iVar43 = iVar11 + iVar63 * -3;
                                iVar44 = iVar59 + iVar63 * -3;
                                iVar45 = iVar30 + iVar63 * -3;
                                iVar46 = iVar58 + iVar63 * -3;
                                iVar5 = iVar7 * 3;
                                iVar17 = iVar7 * -3;
                                iVar13 = iVar63 * 4;
                                iVar38 = iVar11 + iVar63 * -4;
                                iVar34 = iVar59 + iVar63 * -4;
                                iVar14 = iVar30 + iVar63 * -4;
                                iVar47 = iVar63 * 6;
                                iVar15 = iVar58 + iVar63 * -4;
                                iVar25 = iVar7 * -4;
                                iVar22 = iVar11 + iVar63 * -5;
                                iVar10 = iVar63 * 7;
                                iVar23 = iVar59 + iVar63 * -5;
                                iVar39 = iVar30 + iVar63 * -5;
                                iVar31 = iVar58 + iVar63 * -5;
                                iVar18 = iVar7 * 5;
                                iVar26 = iVar7 * -5;
                                iVar32 = iVar11 + iVar63 * -6;
                                iVar50 = iVar59 + iVar63 * -6;
                                iVar51 = iVar30 + iVar63 * -6;
                                iVar52 = iVar58 + iVar63 * -6;
                                iVar36 = 0;
                                iVar27 = iVar7 * -6;
                                iVar53 = iVar11 + iVar63 * -7;
                                iVar60 = iVar59 + iVar63 * -7;
                                iVar54 = iVar30 + iVar63 * -7;
                                iVar55 = iVar58 + iVar63 * -7;
                                iVar19 = iVar7 * 7;
                                uVar62 = 0;
                                iVar28 = iVar7 * -7;
                                iVar29 = iVar63;
                                do {
                                    iVar1 = iVar63 + iVar36;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + ((iVar63 - iVar11) + iVar36) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar11 - iVar63) - iVar36) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar63 - iVar58) + iVar36) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar58 - iVar63) - iVar36) * iVar7 * 8);
                                    }
                                    *pfStack_2f8 = fVar64;
                                    iVar35 = iVar63 + 1 + iVar36;
                                    if (iVar58 < iVar35) {
                                        if (iVar30 < iVar35) {
                                            if (iVar11 < iVar35) {
                                                fVar64 = *(arg3 + (((iVar63 - iVar11) + iVar36) * iVar7 + iVar7) * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (((iVar11 - iVar63) - iVar36) * iVar7 + iVar20)
                                                                        * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (((iVar63 - iVar58) + iVar36) * iVar7 + iVar7) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (((iVar58 - iVar63) - iVar36) * iVar7 + iVar20) * 8);
                                    }
                                    pfStack_2f8[1] = fVar64;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + ((iVar59 - iVar63) - iVar36) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar63 - iVar30) + iVar36) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar30 - iVar63) - iVar36) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 * iVar7 + iVar7 * iVar29) * 8);
                                    }
                                    pfStack_2f8[2] = fVar64;
                                    if (iVar58 < iVar35) {
                                        if (iVar30 < iVar35) {
                                            if (iVar11 < iVar35) {
                                                fVar64 = *(arg3 + (((iVar59 - iVar63) - iVar36) * iVar7 + iVar20) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (((iVar63 - iVar30) + iVar36) * iVar7 + iVar7) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (((iVar30 - iVar63) - iVar36) * iVar7 + iVar20) * 8)
                                            ;
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 * iVar7 + iVar7 + iVar7 * iVar29) * 8);
                                    }
                                    pfStack_2f8[3] = fVar64;
                                    iVar1 = iVar36 * 2 + iVar63 * 2;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + ((iVar3 - iVar11) + iVar36 * 2) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar40 + iVar36 * -2) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar3 - iVar58) + iVar36 * 2) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar12 + iVar36 * -2) * iVar7 * 8);
                                    }
                                    pfStack_2f8[4] = fVar64;
                                    iVar35 = iVar1 + 2;
                                    if (iVar58 < iVar35) {
                                        if (iVar30 < iVar35) {
                                            if (iVar11 < iVar35) {
                                                fVar64 = *(arg3 + (((iVar3 + 2) - iVar11) + iVar36 * 2) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar40 + iVar36 * -2) * iVar7 + iVar21) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (((iVar3 + 2) - iVar58) + iVar36 * 2) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar12 + iVar36 * -2) * iVar7 + iVar21) * 8);
                                    }
                                    pfStack_2f8[5] = fVar64;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar41 + iVar36 * -2) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar3 - iVar30) + iVar36 * 2) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar42 + iVar36 * -2) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar1 * iVar7 * 8);
                                    }
                                    pfStack_2f8[6] = fVar64;
                                    if (iVar58 < iVar35) {
                                        if (iVar30 < iVar35) {
                                            if (iVar11 < iVar35) {
                                                fVar64 = *(arg3 + ((iVar36 * -2 + iVar41) * iVar7 + iVar21) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (((iVar3 + 2) - iVar30) + iVar36 * 2) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -2 + iVar42) * iVar7 + iVar21) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar1 * iVar7 + iVar7 * 2) * 8);
                                    }
                                    pfStack_2f8[7] = fVar64;
                                    iVar35 = iVar36 * 3;
                                    iVar1 = iVar9 + iVar35;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar35 + (iVar9 - iVar11)) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar43 + iVar36 * -3) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar35 + (iVar9 - iVar58)) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar46 + iVar36 * -3) * iVar7 * 8);
                                    }
                                    pfStack_2f8[8] = fVar64;
                                    iVar2 = iVar35 + 3 + iVar9;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + ((iVar35 + (iVar9 - iVar11)) * iVar7 + iVar5) * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar43 + iVar36 * -3) * iVar7 + iVar17) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar35 + (iVar9 - iVar58)) * iVar7 + iVar5) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar46 + iVar36 * -3) * iVar7 + iVar17) * 8);
                                    }
                                    pfStack_2f8[9] = fVar64;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar44 + iVar36 * -3) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (iVar35 + (iVar9 - iVar30)) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar45 + iVar36 * -3) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 + iVar29) * iVar5 * 8);
                                    }
                                    pfStack_2f8[10] = fVar64;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + ((iVar36 * -3 + iVar44) * iVar7 + iVar17) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar35 + (iVar9 - iVar30)) * iVar7 + iVar5) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -3 + iVar45) * iVar7 + iVar17) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar7 * 0x18 + (iVar36 + iVar29) * iVar5 * 8);
                                    }
                                    pfStack_2f8[0xb] = fVar64;
                                    iVar35 = iVar36 * 4;
                                    iVar1 = iVar13 + iVar35;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar35 + (iVar13 - iVar11)) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar38 + iVar36 * -4) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar35 + (iVar13 - iVar58)) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar15 + iVar36 * -4) * iVar7 * 8);
                                    }
                                    pfStack_2f8[0xc] = fVar64;
                                    iVar2 = iVar13 + 4 + iVar35;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + (iVar35 + ((iVar13 + 4) - iVar11)) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar38 + iVar36 * -4) * iVar7 + iVar25) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar35 + ((iVar13 + 4) - iVar58)) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar15 + iVar36 * -4) * iVar7 + iVar25) * 8);
                                    }
                                    pfStack_2f8[0xd] = fVar64;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar34 + iVar36 * -4) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (iVar35 + (iVar13 - iVar30)) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar14 + iVar36 * -4) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar1 * iVar7 * 8);
                                    }
                                    pfStack_2f8[0xe] = fVar64;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + ((iVar36 * -4 + iVar34) * iVar7 + iVar25) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (iVar35 + ((iVar13 + 4) - iVar30)) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -4 + iVar14) * iVar7 + iVar25) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar1 * iVar7 + iVar7 * 4) * 8);
                                    }
                                    pfStack_2f8[0xf] = fVar64;
                                    iVar35 = iVar36 * 5;
                                    iVar1 = iVar4 + iVar35;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar35 + (iVar4 - iVar11)) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar22 + iVar36 * -5) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar35 + (iVar4 - iVar58)) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar31 + iVar36 * -5) * iVar7 * 8);
                                    }
                                    pfStack_2f8[0x10] = fVar64;
                                    iVar2 = iVar4 + 5 + iVar35;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + ((iVar35 + (iVar4 - iVar11)) * iVar7 + iVar18) * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar22 + iVar36 * -5) * iVar7 + iVar26) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar35 + (iVar4 - iVar58)) * iVar7 + iVar18) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar31 + iVar36 * -5) * iVar7 + iVar26) * 8);
                                    }
                                    pfStack_2f8[0x11] = fVar64;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar23 + iVar36 * -5) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (iVar35 + (iVar4 - iVar30)) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar39 + iVar36 * -5) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 + iVar29) * iVar18 * 8);
                                    }
                                    pfStack_2f8[0x12] = fVar64;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + ((iVar36 * -5 + iVar23) * iVar7 + iVar26) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar35 + (iVar4 - iVar30)) * iVar7 + iVar18) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -5 + iVar39) * iVar7 + iVar26) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar7 * 0x28 + (iVar36 + iVar29) * iVar18 * 8);
                                    }
                                    pfStack_2f8[0x13] = fVar64;
                                    iVar1 = iVar47 + iVar36 * 6;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + ((iVar47 - iVar11) + iVar36 * 6) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar32 + iVar36 * -6) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar47 - iVar58) + iVar36 * 6) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar52 + iVar36 * -6) * iVar7 * 8);
                                    }
                                    pfStack_2f8[0x14] = fVar64;
                                    iVar35 = iVar1 + 6;
                                    if (iVar58 < iVar35) {
                                        if (iVar30 < iVar35) {
                                            if (iVar11 < iVar35) {
                                                fVar64 = *(arg3 + (((iVar47 - iVar11) + iVar36 * 6) * iVar7 + iVar7 * 6)
                                                                  * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar32 + iVar36 * -6) * iVar7 + iVar27) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (((iVar47 - iVar58) + iVar36 * 6) * iVar7 +
                                                                    iVar7 * 6) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar52 + iVar36 * -6) * iVar7 + iVar27) * 8);
                                    }
                                    pfStack_2f8[0x15] = fVar64;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar50 + iVar36 * -6) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar47 - iVar30) + iVar36 * 6) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar51 + iVar36 * -6) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 + iVar29) * iVar7 * 6 * 8);
                                    }
                                    pfStack_2f8[0x16] = fVar64;
                                    if (iVar58 < iVar35) {
                                        if (iVar30 < iVar35) {
                                            if (iVar11 < iVar35) {
                                                fVar64 = *(arg3 + ((iVar36 * -6 + iVar50) * iVar7 + iVar27) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (((iVar47 - iVar30) + iVar36 * 6) * iVar7 + iVar7 * 6)
                                                                  * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -6 + iVar51) * iVar7 + iVar27) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar7 * 0x30 + (iVar36 + iVar29) * iVar7 * 6 * 8);
                                    }
                                    pfStack_2f8[0x17] = fVar64;
                                    iVar35 = iVar36 * 7;
                                    iVar1 = iVar10 + iVar35;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar35 + (iVar10 - iVar11)) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + (iVar53 + iVar36 * -7) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar35 + (iVar10 - iVar58)) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + (iVar55 + iVar36 * -7) * iVar7 * 8);
                                    }
                                    pfStack_2f8[0x18] = fVar64;
                                    iVar2 = iVar10 + 7 + iVar35;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + ((iVar35 + (iVar10 - iVar11)) * iVar7 + iVar19) * 8);
                                            }
                                            else {
                                                fVar64 = 0.0 - *(arg3 + ((iVar53 + iVar36 * -7) * iVar7 + iVar28) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar35 + (iVar10 - iVar58)) * iVar7 + iVar19) * 8)
                                            ;
                                        }
                                    }
                                    else {
                                        fVar64 = *(arg3 + ((iVar55 + iVar36 * -7) * iVar7 + iVar28) * 8);
                                    }
                                    pfStack_2f8[0x19] = fVar64;
                                    if (iVar58 < iVar1) {
                                        if (iVar30 < iVar1) {
                                            if (iVar11 < iVar1) {
                                                fVar64 = *(arg3 + (iVar60 + iVar36 * -7) * iVar7 * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + (iVar35 + (iVar10 - iVar30)) * iVar7 * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + (iVar54 + iVar36 * -7) * iVar7 * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + (iVar36 + iVar29) * iVar19 * 8);
                                    }
                                    pfStack_2f8[0x1a] = fVar64;
                                    if (iVar58 < iVar2) {
                                        if (iVar30 < iVar2) {
                                            if (iVar11 < iVar2) {
                                                fVar64 = *(arg3 + ((iVar36 * -7 + iVar60) * iVar7 + iVar28) * 8);
                                            }
                                            else {
                                                fVar64 = *(arg3 + ((iVar35 + (iVar10 - iVar30)) * iVar7 + iVar19) * 8);
                                            }
                                        }
                                        else {
                                            fVar64 = 0.0 - *(arg3 + ((iVar36 * -7 + iVar54) * iVar7 + iVar28) * 8);
                                        }
                                    }
                                    else {
                                        fVar64 = 0.0 - *(arg3 + iVar7 * 0x38 + (iVar36 + iVar29) * iVar19 * 8);
                                    }
                                    pfStack_2f8[0x1b] = fVar64;
                                    pfStack_2f8 = pfStack_2f8 + 0x1c;
                                    iVar36 = iVar36 + 2;
                                    uVar62 = uVar62 + 1;
                                } while (uVar62 < (1 - (iVar33 + 1 >> 0x1f)) + iVar33 >> 1);
                                iVar48 = iVar48 + iVar57;
                                uVar8 = uVar8 + 1;
                            } while (uVar8 < uVar61);
                        }
code_r0x000180125e77:
                        uVar24 = uStack_128;
                        uVar61 = uVar61 << 3;
                    }
                } while( true );
            }
joined_r0x000180125e18:
            iVar16 = iVar16 + 1;
        } while (iVar16 < (iVar57 + -1 + iVar33) / iVar33);
    }
    iVar16 = (1 << (uVar6 & 0x1f)) * 0x10;
    iVar33 = *(arg1 + 0x1c);
    if (*(arg1 + 0x1c) <= iVar16) {
        iVar33 = iVar16;
    }
    *(arg1 + 0x1c) = iVar33;
    return iVar49;
}

