
//WARNING: Removing unreachable block (ram,0x00018002adb4)
//WARNING: Removing unreachable block (ram,0x00018002ad89)

uint64_t fcn.18002ac20(uint64_t arg1,int64_t arg2)

{
    uint32_t *puVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    char *pcVar7;
    int64_t iVar8;
    int64_t iVar9;
    uchar (*pauVar10) [16];
    uchar (*pauVar11) [16];
    uint32_t *puVar12;
    uint uStack_50;
    uint32_t auStack_4c [5];
    char *pcStack_18;
    
    iVar8 = arg2;
    pauVar11 = arg1;
    if (iVar8 < 0x10) goto code_r0x00018002acd7;
    pauVar10 = arg1;
    if ((arg1 & 0xf) != 0) {
        uVar2 = -((arg1 & 0xf) - 0x10);
        if ((uVar2 & 1) != 0) {
            *arg1 = 0;
            pauVar10 = arg1 + 1;
        }
        if ((uVar2 & 2) != 0) {
            **pauVar10 = 0;
            pauVar10 = *pauVar10 + 2;
        }
        if ((uVar2 & 4) != 0) {
            **pauVar10 = 0;
            pauVar10 = *pauVar10 + 4;
        }
        if ((uVar2 & 8) != 0) {
            **pauVar10 = 0;
            pauVar10 = *pauVar10 + 8;
        }
        iVar8 = iVar8 - uVar2;
        if (iVar8 == 0) {
            return arg1;
        }
    }
    if (0x3f < iVar8) {
        if (0x80000 < iVar8) {
            puVar12 = &uStack_50;
            pcStack_18 = 0x180329970;
            iVar9 = cpuid_basic_info(0);
            if (((*(iVar9 + 4) == 0x756e6547) && (*(iVar9 + 8) == 0x49656e69)) && (*(iVar9 + 0xc) == 0x6c65746e)) {
                puVar1 = cpuid_cache_tlb_info(2);
                uVar2 = *puVar1;
                uVar6 = puVar1[1];
                uVar5 = puVar1[2];
                uVar4 = puVar1[3];
                if (uVar2 == '\x01') {
                    if ((uVar2 & 0x80000000) != 0) {
                        uVar2 = 0;
                    }
                    if ((uVar6 & 0x80000000) != 0) {
                        uVar6 = 0;
                    }
                    if ((uVar4 & 0x80000000) != 0) {
                        uVar4 = 0;
                    }
                    if ((uVar5 & 0x80000000) != 0) {
                        uVar5 = 0;
                    }
                    uVar3 = 0;
                    if (uVar2 != 0) {
                        puVar12 = auStack_4c;
                        uVar3 = 3;
                    }
                    if (uVar6 != 0) {
                        *puVar12 = uVar6;
                        puVar12 = puVar12 + 1;
                        uVar3 = uVar3 + 4;
                    }
                    if (uVar4 != 0) {
                        *puVar12 = uVar4;
                        puVar12 = puVar12 + 1;
                        uVar3 = uVar3 + 4;
                    }
                    if (uVar5 != 0) {
                        *puVar12 = uVar5;
                        uVar3 = uVar3 + 4;
                    }
                    if (uVar3 != 0) {
                        while (pcVar7 = pcStack_18, *pcVar7 != '\0') {
                            uVar2 = uVar3;
                            do {
                                if (*pcVar7 == *(auStack_4c + (uVar2 - 4))) {
                                    pcStack_18 = (pcVar7[1] >> 4) << (pcVar7[1] & 0xfU) + 0x12;
                                    goto code_r0x00018002ae62;
                                }
                                uVar2 = uVar2 - 1;
                                pcStack_18 = pcVar7 + 2;
                            } while (uVar2 != 0);
                        }
                    }
                }
            }
            pcStack_18 = 0xffffffffffffffff;
code_r0x00018002ae62:
            if ((pcStack_18 != 0xffffffffffffffff) && (pcStack_18 <= iVar8)) {
                do {
                    iVar8 = iVar8 + -0x10;
                    *pauVar10 = 0x0;
                    pauVar10 = pauVar10 + 1;
                } while (0xf < iVar8);
                if (iVar8 == 0) {
                    return arg1;
                }
                goto code_r0x00018002ac9a;
            }
        }
        do {
            iVar8 = iVar8 + -0x40;
            *pauVar10 = 0x0;
            pauVar10[1] = 0x0;
            pauVar10[2] = 0x0;
            pauVar10[3] = 0x0;
            pauVar10 = pauVar10 + 4;
        } while (0x3f < iVar8);
        if (iVar8 == 0) {
            return arg1;
        }
    }
code_r0x00018002ac9a:
    iVar9 = iVar8 + -0x10;
    pauVar11 = pauVar10;
    if (0xf < iVar8) {
        *pauVar10 = 0x0;
        pauVar11 = pauVar10 + 1;
        iVar9 = iVar8 + -0x20;
        if (0xf < iVar8 + -0x10) {
            *pauVar11 = 0x0;
            pauVar11 = pauVar10 + 2;
            iVar9 = iVar8 + -0x30;
            if (0xf < iVar8 + -0x20) {
                *pauVar11 = 0x0;
                pauVar11 = pauVar10 + 3;
                iVar9 = iVar8 + -0x40;
            }
        }
    }
    iVar8 = iVar9 + 0x10;
    if (iVar8 == 0) {
        return arg1;
    }
code_r0x00018002acd7:
    if (7 < iVar8) {
        if (iVar8 != 8) {
            **pauVar11 = 0;
        }
        *(pauVar11[-1] + iVar8 + 8) = 0;
        return arg1;
    }
    if (3 < iVar8) {
        if (iVar8 != 4) {
            **pauVar11 = 0;
        }
        *(pauVar11[-1] + iVar8 + 0xc) = 0;
        return arg1;
    }
    (*pauVar11)[0] = 0;
    if ((iVar8 != 1) && ((*pauVar11)[1] = 0, iVar8 != 2)) {
        (*pauVar11)[2] = 0;
    }
    return arg1;
}

