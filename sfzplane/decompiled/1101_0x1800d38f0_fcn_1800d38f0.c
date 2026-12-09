
//WARNING: Removing unreachable block (ram,0x0001800d3eb0)
//WARNING: Removing unreachable block (ram,0x0001800d3e85)

int64_t fcn.1800d38f0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    ulong uVar2;
    ulong uVar3;
    ulong uVar4;
    uint uVar5;
    bool bVar6;
    uint32_t *puVar7;
    uint uVar8;
    uint uVar9;
    uint uVar10;
    uint uVar11;
    uint uVar12;
    uint uVar13;
    uint uVar14;
    uint uVar15;
    uint uVar16;
    uint uVar17;
    uint uVar18;
    uint *puVar19;
    uint uVar20;
    uint uVar21;
    uint uVar22;
    ulong uVar23;
    ulong uVar24;
    ulong *puVar25;
    ulong uVar26;
    ulong uVar27;
    int64_t iVar28;
    uint32_t uVar29;
    uint32_t uVar30;
    uint32_t uVar31;
    uint32_t uVar32;
    uint32_t uVar33;
    int64_t iVar34;
    uint64_t uVar35;
    char *pcVar36;
    ulong *puVar37;
    int iVar38;
    uint32_t *puVar39;
    ulong *puVar40;
    ulong *puVar41;
    uint64_t uVar42;
    int64_t iVar43;
    uint uStack_58;
    uint32_t auStack_54 [13];
    char *pcStack_20;
    
    uVar42 = arg3;
    puVar40 = arg2;
    if (uVar42 < 0x40) goto code_r0x0001800d390c;
    if ((arg2 & 0xfU) == 0) {
        if (0xfffff < uVar42) {
code_r0x0001800d3e5a:
            puVar39 = &uStack_58;
            pcStack_20 = 0x18032bb80;
            iVar34 = cpuid_basic_info(0);
            if (((*(iVar34 + 4) == 0x756e6547) && (*(iVar34 + 8) == 0x49656e69)) && (*(iVar34 + 0xc) == 0x6c65746e)) {
                puVar7 = cpuid_cache_tlb_info(2);
                uVar29 = *puVar7;
                uVar33 = puVar7[1];
                uVar32 = puVar7[2];
                uVar31 = puVar7[3];
                if (uVar29 == '\x01') {
                    if ((uVar29 & 0x80000000) != 0) {
                        uVar29 = 0;
                    }
                    if ((uVar33 & 0x80000000) != 0) {
                        uVar33 = 0;
                    }
                    if ((uVar31 & 0x80000000) != 0) {
                        uVar31 = 0;
                    }
                    if ((uVar32 & 0x80000000) != 0) {
                        uVar32 = 0;
                    }
                    uVar30 = 0;
                    if (uVar29 != 0) {
                        puVar39 = auStack_54;
                        uVar30 = 3;
                    }
                    if (uVar33 != 0) {
                        *puVar39 = uVar33;
                        puVar39 = puVar39 + 1;
                        uVar30 = uVar30 + 4;
                    }
                    if (uVar31 != 0) {
                        *puVar39 = uVar31;
                        puVar39 = puVar39 + 1;
                        uVar30 = uVar30 + 4;
                    }
                    if (uVar32 != 0) {
                        *puVar39 = uVar32;
                        uVar30 = uVar30 + 4;
                    }
                    if (uVar30 != 0) {
                        while (pcVar36 = pcStack_20, *pcVar36 != '\0') {
                            uVar29 = uVar30;
                            do {
                                if (*pcVar36 == *(auStack_54 + (uVar29 - 4))) {
                                    pcStack_20 = (pcVar36[1] >> 4) << (pcVar36[1] & 0xfU) + 0x12;
                                    goto code_r0x0001800d3f5e;
                                }
                                uVar29 = uVar29 - 1;
                                pcStack_20 = pcVar36 + 2;
                            } while (uVar29 != 0);
                        }
                    }
                }
            }
            pcStack_20 = 0xffffffffffffffff;
code_r0x0001800d3f5e:
            if ((pcStack_20 != 0xffffffffffffffff) && (pcStack_20 >> 1 <= uVar42)) {
                while (uVar35 = uVar42 - 0x40000, 0x3ffff < uVar42) {
                    iVar38 = 0x1000;
                    do {
                        puVar37 = arg1;
                        iVar38 = iVar38 + -1;
                        arg1 = puVar37 + 8;
                    } while (iVar38 != 0);
                    arg1 = puVar37 + -0x7ff8;
                    iVar38 = 0x40000;
                    do {
                        uVar1 = *arg1;
                        uVar2 = *(arg1 + 8);
                        arg1 = arg1 + 0x10;
                        *puVar40 = uVar1;
                        puVar40[1] = uVar2;
                        puVar40 = puVar40 + 2;
                        iVar38 = iVar38 + -0x10;
                        uVar42 = uVar35;
                    } while (iVar38 != 0);
                }
                if (uVar42 == 0) {
                    return arg2;
                }
                uVar35 = uVar42;
                do {
                    bVar6 = 0x3f < uVar35;
                    uVar35 = uVar35 - 0x40;
                } while (bVar6);
                while (0xf < uVar42) {
                    uVar1 = *arg1;
                    uVar2 = *(arg1 + 8);
                    arg1 = arg1 + 0x10;
                    *puVar40 = uVar1;
                    puVar40[1] = uVar2;
                    puVar40 = puVar40 + 2;
                    uVar42 = uVar42 - 0x10;
                }
                if (uVar42 == 0) {
                    return arg2;
                }
                goto code_r0x0001800d390c;
            }
        }
        if ((arg1 & 0xfU) == 0) {
code_r0x0001800d3a16:
            iVar34 = (arg1 & 0xfffU) - (puVar40 & 0xfff);
            if ((((arg1 & 0xfffU) == (puVar40 & 0xfff)) || (0xa0 < iVar34)) || ((-0xf61 < iVar34 && (iVar34 < 1)))) {
                if ((uVar42 & 1) != 0) {
                    *((uVar42 - 1) + puVar40) = *((uVar42 - 1) + arg1);
                    uVar42 = uVar42 - 1;
                }
                if ((uVar42 & 2) != 0) {
                    *((uVar42 - 2) + puVar40) = *((uVar42 - 2) + arg1);
                    uVar42 = uVar42 - 2;
                }
                if ((uVar42 & 4) != 0) {
                    *((uVar42 - 4) + puVar40) = *((uVar42 - 4) + arg1);
                    uVar42 = uVar42 - 4;
                }
                if ((uVar42 & 8) != 0) {
                    *((uVar42 - 8) + puVar40) = *((uVar42 - 8) + arg1);
                    uVar42 = uVar42 - 8;
                }
                if ((uVar42 & 0x10) != 0) {
                    puVar37 = (uVar42 - 0x10) + arg1;
                    uVar1 = puVar37[1];
                    puVar41 = (uVar42 - 0x10) + puVar40;
                    *puVar41 = *puVar37;
                    puVar41[1] = uVar1;
                    uVar42 = uVar42 - 0x10;
                }
                if ((uVar42 & 0x20) != 0) {
                    puVar37 = (uVar42 - 0x10) + arg1;
                    uVar1 = puVar37[1];
                    puVar41 = (uVar42 - 0x20) + arg1;
                    uVar2 = *puVar41;
                    uVar3 = puVar41[1];
                    puVar41 = (uVar42 - 0x10) + puVar40;
                    *puVar41 = *puVar37;
                    puVar41[1] = uVar1;
                    puVar37 = (uVar42 - 0x20) + puVar40;
                    *puVar37 = uVar2;
                    puVar37[1] = uVar3;
                    uVar42 = uVar42 - 0x20;
                    if (uVar42 == 0) {
                        return arg2;
                    }
                }
                do {
                    puVar37 = (uVar42 - 0x10) + arg1;
                    uVar1 = puVar37[1];
                    puVar41 = (uVar42 - 0x10) + puVar40;
                    *puVar41 = *puVar37;
                    puVar41[1] = uVar1;
                    puVar37 = (uVar42 - 0x20) + arg1;
                    uVar1 = puVar37[1];
                    puVar41 = (uVar42 - 0x20) + puVar40;
                    *puVar41 = *puVar37;
                    puVar41[1] = uVar1;
                    puVar37 = (uVar42 - 0x30) + arg1;
                    uVar1 = puVar37[1];
                    puVar41 = (uVar42 - 0x30) + puVar40;
                    *puVar41 = *puVar37;
                    puVar41[1] = uVar1;
                    puVar37 = (uVar42 - 0x40) + arg1;
                    uVar1 = puVar37[1];
                    puVar41 = (uVar42 - 0x40) + puVar40;
                    *puVar41 = *puVar37;
                    puVar41[1] = uVar1;
                    uVar42 = uVar42 - 0x40;
                } while (uVar42 != 0);
                return arg2;
            }
            do {
                uVar35 = uVar42;
                puVar41 = puVar40;
                puVar37 = arg1;
                uVar42 = uVar35 - 0x40;
                uVar1 = puVar37[1];
                *puVar41 = *puVar37;
                puVar41[1] = uVar1;
                uVar1 = puVar37[3];
                puVar41[2] = puVar37[2];
                puVar41[3] = uVar1;
                uVar1 = puVar37[5];
                puVar41[4] = puVar37[4];
                puVar41[5] = uVar1;
                uVar1 = puVar37[7];
                puVar41[6] = puVar37[6];
                puVar41[7] = uVar1;
                arg1 = puVar37 + 8;
                puVar40 = puVar41 + 8;
            } while (0x3f < uVar42);
            if (uVar42 != 0) {
                if ((uVar42 & 0x20) != 0) {
                    uVar1 = *arg1;
                    uVar2 = puVar37[9];
                    uVar3 = puVar37[10];
                    uVar4 = puVar37[0xb];
                    arg1 = puVar37 + 0xc;
                    *puVar40 = uVar1;
                    puVar41[9] = uVar2;
                    puVar41[10] = uVar3;
                    puVar41[0xb] = uVar4;
                    puVar40 = puVar41 + 0xc;
                    uVar42 = uVar35 - 0x60;
                    if (uVar42 == 0) {
                        return arg2;
                    }
                }
                if ((uVar42 & 0x10) != 0) {
                    uVar1 = *(arg1 + 8);
                    *puVar40 = *arg1;
                    puVar40[1] = uVar1;
                    arg1 = arg1 + 0x10;
                    puVar40 = puVar40 + 2;
                    uVar42 = uVar42 - 0x10;
                    if (uVar42 == 0) {
                        return arg2;
                    }
                }
                if ((uVar42 & 8) != 0) {
                    *puVar40 = *arg1;
                    arg1 = arg1 + 8;
                    puVar40 = puVar40 + 1;
                    uVar42 = uVar42 - 8;
                    if (uVar42 == 0) {
                        return arg2;
                    }
                }
                if ((uVar42 & 4) != 0) {
                    *puVar40 = *arg1;
                    arg1 = arg1 + 4;
                    puVar40 = puVar40 + 4;
                    uVar42 = uVar42 - 4;
                    if (uVar42 == 0) {
                        return arg2;
                    }
                }
                if ((uVar42 & 2) != 0) {
                    *puVar40 = *arg1;
                    arg1 = arg1 + 2;
                    puVar40 = puVar40 + 2;
                    uVar42 = uVar42 - 2;
                    if (uVar42 == 0) {
                        return arg2;
                    }
                }
                if (uVar42 != 0) {
                    *puVar40 = *arg1;
                }
            }
            return arg2;
        }
    }
    else {
        uVar1 = *(arg1 + 8);
        *arg2 = *arg1;
        *(arg2 + 8) = uVar1;
        iVar34 = (arg2 & 0xfU) - 0x10;
        arg1 = arg1 - iVar34;
        puVar40 = arg2 - iVar34;
        uVar42 = uVar42 + iVar34;
        if (uVar42 < 0x40) goto code_r0x0001800d390c;
        if ((arg1 & 0xfU) == 0) goto code_r0x0001800d3a16;
        if (0xfffff < uVar42) goto code_r0x0001800d3e5a;
    }
    if ((arg1 & 3U) == 0) {
        uVar1 = *(arg1 + 8);
        *puVar40 = *arg1;
        puVar40[1] = uVar1;
        puVar37 = arg1 + 0x10;
        puVar41 = puVar40 + 2;
        iVar34 = uVar42 - 0x20;
        uVar35 = puVar37 & 0xfffffffffffffff0;
        puVar40 = puVar41;
        if ((puVar37 & 0xf) == 0xc) {
            iVar28 = uVar42 - 0x60;
            while (iVar43 = iVar28, 0x3f < iVar34) {
                puVar19 = uVar35 + 0xc;
                uVar20 = *(uVar35 + 0x10);
                uVar21 = *(uVar35 + 0x14);
                uVar22 = *(uVar35 + 0x18);
                uVar15 = *(uVar35 + 0x1c);
                uVar16 = *(uVar35 + 0x20);
                uVar17 = *(uVar35 + 0x24);
                uVar18 = *(uVar35 + 0x28);
                uVar11 = *(uVar35 + 0x2c);
                uVar12 = *(uVar35 + 0x30);
                uVar13 = *(uVar35 + 0x34);
                uVar14 = *(uVar35 + 0x38);
                uVar5 = *(uVar35 + 0x3c);
                uVar8 = *(uVar35 + 0x40);
                uVar9 = *(uVar35 + 0x44);
                uVar10 = *(uVar35 + 0x48);
                uVar35 = uVar35 + 0x40;
                *puVar40 = *puVar19;
                *(puVar40 + 4) = uVar20;
                *(puVar40 + 1) = uVar21;
                *(puVar40 + 0xc) = uVar22;
                *(puVar40 + 2) = uVar15;
                *(puVar40 + 0x14) = uVar16;
                *(puVar40 + 3) = uVar17;
                *(puVar40 + 0x1c) = uVar18;
                *(puVar40 + 4) = uVar11;
                *(puVar40 + 0x24) = uVar12;
                *(puVar40 + 5) = uVar13;
                *(puVar40 + 0x2c) = uVar14;
                *(puVar40 + 6) = uVar5;
                *(puVar40 + 0x34) = uVar8;
                *(puVar40 + 7) = uVar9;
                *(puVar40 + 0x3c) = uVar10;
                puVar40 = puVar40 + 8;
                iVar28 = iVar43 + -0x40;
                iVar34 = iVar43;
            }
        }
        else if ((puVar37 & 0xf) == 8) {
            iVar28 = uVar42 - 0x60;
            while (iVar43 = iVar28, 0x3f < iVar34) {
                puVar25 = uVar35 + 8;
                uVar26 = *(uVar35 + 0x10);
                uVar23 = *(uVar35 + 0x18);
                uVar24 = *(uVar35 + 0x20);
                uVar3 = *(uVar35 + 0x28);
                uVar4 = *(uVar35 + 0x30);
                uVar1 = *(uVar35 + 0x38);
                uVar2 = *(uVar35 + 0x40);
                uVar35 = uVar35 + 0x40;
                *puVar40 = *puVar25;
                puVar40[1] = uVar26;
                puVar40[2] = uVar23;
                puVar40[3] = uVar24;
                puVar40[4] = uVar3;
                puVar40[5] = uVar4;
                puVar40[6] = uVar1;
                puVar40[7] = uVar2;
                puVar40 = puVar40 + 8;
                iVar28 = iVar43 + -0x40;
                iVar34 = iVar43;
            }
        }
        else {
            iVar28 = uVar42 - 0x60;
            while (iVar43 = iVar28, 0x3f < iVar34) {
                puVar19 = uVar35 + 4;
                uVar20 = *(uVar35 + 8);
                uVar21 = *(uVar35 + 0xc);
                uVar22 = *(uVar35 + 0x10);
                uVar15 = *(uVar35 + 0x14);
                uVar16 = *(uVar35 + 0x18);
                uVar17 = *(uVar35 + 0x1c);
                uVar18 = *(uVar35 + 0x20);
                uVar11 = *(uVar35 + 0x24);
                uVar12 = *(uVar35 + 0x28);
                uVar13 = *(uVar35 + 0x2c);
                uVar14 = *(uVar35 + 0x30);
                uVar5 = *(uVar35 + 0x34);
                uVar8 = *(uVar35 + 0x38);
                uVar9 = *(uVar35 + 0x3c);
                uVar10 = *(uVar35 + 0x40);
                uVar35 = uVar35 + 0x40;
                *puVar40 = *puVar19;
                *(puVar40 + 4) = uVar20;
                *(puVar40 + 1) = uVar21;
                *(puVar40 + 0xc) = uVar22;
                *(puVar40 + 2) = uVar15;
                *(puVar40 + 0x14) = uVar16;
                *(puVar40 + 3) = uVar17;
                *(puVar40 + 0x1c) = uVar18;
                *(puVar40 + 4) = uVar11;
                *(puVar40 + 0x24) = uVar12;
                *(puVar40 + 5) = uVar13;
                *(puVar40 + 0x2c) = uVar14;
                *(puVar40 + 6) = uVar5;
                *(puVar40 + 0x34) = uVar8;
                *(puVar40 + 7) = uVar9;
                *(puVar40 + 0x3c) = uVar10;
                puVar40 = puVar40 + 8;
                iVar28 = iVar43 + -0x40;
                iVar34 = iVar43;
            }
        }
        uVar42 = iVar43 + 0x50;
        arg1 = puVar37 - (puVar41 - puVar40);
        if (uVar42 < 0x40) goto code_r0x0001800d390c;
    }
    do {
        uVar42 = uVar42 - 0x40;
        uVar1 = *arg1;
        uVar2 = *(arg1 + 8);
        uVar3 = *(arg1 + 0x10);
        uVar4 = *(arg1 + 0x18);
        uVar23 = *(arg1 + 0x20);
        uVar24 = *(arg1 + 0x28);
        uVar26 = *(arg1 + 0x30);
        uVar27 = *(arg1 + 0x38);
        arg1 = arg1 + 0x40;
        *puVar40 = uVar1;
        puVar40[1] = uVar2;
        puVar40[2] = uVar3;
        puVar40[3] = uVar4;
        puVar40[4] = uVar23;
        puVar40[5] = uVar24;
        puVar40[6] = uVar26;
        puVar40[7] = uVar27;
        puVar40 = puVar40 + 8;
    } while (0x3f < uVar42);
    if (uVar42 == 0) {
        return arg2;
    }
code_r0x0001800d390c:
    if ((uVar42 & 0x20) != 0) {
        uVar1 = *arg1;
        uVar2 = *(arg1 + 8);
        uVar3 = *(arg1 + 0x10);
        uVar4 = *(arg1 + 0x18);
        arg1 = arg1 + 0x20;
        *puVar40 = uVar1;
        puVar40[1] = uVar2;
        puVar40[2] = uVar3;
        puVar40[3] = uVar4;
        puVar40 = puVar40 + 4;
        uVar42 = uVar42 - 0x20;
        if (uVar42 == 0) {
            return arg2;
        }
    }
    if ((uVar42 & 0x10) != 0) {
        uVar1 = *arg1;
        uVar2 = *(arg1 + 8);
        arg1 = arg1 + 0x10;
        *puVar40 = uVar1;
        puVar40[1] = uVar2;
        puVar40 = puVar40 + 2;
        uVar42 = uVar42 - 0x10;
        if (uVar42 == 0) {
            return arg2;
        }
    }
    if ((uVar42 & 8) != 0) {
        uVar1 = *arg1;
        arg1 = arg1 + 8;
        *puVar40 = uVar1;
        puVar40 = puVar40 + 1;
        uVar42 = uVar42 - 8;
        if (uVar42 == 0) {
            return arg2;
        }
    }
    if ((uVar42 & 4) != 0) {
        uVar5 = *arg1;
        arg1 = arg1 + 4;
        *puVar40 = uVar5;
        puVar40 = puVar40 + 4;
        uVar42 = uVar42 - 4;
    }
    if (((uVar42 != 0) && (*((uVar42 - 1) + puVar40) = *((uVar42 - 1) + arg1), uVar42 != 1)) &&
       (*((uVar42 - 2) + puVar40) = *((uVar42 - 2) + arg1), uVar42 != 2)) {
        *((uVar42 - 3) + puVar40) = *((uVar42 - 3) + arg1);
    }
    return arg2;
}

