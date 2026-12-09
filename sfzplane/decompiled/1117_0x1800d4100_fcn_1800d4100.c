
//WARNING: Removing unreachable block (ram,0x0001800d433c)
//WARNING: Removing unreachable block (ram,0x0001800d431f)
//WARNING: Removing unreachable block (ram,0x0001800d42ed)

int64_t fcn.1800d4100(int64_t arg1,int64_t arg2,int64_t arg3)

{
    bool bVar1;
    int *piVar2;
    uint32_t *puVar3;
    ulong uVar4;
    ulong uVar5;
    ulong uVar6;
    ulong uVar7;
    ulong uVar8;
    ulong uVar9;
    ulong uVar10;
    uchar *puVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    uint32_t uVar14;
    uint32_t uVar15;
    uint32_t uVar16;
    char *pcVar17;
    uchar (*pauVar18) [16];
    int iVar19;
    uint32_t *puVar20;
    uchar (*pauVar21) [16];
    uchar (*pauVar22) [16];
    int64_t iVar23;
    int64_t iVar24;
    int64_t iVar25;
    uchar in_XMM0 [16];
    uchar auVar26 [16];
    uint uStack_60;
    uint32_t auStack_5c [13];
    char *pcStack_28;
    uint64_t uStack_20;
    
    iVar23 = arg3;
    if (iVar23 == 0) {
        return arg2;
    }
    pauVar22 = arg2;
    if (iVar23 < 0x40) goto code_r0x0001800d411d;
    if ((arg2 & 0xfU) == 0) {
        if (0x7ffff < iVar23) {
code_r0x0001800d42c2:
            puVar20 = &uStack_60;
            pcStack_28 = 0x18032bbe0;
            piVar2 = cpuid_basic_info(0);
            if (((piVar2[1] == 0x756e6547) && (piVar2[2] == 0x49656e69)) && (piVar2[3] == 0x6c65746e)) {
                if (*piVar2 < 4) {
                    uStack_20 = 1;
                }
                else {
                    puVar3 = cpuid_Deterministic_Cache_Parameters_info(4);
                    uStack_20 = (*puVar3 >> 0x1a) + 1;
                }
                puVar3 = cpuid_cache_tlb_info(2);
                uVar12 = *puVar3;
                uVar16 = puVar3[1];
                uVar15 = puVar3[2];
                uVar14 = puVar3[3];
                if (uVar12 == '\x01') {
                    if ((uVar12 & 0x80000000) != 0) {
                        uVar12 = 0;
                    }
                    if ((uVar16 & 0x80000000) != 0) {
                        uVar16 = 0;
                    }
                    if ((uVar14 & 0x80000000) != 0) {
                        uVar14 = 0;
                    }
                    if ((uVar15 & 0x80000000) != 0) {
                        uVar15 = 0;
                    }
                    uVar13 = 0;
                    if (uVar12 != 0) {
                        puVar20 = auStack_5c;
                        uVar13 = 3;
                    }
                    if (uVar16 != 0) {
                        *puVar20 = uVar16;
                        puVar20 = puVar20 + 1;
                        uVar13 = uVar13 + 4;
                    }
                    if (uVar14 != 0) {
                        *puVar20 = uVar14;
                        puVar20 = puVar20 + 1;
                        uVar13 = uVar13 + 4;
                    }
                    if (uVar15 != 0) {
                        *puVar20 = uVar15;
                        uVar13 = uVar13 + 4;
                    }
                    if (uVar13 != 0) {
                        while (pcVar17 = pcStack_28, *pcVar17 != '\0') {
                            uVar12 = uVar13;
                            do {
                                if (*pcVar17 == *(auStack_5c + (uVar12 - 4))) {
                                    pcStack_28 = ((pcVar17[1] >> 4) << (pcVar17[1] & 0xfU) + 0x12) / uStack_20;
                                    goto code_r0x0001800d43f4;
                                }
                                uVar12 = uVar12 - 1;
                                pcStack_28 = pcVar17 + 2;
                            } while (uVar12 != 0);
                        }
                    }
                }
            }
            pcStack_28 = 0xffffffffffffffff;
code_r0x0001800d43f4:
            if ((pcStack_28 != 0xffffffffffffffff) && (pcStack_28 >> 1 <= iVar23)) {
                while (iVar25 = iVar23 + -0x40000, 0x3ffff < iVar23) {
                    iVar19 = 0x800;
                    do {
                        pauVar18 = arg1;
                        iVar19 = iVar19 + -1;
                        arg1 = pauVar18 + 8;
                    } while (iVar19 != 0);
                    arg1 = pauVar18 + -0x3ff8;
                    iVar19 = 0x40000;
                    do {
                        puVar11 = *arg1;
                        uVar4 = *(*arg1 + 8);
                        arg1 = arg1 + 0x10;
                        **pauVar22 = *puVar11;
                        *(*pauVar22 + 8) = uVar4;
                        pauVar22 = pauVar22 + 1;
                        iVar19 = iVar19 + -0x10;
                        iVar23 = iVar25;
                    } while (iVar19 != 0);
                }
                if (iVar23 == 0) {
                    return arg2;
                }
                iVar25 = iVar23;
                do {
                    bVar1 = 0x7f < iVar25;
                    iVar25 = iVar25 + -0x80;
                } while (bVar1);
                while (0xf < iVar23) {
                    puVar11 = *arg1;
                    uVar4 = *(*arg1 + 8);
                    arg1 = arg1 + 0x10;
                    **pauVar22 = *puVar11;
                    *(*pauVar22 + 8) = uVar4;
                    pauVar22 = pauVar22 + 1;
                    iVar23 = iVar23 + -0x10;
                }
                if (iVar23 == 0) {
                    return arg2;
                }
                goto code_r0x0001800d411d;
            }
        }
        if ((arg1 & 0xfU) != 0) {
code_r0x0001800d4277:
            iVar25 = iVar23 + -0x40;
            do {
                iVar23 = iVar25;
                auVar26 = lddqu(in_XMM0,*arg1);
                *pauVar22 = auVar26;
                auVar26 = lddqu(auVar26,*(arg1 + 0x10));
                pauVar22[1] = auVar26;
                auVar26 = lddqu(auVar26,*(arg1 + 0x20));
                pauVar22[2] = auVar26;
                in_XMM0 = lddqu(auVar26,*(arg1 + 0x30));
                arg1 = arg1 + 0x40;
                pauVar22[3] = in_XMM0;
                pauVar22 = pauVar22 + 4;
                iVar25 = iVar23 + -0x40;
            } while (0x3f < iVar23);
            if (iVar23 == 0 || iVar23 + -0x40 < -0x40) {
                return arg2;
            }
            goto code_r0x0001800d411d;
        }
    }
    else {
        in_XMM0 = *arg1;
        *arg2 = in_XMM0;
        iVar25 = (arg2 & 0xfU) - 0x10;
        arg1 = arg1 - iVar25;
        pauVar22 = arg2 - iVar25;
        iVar23 = iVar23 + iVar25;
        if (iVar23 < 0x40) goto code_r0x0001800d411d;
        if ((arg1 & 0xfU) != 0) {
            if (0x7ffff < iVar23) goto code_r0x0001800d42c2;
            goto code_r0x0001800d4277;
        }
    }
    do {
        iVar25 = iVar23;
        pauVar21 = pauVar22;
        pauVar18 = arg1;
        iVar23 = iVar25 + -0x40;
        uVar4 = *(*pauVar18 + 8);
        uVar5 = *pauVar18[1];
        uVar6 = *(pauVar18[1] + 8);
        uVar7 = *pauVar18[2];
        uVar8 = *(pauVar18[2] + 8);
        uVar9 = *pauVar18[3];
        uVar10 = *(pauVar18[3] + 8);
        arg1 = pauVar18 + 4;
        **pauVar21 = **pauVar18;
        *(*pauVar21 + 8) = uVar4;
        *pauVar21[1] = uVar5;
        *(pauVar21[1] + 8) = uVar6;
        *pauVar21[2] = uVar7;
        *(pauVar21[2] + 8) = uVar8;
        *pauVar21[3] = uVar9;
        *(pauVar21[3] + 8) = uVar10;
        pauVar22 = pauVar21 + 4;
    } while (0x3f < iVar23);
    if (iVar23 == 0) {
        return arg2;
    }
    iVar24 = iVar25 + -0x50;
    if (0xf < iVar23) {
        puVar11 = *arg1;
        uVar4 = *(pauVar18[4] + 8);
        arg1 = pauVar18 + 5;
        **pauVar22 = *puVar11;
        *(pauVar21[4] + 8) = uVar4;
        pauVar22 = pauVar21 + 5;
        iVar24 = iVar25 + -0x60;
        if (0xf < iVar25 + -0x50) {
            puVar11 = *arg1;
            uVar4 = *(pauVar18[5] + 8);
            arg1 = pauVar18 + 6;
            **pauVar22 = *puVar11;
            *(pauVar21[5] + 8) = uVar4;
            pauVar22 = pauVar21 + 6;
            iVar24 = iVar25 + -0x70;
            if (0xf < iVar25 + -0x60) {
                puVar11 = *arg1;
                uVar4 = *(pauVar18[6] + 8);
                arg1 = pauVar18 + 7;
                **pauVar22 = *puVar11;
                *(pauVar21[6] + 8) = uVar4;
                pauVar22 = pauVar21 + 7;
                iVar24 = iVar25 + -0x80;
            }
        }
    }
    iVar23 = iVar24 + 0x10;
    if (iVar23 == 0) {
        return arg2;
    }
code_r0x0001800d411d:
    if (iVar23 < 8) {
        do {
            pauVar22[-1][iVar23 + 0xf] = (*(arg1 + -0x10))[iVar23 + 0xf];
            iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
        return arg2;
    }
    *(pauVar22[-1] + iVar23 + 8) = *(*(arg1 + -0x10) + iVar23 + 8);
    iVar23 = iVar23 - (*pauVar22 + iVar23 & 7);
    while (7 < iVar23) {
        *(pauVar22[-1] + iVar23 + 8) = *(*(arg1 + -0x10) + iVar23 + 8);
        iVar23 = iVar23 + -8;
    }
    if (iVar23 + -8 != -8) {
        **pauVar22 = **arg1;
    }
    return arg2;
}

