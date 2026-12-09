
int64_t fcn.18012db70(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int64_t iVar5;
    uint64_t uVar6;
    int64_t iVar7;
    int iVar8;
    uint8_t uVar9;
    int iVar10;
    int iVar11;
    uint32_t uVar12;
    float8 *pfVar13;
    int64_t iVar14;
    int iVar15;
    int iVar16;
    int64_t iVar17;
    int64_t iVar18;
    int64_t iVar19;
    uint32_t uVar20;
    uint32_t uVar21;
    int iVar22;
    int iVar23;
    int iVar24;
    int iVar25;
    int iVar26;
    int iVar27;
    int64_t iVar28;
    int64_t iVar29;
    int64_t iVar30;
    uint32_t uVar31;
    int iVar32;
    int iVar33;
    int64_t iVar34;
    int64_t iVar35;
    int64_t iVar36;
    int iVar37;
    int iVar38;
    int64_t iVar39;
    int iVar40;
    int iVar41;
    int iVar42;
    int64_t iVar43;
    int iVar44;
    int iVar45;
    int iVar46;
    int iVar47;
    int iVar48;
    int iVar49;
    int iVar50;
    int64_t iVar51;
    int64_t iVar52;
    uint32_t uVar53;
    int iVar54;
    int iVar55;
    int iVar56;
    int iVar57;
    int iVar58;
    int64_t iVar59;
    int64_t iVar60;
    int iVar61;
    int iVar62;
    int iVar63;
    int iVar64;
    int iVar65;
    uint64_t uVar66;
    int64_t iVar67;
    int64_t iVar68;
    float8 fVar69;
    int in_stack_00000028;
    int64_t in_stack_00000030;
    uint32_t uStack_488;
    uint32_t uStack_400;
    float8 *pfStack_1d0;
    
    uVar66 = arg2 & 0xffffffff;
    iVar22 = arg2;
    iVar47 = *(iVar22 * 4 + 0x18032d03c);
    uVar53 = iVar22 - iVar47;
    if (uVar53 < 0x11) {
        *(arg1 + 0x30) = in_stack_00000030;
        pfVar13 = fcn.18012a630(uVar53,arg3,arg4 & 0xffffffffU,in_stack_00000030);
        iVar40 = 1 << (uVar53 & 0x1f);
        *(arg1 + 0x1c) = iVar40 * 0x10 + 0x1fU & 0xffffffe0;
    }
    else {
        pfVar13 = fcn.18012db70(arg1,uVar53,arg3,arg4 & 0xffffffffU);
        iVar40 = 1 << (uVar53 & 0x1f);
    }
    *(arg1 + 0x70 + in_stack_00000028 * 8) = pfVar13;
    uVar9 = *(iVar22 * 4 + 0x18032d09c);
    iVar47 = 1 << (uVar9 - iVar47 & 0x1f);
    iVar51 = iVar47;
    if (0 < iVar40) {
        iVar22 = 0;
        uVar6 = iVar40 + -1 + iVar51;
        if ((iVar51 == -1) || (uVar6 != uVar6)) {
            iVar11 = uVar6 / iVar51;
        }
        else {
            iVar11 = ((uVar6 >> 0x1f) << 0x20 | uVar6 & 0xffffffff) / iVar47;
        }
        pfStack_1d0 = pfVar13;
        do {
            uVar12 = 1;
            uStack_488 = uVar66;
            if (uVar53 < uStack_488) {
                iVar10 = iVar47 + 1 >> 0x1f;
                if (uStack_488 == uVar53 + 2) {
                    uVar31 = uVar53 + 2;
                    goto code_r0x00018012f463;
                }
                uVar20 = uVar53;
                if (uStack_488 != uVar53 + 4) goto code_r0x00018012dd13;
code_r0x00018012dcee:
                uVar31 = uVar20 + 2;
code_r0x00018012f463:
                do {
                    uVar20 = uVar31;
                    iVar33 = 1 << (uVar20 & 0x1f);
                    uVar31 = 0;
                    iVar51 = 1 << (arg4 - uVar20 & 0x1f);
                    if (0 < uVar12) {
                        iVar49 = iVar22 * iVar47;
                        iVar46 = iVar49 * 3;
                        iVar27 = iVar49 * -3;
                        iVar24 = -iVar49;
                        iVar42 = ((iVar33 >> 1) >> 0x1e) + iVar33 >> 2;
                        iVar56 = iVar33 / 2;
                        iVar15 = ((iVar33 * 3 >> 1) >> 0x1e) + iVar33 * 3 >> 2;
                        iVar3 = arg3 + iVar51 * 8;
                        iVar19 = arg3 + iVar51 * -8;
                        iVar4 = arg3 + iVar33 * iVar51 * 8;
                        iVar59 = iVar51 * -0x10 + arg3;
                        iVar2 = iVar51 * 3;
                        iVar60 = iVar51 * -0x18 + arg3;
                        iVar5 = arg3 + iVar51 * 0x18;
                        do {
                            while (iVar47 < 1) {
                                iVar24 = iVar24 + -iVar40;
                                iVar27 = iVar27 + iVar40 * -3;
                                iVar46 = iVar46 + iVar40 * 3;
                                uVar31 = uVar31 + 1;
                                iVar49 = iVar49 + iVar40;
                                if (uVar12 <= uVar31) goto code_r0x00018012fec1;
                            }
                            iVar16 = iVar49 - iVar42;
                            iVar33 = iVar56 + iVar24;
                            iVar23 = iVar15 + iVar24;
                            iVar68 = iVar51 * iVar49;
                            iVar14 = iVar49 * iVar2;
                            iVar41 = iVar49 * 2;
                            iVar57 = iVar15 + iVar49 * -2;
                            iVar58 = iVar56 + iVar49 * -2;
                            iVar65 = iVar49 * -2 + iVar42;
                            iVar32 = iVar15 + iVar27;
                            iVar37 = iVar56 + iVar27;
                            iVar38 = iVar42 + iVar27;
                            uVar21 = 0;
                            do {
                                iVar50 = uVar21 * 2;
                                iVar48 = iVar49 + uVar21 * 2;
                                if (iVar42 < iVar48) {
                                    if (iVar56 < iVar48) {
                                        if (iVar15 < iVar48) {
                                            fVar69 = *(arg3 + (iVar50 - iVar23) * iVar51 * 8);
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + -(iVar50 - iVar23) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(arg3 + (iVar16 + uVar21 * 2) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = *(arg3 + -(iVar16 + uVar21 * 2) * iVar51 * 8);
                                }
                                *pfStack_1d0 = fVar69;
                                iVar25 = iVar48 + 1;
                                if (iVar42 < iVar25) {
                                    if (iVar56 < iVar25) {
                                        if (iVar15 < iVar25) {
                                            fVar69 = *(iVar3 + (iVar50 - iVar23) * iVar51 * 8);
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar19 + -(iVar50 - iVar23) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(iVar3 + (iVar16 + uVar21 * 2) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = *(iVar19 + -(iVar16 + uVar21 * 2) * iVar51 * 8);
                                }
                                pfStack_1d0[1] = fVar69;
                                if (iVar42 < iVar48) {
                                    if (iVar56 < iVar48) {
                                        if (iVar15 < iVar48) {
                                            fVar69 = *(iVar50 * iVar51 * -8 + iVar4 + iVar68 * -8);
                                        }
                                        else {
                                            fVar69 = *(arg3 + (iVar50 - iVar33) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(arg3 + -(iVar50 - iVar33) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = 0.0 - *(arg3 + iVar68 * 8 + iVar50 * iVar51 * 8);
                                }
                                pfStack_1d0[2] = fVar69;
                                if (iVar42 < iVar25) {
                                    if (iVar56 < iVar25) {
                                        if (iVar15 < iVar25) {
                                            fVar69 = *(iVar50 * iVar51 * -8 + iVar68 * -8 + iVar51 * -8 + iVar4);
                                        }
                                        else {
                                            fVar69 = *(iVar3 + (iVar50 - iVar33) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(iVar19 + -(iVar50 - iVar33) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = 0.0 - *(iVar3 + iVar68 * 8 + iVar50 * iVar51 * 8);
                                }
                                pfStack_1d0[3] = fVar69;
                                iVar25 = uVar21 * 4;
                                iVar48 = iVar25 + iVar49 * 2;
                                if (iVar42 < iVar48) {
                                    if (iVar56 < iVar48) {
                                        if (iVar15 < iVar48) {
                                            fVar69 = *(arg3 + -(iVar57 + uVar21 * -4) * iVar51 * 8);
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + (iVar57 + uVar21 * -4) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(arg3 + -(iVar65 + uVar21 * -4) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = *(arg3 + (iVar65 + uVar21 * -4) * iVar51 * 8);
                                }
                                pfStack_1d0[4] = fVar69;
                                iVar26 = iVar48 + 2;
                                if (iVar42 < iVar26) {
                                    if (iVar56 < iVar26) {
                                        if (iVar15 < iVar26) {
                                            fVar69 = *(arg3 + (iVar25 + ((iVar41 + 2) - iVar15)) * iVar51 * 8);
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar59 + (iVar57 + uVar21 * -4) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(arg3 + (iVar25 + ((iVar41 + 2) - iVar42)) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = *(iVar59 + (iVar65 + uVar21 * -4) * iVar51 * 8);
                                }
                                pfStack_1d0[5] = fVar69;
                                if (iVar42 < iVar48) {
                                    if (iVar56 < iVar48) {
                                        if (iVar15 < iVar48) {
                                            fVar69 = *(iVar48 * iVar51 * -8 + iVar4);
                                        }
                                        else {
                                            fVar69 = *(arg3 + -(iVar58 + uVar21 * -4) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(arg3 + (iVar58 + uVar21 * -4) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = 0.0 - *(arg3 + iVar48 * iVar51 * 8);
                                }
                                pfStack_1d0[6] = fVar69;
                                if (iVar42 < iVar26) {
                                    if (iVar56 < iVar26) {
                                        if (iVar15 < iVar26) {
                                            fVar69 = *(iVar48 * iVar51 * -8 + iVar4 + iVar51 * -0x10);
                                        }
                                        else {
                                            fVar69 = *(arg3 + (iVar25 + ((iVar41 + 2) - iVar56)) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(iVar59 + (uVar21 * -4 + iVar58) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = 0.0 - *(arg3 + iVar51 * 0x10 + iVar48 * iVar51 * 8);
                                }
                                pfStack_1d0[7] = fVar69;
                                iVar48 = uVar21 * 6;
                                iVar25 = iVar46 + iVar48;
                                if (iVar42 < iVar25) {
                                    if (iVar56 < iVar25) {
                                        if (iVar15 < iVar25) {
                                            fVar69 = *(arg3 + (iVar48 - iVar32) * iVar51 * 8);
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + -(iVar48 - iVar32) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(arg3 + (iVar48 - iVar38) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = *(arg3 + -(iVar48 - iVar38) * iVar51 * 8);
                                }
                                pfStack_1d0[8] = fVar69;
                                iVar26 = iVar46 + 3 + iVar48;
                                if (iVar42 < iVar26) {
                                    if (iVar56 < iVar26) {
                                        if (iVar15 < iVar26) {
                                            fVar69 = *(iVar5 + (iVar48 - iVar32) * iVar51 * 8);
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar60 + -(iVar48 - iVar32) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(iVar5 + (iVar48 - iVar38) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = *(iVar60 + -(iVar48 - iVar38) * iVar51 * 8);
                                }
                                pfStack_1d0[9] = fVar69;
                                if (iVar42 < iVar25) {
                                    if (iVar56 < iVar25) {
                                        if (iVar15 < iVar25) {
                                            fVar69 = *(iVar50 * iVar2 * -8 + iVar4 + iVar14 * -8);
                                        }
                                        else {
                                            fVar69 = *(arg3 + (iVar48 - iVar37) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(arg3 + -(iVar48 - iVar37) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = 0.0 - *(arg3 + iVar14 * 8 + iVar50 * iVar2 * 8);
                                }
                                pfStack_1d0[10] = fVar69;
                                if (iVar42 < iVar26) {
                                    if (iVar56 < iVar26) {
                                        if (iVar15 < iVar26) {
                                            fVar69 = *(iVar50 * iVar2 * -8 + iVar14 * -8 + iVar4 + iVar51 * -0x18);
                                        }
                                        else {
                                            fVar69 = *(iVar5 + (iVar48 - iVar37) * iVar51 * 8);
                                        }
                                    }
                                    else {
                                        fVar69 = 0.0 - *(iVar60 + -(iVar48 - iVar37) * iVar51 * 8);
                                    }
                                }
                                else {
                                    fVar69 = 0.0 - *(iVar5 + iVar14 * 8 + iVar50 * iVar2 * 8);
                                }
                                pfStack_1d0[0xb] = fVar69;
                                pfStack_1d0 = pfStack_1d0 + 0xc;
                                uVar21 = uVar21 + 1;
                            } while (uVar21 < (1 - iVar10) + iVar47 >> 1);
                            iVar46 = iVar46 + iVar40 * 3;
                            iVar49 = iVar49 + iVar40;
                            iVar24 = iVar24 + -iVar40;
                            iVar27 = iVar27 + iVar40 * -3;
                            uVar31 = uVar31 + 1;
                        } while (uVar31 < uVar12);
                    }
code_r0x00018012fec1:
                    uVar12 = uVar12 << 2;
                    while( true ) {
                        uStack_488 = uVar66;
                        if (uStack_488 <= uVar20) goto joined_r0x00018012ff08;
                        uVar31 = uVar20 + 2;
                        if (uStack_488 == uVar20 + 2) break;
                        if (uStack_488 == uVar20 + 4) goto code_r0x00018012dcee;
code_r0x00018012dd13:
                        uVar20 = uVar20 + 3;
                        iVar33 = 1 << (uVar20 & 0x1f);
                        iVar51 = 1 << (arg4 - uVar20 & 0x1f);
                        if (0 < uVar12) {
                            iVar46 = iVar22 * iVar47;
                            uStack_400 = 0;
                            iVar24 = ((iVar33 >> 1) >> 0x1e) + iVar33 >> 2;
                            iVar15 = iVar33 / 2;
                            iVar27 = ((iVar33 * 3 >> 1) >> 0x1e) + iVar33 * 3 >> 2;
                            iVar3 = arg3 + iVar51 * 8;
                            iVar28 = arg3 + iVar51 * -8;
                            iVar4 = arg3 + iVar33 * iVar51 * 8;
                            iVar43 = iVar51 * -0x10 + arg3;
                            iVar60 = iVar51 * 3;
                            iVar29 = iVar51 * -0x18 + arg3;
                            iVar5 = arg3 + iVar51 * 0x18;
                            iVar14 = iVar51 * 5;
                            iVar34 = iVar51 * -0x20 + arg3;
                            iVar30 = iVar51 * -0x28 + arg3;
                            iVar2 = arg3 + iVar51 * 0x28;
                            iVar68 = iVar51 * 6;
                            iVar17 = iVar51 * -0x30 + arg3;
                            iVar19 = arg3 + iVar51 * 0x30;
                            iVar7 = iVar51 * 7;
                            iVar18 = iVar51 * -0x38 + arg3;
                            iVar59 = arg3 + iVar51 * 0x38;
                            do {
                                while (0 < iVar47) {
                                    iVar65 = iVar46 - iVar24;
                                    iVar33 = iVar15 + -iVar46;
                                    iVar50 = -iVar46 + iVar27;
                                    iVar52 = iVar46;
                                    iVar35 = iVar51 * iVar52;
                                    iVar49 = iVar46 * 2;
                                    iVar57 = iVar27 + iVar46 * -2;
                                    iVar39 = iVar60 * iVar52;
                                    iVar58 = iVar15 + iVar46 * -2;
                                    iVar48 = iVar46 * -2 + iVar24;
                                    iVar41 = iVar27 + iVar46 * -3;
                                    iVar61 = iVar15 + iVar46 * -3;
                                    iVar16 = iVar24 + iVar46 * -3;
                                    iVar42 = iVar46 * 4;
                                    iVar37 = iVar27 + iVar46 * -4;
                                    iVar38 = iVar15 + iVar46 * -4;
                                    iVar56 = iVar24 + iVar46 * -4;
                                    iVar25 = iVar27 + iVar46 * -5;
                                    iVar62 = iVar15 + iVar46 * -5;
                                    iVar32 = iVar24 + iVar46 * -5;
                                    iVar36 = iVar14 * iVar52;
                                    iVar26 = iVar27 + iVar46 * -6;
                                    iVar63 = iVar15 + iVar46 * -6;
                                    iVar67 = iVar68 * iVar52;
                                    iVar52 = iVar52 * iVar7;
                                    iVar23 = iVar24 + iVar46 * -6;
                                    uVar31 = 0;
                                    iVar54 = iVar27 + iVar46 * -7;
                                    iVar64 = iVar15 + iVar46 * -7;
                                    iVar55 = iVar24 + iVar46 * -7;
                                    do {
                                        iVar8 = uVar31 * 2;
                                        iVar1 = iVar46 + uVar31 * 2;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(arg3 + (iVar8 - iVar50) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(arg3 + -(iVar8 - iVar50) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar65 + uVar31 * 2) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(arg3 + -(iVar65 + uVar31 * 2) * iVar51 * 8);
                                        }
                                        *pfStack_1d0 = fVar69;
                                        iVar44 = iVar1 + 1;
                                        if (iVar24 < iVar44) {
                                            if (iVar15 < iVar44) {
                                                if (iVar27 < iVar44) {
                                                    fVar69 = *(iVar3 + (iVar8 - iVar50) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(iVar28 + -(iVar8 - iVar50) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar3 + (iVar65 + uVar31 * 2) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(iVar28 + -(iVar65 + uVar31 * 2) * iVar51 * 8);
                                        }
                                        pfStack_1d0[1] = fVar69;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(iVar8 * iVar51 * -8 + iVar4 + iVar35 * -8);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar8 - iVar33) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + -(iVar8 - iVar33) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar35 * 8 + iVar8 * iVar51 * 8);
                                        }
                                        pfStack_1d0[2] = fVar69;
                                        if (iVar24 < iVar44) {
                                            if (iVar15 < iVar44) {
                                                if (iVar27 < iVar44) {
                                                    fVar69 = *(iVar8 * iVar51 * -8 + iVar35 * -8 + iVar4 + iVar51 * -8);
                                                }
                                                else {
                                                    fVar69 = *(iVar3 + (iVar8 - iVar33) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar28 + -(iVar8 - iVar33) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar3 + iVar35 * 8 + iVar8 * iVar51 * 8);
                                        }
                                        pfStack_1d0[3] = fVar69;
                                        iVar44 = uVar31 * 4;
                                        iVar1 = iVar44 + iVar46 * 2;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(arg3 + (iVar44 - iVar57) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar57) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar44 - iVar48) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(arg3 + -(iVar44 - iVar48) * iVar51 * 8);
                                        }
                                        pfStack_1d0[4] = fVar69;
                                        iVar45 = iVar1 + 2;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(arg3 + (iVar44 + iVar49 + 2 + -iVar27) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(iVar43 + -(iVar44 - iVar57) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar44 + iVar49 + 2 + -iVar24) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(iVar43 + -(iVar44 - iVar48) * iVar51 * 8);
                                        }
                                        pfStack_1d0[5] = fVar69;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(iVar1 * iVar51 * -8 + iVar4);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar44 - iVar58) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar58) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar1 * iVar51 * 8);
                                        }
                                        pfStack_1d0[6] = fVar69;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar1 * iVar51 * -8 + iVar4 + iVar51 * -0x10);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar44 + iVar49 + 2 + -iVar15) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar43 + -(iVar44 - iVar58) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar51 * 0x10 + iVar1 * iVar51 * 8);
                                        }
                                        pfStack_1d0[7] = fVar69;
                                        iVar44 = uVar31 * 6;
                                        iVar1 = iVar46 * 3 + iVar44;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(arg3 + (iVar44 - iVar41) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar41) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar44 - iVar16) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(arg3 + -(iVar44 - iVar16) * iVar51 * 8);
                                        }
                                        pfStack_1d0[8] = fVar69;
                                        iVar45 = iVar44 + 3 + iVar46 * 3;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar5 + (iVar44 - iVar41) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(iVar29 + -(iVar44 - iVar41) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar5 + (iVar44 - iVar16) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(iVar29 + -(iVar44 - iVar16) * iVar51 * 8);
                                        }
                                        pfStack_1d0[9] = fVar69;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(iVar8 * iVar60 * -8 + iVar4 + iVar39 * -8);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar44 - iVar61) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar61) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar39 * 8 + iVar8 * iVar60 * 8);
                                        }
                                        pfStack_1d0[10] = fVar69;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar8 * iVar60 * -8 +
                                                              iVar39 * -8 + iVar4 + iVar51 * -0x18);
                                                }
                                                else {
                                                    fVar69 = *(iVar5 + (iVar44 - iVar61) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar29 + -(iVar44 - iVar61) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar5 + iVar39 * 8 + iVar8 * iVar60 * 8);
                                        }
                                        pfStack_1d0[0xb] = fVar69;
                                        iVar44 = uVar31 * 8;
                                        iVar1 = iVar42 + iVar44;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(arg3 + -(iVar37 + uVar31 * -8) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(arg3 + (iVar37 + uVar31 * -8) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + -(iVar56 + uVar31 * -8) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(arg3 + (iVar56 + uVar31 * -8) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0xc] = fVar69;
                                        iVar45 = iVar42 + 4 + iVar44;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(arg3 + (iVar44 + iVar42 + 4 + -iVar27) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(iVar34 + (iVar37 + uVar31 * -8) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar44 + iVar42 + 4 + -iVar24) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(iVar34 + (iVar56 + uVar31 * -8) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0xd] = fVar69;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(iVar1 * iVar51 * -8 + iVar4);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + -(iVar38 + uVar31 * -8) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar38 + uVar31 * -8) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar1 * iVar51 * 8);
                                        }
                                        pfStack_1d0[0xe] = fVar69;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar1 * iVar51 * -8 + iVar4 + iVar51 * -0x20);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar44 + iVar42 + 4 + -iVar15) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar34 + (uVar31 * -8 + iVar38) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar51 * 0x20 + iVar1 * iVar51 * 8);
                                        }
                                        pfStack_1d0[0xf] = fVar69;
                                        iVar44 = uVar31 * 10;
                                        iVar1 = iVar46 * 5 + iVar44;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(arg3 + (iVar44 - iVar25) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar25) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar44 - iVar32) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(arg3 + -(iVar44 - iVar32) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0x10] = fVar69;
                                        iVar45 = iVar46 * 5 + 5 + iVar44;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar2 + (iVar44 - iVar25) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(iVar30 + -(iVar44 - iVar25) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar2 + (iVar44 - iVar32) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(iVar30 + -(iVar44 - iVar32) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0x11] = fVar69;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(iVar8 * iVar14 * -8 + iVar4 + iVar36 * -8);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar44 - iVar62) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar62) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar36 * 8 + iVar8 * iVar14 * 8);
                                        }
                                        pfStack_1d0[0x12] = fVar69;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar8 * iVar14 * -8 +
                                                              iVar36 * -8 + iVar4 + iVar51 * -0x28);
                                                }
                                                else {
                                                    fVar69 = *(iVar2 + (iVar44 - iVar62) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar30 + -(iVar44 - iVar62) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar2 + iVar36 * 8 + iVar8 * iVar14 * 8);
                                        }
                                        pfStack_1d0[0x13] = fVar69;
                                        iVar44 = uVar31 * 0xc;
                                        iVar1 = iVar46 * 6 + uVar31 * 0xc;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(arg3 + (iVar44 - iVar26) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar26) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar44 - iVar23) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(arg3 + -(iVar44 - iVar23) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0x14] = fVar69;
                                        iVar45 = iVar1 + 6;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar19 + (iVar44 - iVar26) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(iVar17 + -(iVar44 - iVar26) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar19 + (iVar44 - iVar23) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(iVar17 + -(iVar44 - iVar23) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0x15] = fVar69;
                                        if (iVar24 < iVar1) {
                                            if (iVar15 < iVar1) {
                                                if (iVar27 < iVar1) {
                                                    fVar69 = *(iVar8 * iVar68 * -8 + iVar4 + iVar67 * -8);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar44 - iVar63) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + -(iVar44 - iVar63) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar67 * 8 + iVar8 * iVar68 * 8);
                                        }
                                        pfStack_1d0[0x16] = fVar69;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar8 * iVar68 * -8 +
                                                              iVar67 * -8 + iVar4 + iVar51 * -0x30);
                                                }
                                                else {
                                                    fVar69 = *(iVar19 + (iVar44 - iVar63) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar17 + -(iVar44 - iVar63) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar19 + iVar67 * 8 + iVar8 * iVar68 * 8);
                                        }
                                        pfStack_1d0[0x17] = fVar69;
                                        iVar1 = uVar31 * 0xe;
                                        iVar44 = iVar46 * 7 + iVar1;
                                        if (iVar24 < iVar44) {
                                            if (iVar15 < iVar44) {
                                                if (iVar27 < iVar44) {
                                                    fVar69 = *(arg3 + (iVar1 - iVar54) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(arg3 + -(iVar1 - iVar54) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + (iVar1 - iVar55) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(arg3 + -(iVar1 - iVar55) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0x18] = fVar69;
                                        iVar45 = iVar46 * 7 + 7 + iVar1;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar59 + (iVar1 - iVar54) * iVar51 * 8);
                                                }
                                                else {
                                                    fVar69 = 0.0 - *(iVar18 + -(iVar1 - iVar54) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar59 + (iVar1 - iVar55) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = *(iVar18 + -(iVar1 - iVar55) * iVar51 * 8);
                                        }
                                        pfStack_1d0[0x19] = fVar69;
                                        if (iVar24 < iVar44) {
                                            if (iVar15 < iVar44) {
                                                if (iVar27 < iVar44) {
                                                    fVar69 = *(iVar8 * iVar7 * -8 + iVar4 + iVar52 * -8);
                                                }
                                                else {
                                                    fVar69 = *(arg3 + (iVar1 - iVar64) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(arg3 + -(iVar1 - iVar64) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(arg3 + iVar52 * 8 + iVar8 * iVar7 * 8);
                                        }
                                        pfStack_1d0[0x1a] = fVar69;
                                        if (iVar24 < iVar45) {
                                            if (iVar15 < iVar45) {
                                                if (iVar27 < iVar45) {
                                                    fVar69 = *(iVar8 * iVar7 * -8 + iVar52 * -8 + iVar4 + iVar51 * -0x38
                                                              );
                                                }
                                                else {
                                                    fVar69 = *(iVar59 + (iVar1 - iVar64) * iVar51 * 8);
                                                }
                                            }
                                            else {
                                                fVar69 = 0.0 - *(iVar18 + -(iVar1 - iVar64) * iVar51 * 8);
                                            }
                                        }
                                        else {
                                            fVar69 = 0.0 - *(iVar59 + iVar52 * 8 + iVar8 * iVar7 * 8);
                                        }
                                        pfStack_1d0[0x1b] = fVar69;
                                        pfStack_1d0 = pfStack_1d0 + 0x1c;
                                        uVar31 = uVar31 + 1;
                                    } while (uVar31 < (1 - iVar10) + iVar47 >> 1);
                                    iVar46 = iVar46 + iVar40;
                                    uStack_400 = uStack_400 + 1;
                                    if (uVar12 <= uStack_400) goto code_r0x00018012ff90;
                                }
                                iVar46 = iVar46 + iVar40;
                                uStack_400 = uStack_400 + 1;
                            } while (uStack_400 < uVar12);
                        }
code_r0x00018012ff90:
                        uVar66 = uStack_488;
                        uVar12 = uVar12 << 3;
                    }
                } while( true );
            }
joined_r0x00018012ff08:
            iVar22 = iVar22 + 1;
        } while (iVar22 < iVar11);
    }
    iVar22 = (1 << (uVar9 & 0x1f)) * 0x10;
    iVar47 = *(arg1 + 0x1c);
    if (*(arg1 + 0x1c) <= iVar22) {
        iVar47 = iVar22;
    }
    *(arg1 + 0x1c) = iVar47;
    return ((1 << (uVar66 & 0x1f)) << 4) + pfVar13;
}

