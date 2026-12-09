
void fcn.18000e0c0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    bool bVar1;
    uint32_t uVar2;
    uint32_t uVar3;
    uint32_t uVar4;
    uint32_t uVar5;
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    uint32_t uVar14;
    uint32_t uVar15;
    uchar *puVar16;
    int64_t iVar17;
    int64_t iVar18;
    int64_t iVar19;
    uchar (*pauVar20) [16];
    uchar (*pauVar21) [16];
    uint32_t uVar22;
    uchar in_XMM0 [16];
    uchar auVar23 [16];
    uchar in_XMM1 [16];
    uchar auVar24 [16];
    uchar in_XMM2 [16];
    uchar auVar25 [16];
    uchar in_XMM3 [16];
    uchar auVar26 [16];
    
    iVar19 = arg3;
    do {
        if ((arg2 & 0xcU) == 0) {
            iVar17 = iVar19 + -0x10;
            iVar18 = iVar17;
            pauVar20 = arg2;
            if (0xf < iVar19) {
                if ((arg2 & 0xfU) == 0) {
                    if ((arg1 & 0xfU) == 0) {
                        do {
                            puVar16 = *arg1;
                            uVar22 = *(*arg1 + 4);
                            uVar2 = *(*arg1 + 8);
                            uVar3 = *(*arg1 + 0xc);
                            pauVar20 = arg2 + 0x40;
                            uVar4 = **(arg1 + 0x10);
                            uVar5 = *(*(arg1 + 0x10) + 4);
                            uVar6 = *(*(arg1 + 0x10) + 8);
                            uVar7 = *(*(arg1 + 0x10) + 0xc);
                            uVar8 = **(arg1 + 0x20);
                            uVar9 = *(*(arg1 + 0x20) + 4);
                            uVar10 = *(*(arg1 + 0x20) + 8);
                            uVar11 = *(*(arg1 + 0x20) + 0xc);
                            uVar12 = **(arg1 + 0x30);
                            uVar13 = *(*(arg1 + 0x30) + 4);
                            uVar14 = *(*(arg1 + 0x30) + 8);
                            uVar15 = *(*(arg1 + 0x30) + 0xc);
                            arg1 = arg1 + 0x40;
                            iVar18 = iVar17 + -0x10;
                            **arg2 = *puVar16 & 0x7fffffff;
                            *(*arg2 + 4) = uVar22 & 0x7fffffff;
                            *(*arg2 + 8) = uVar2 & 0x7fffffff;
                            *(*arg2 + 0xc) = uVar3 & 0x7fffffff;
                            **(arg2 + 0x10) = uVar4 & 0x7fffffff;
                            *(*(arg2 + 0x10) + 4) = uVar5 & 0x7fffffff;
                            *(*(arg2 + 0x10) + 8) = uVar6 & 0x7fffffff;
                            *(*(arg2 + 0x10) + 0xc) = uVar7 & 0x7fffffff;
                            **(arg2 + 0x20) = uVar8 & 0x7fffffff;
                            *(*(arg2 + 0x20) + 4) = uVar9 & 0x7fffffff;
                            *(*(arg2 + 0x20) + 8) = uVar10 & 0x7fffffff;
                            *(*(arg2 + 0x20) + 0xc) = uVar11 & 0x7fffffff;
                            **(arg2 + 0x30) = uVar12 & 0x7fffffff;
                            *(*(arg2 + 0x30) + 4) = uVar13 & 0x7fffffff;
                            *(*(arg2 + 0x30) + 8) = uVar14 & 0x7fffffff;
                            *(*(arg2 + 0x30) + 0xc) = uVar15 & 0x7fffffff;
                            bVar1 = 0xf < iVar17;
                            iVar17 = iVar18;
                            arg2 = pauVar20;
                        } while (bVar1);
                    }
                    else {
                        do {
                            auVar23 = lddqu(in_XMM0,*arg1);
                            pauVar20 = arg2 + 0x40;
                            auVar24 = lddqu(in_XMM1,*(arg1 + 0x10));
                            auVar25 = lddqu(in_XMM2,*(arg1 + 0x20));
                            auVar26 = lddqu(in_XMM3,*(arg1 + 0x30));
                            arg1 = arg1 + 0x40;
                            in_XMM0._0_8_ = auVar23._0_8_ & 0x7fffffff7fffffff;
                            in_XMM0._8_4_ = auVar23._8_4_ & 0x7fffffff;
                            in_XMM0._12_4_ = auVar23._12_4_ & 0x7fffffff;
                            in_XMM1._0_8_ = auVar24._0_8_ & 0x7fffffff7fffffff;
                            in_XMM1._8_4_ = auVar24._8_4_ & 0x7fffffff;
                            in_XMM1._12_4_ = auVar24._12_4_ & 0x7fffffff;
                            in_XMM2._0_8_ = auVar25._0_8_ & 0x7fffffff7fffffff;
                            in_XMM2._8_4_ = auVar25._8_4_ & 0x7fffffff;
                            in_XMM2._12_4_ = auVar25._12_4_ & 0x7fffffff;
                            in_XMM3._0_8_ = auVar26._0_8_ & 0x7fffffff7fffffff;
                            in_XMM3._8_4_ = auVar26._8_4_ & 0x7fffffff;
                            in_XMM3._12_4_ = auVar26._12_4_ & 0x7fffffff;
                            iVar18 = iVar17 + -0x10;
                            *arg2 = in_XMM0;
                            *(arg2 + 0x10) = in_XMM1;
                            *(arg2 + 0x20) = in_XMM2;
                            *(arg2 + 0x30) = in_XMM3;
                            bVar1 = 0xf < iVar17;
                            iVar17 = iVar18;
                            arg2 = pauVar20;
                        } while (bVar1);
                    }
                }
                else {
                    do {
                        puVar16 = *arg1;
                        uVar22 = *(*arg1 + 4);
                        uVar2 = *(*arg1 + 8);
                        uVar3 = *(*arg1 + 0xc);
                        pauVar20 = arg2 + 0x40;
                        uVar4 = **(arg1 + 0x10);
                        uVar5 = *(*(arg1 + 0x10) + 4);
                        uVar6 = *(*(arg1 + 0x10) + 8);
                        uVar7 = *(*(arg1 + 0x10) + 0xc);
                        uVar8 = **(arg1 + 0x20);
                        uVar9 = *(*(arg1 + 0x20) + 4);
                        uVar10 = *(*(arg1 + 0x20) + 8);
                        uVar11 = *(*(arg1 + 0x20) + 0xc);
                        uVar12 = **(arg1 + 0x30);
                        uVar13 = *(*(arg1 + 0x30) + 4);
                        uVar14 = *(*(arg1 + 0x30) + 8);
                        uVar15 = *(*(arg1 + 0x30) + 0xc);
                        arg1 = arg1 + 0x40;
                        iVar18 = iVar17 + -0x10;
                        **arg2 = *puVar16 & 0x7fffffff;
                        *(*arg2 + 4) = uVar22 & 0x7fffffff;
                        *(*arg2 + 8) = uVar2 & 0x7fffffff;
                        *(*arg2 + 0xc) = uVar3 & 0x7fffffff;
                        **(arg2 + 0x10) = uVar4 & 0x7fffffff;
                        *(*(arg2 + 0x10) + 4) = uVar5 & 0x7fffffff;
                        *(*(arg2 + 0x10) + 8) = uVar6 & 0x7fffffff;
                        *(*(arg2 + 0x10) + 0xc) = uVar7 & 0x7fffffff;
                        **(arg2 + 0x20) = uVar8 & 0x7fffffff;
                        *(*(arg2 + 0x20) + 4) = uVar9 & 0x7fffffff;
                        *(*(arg2 + 0x20) + 8) = uVar10 & 0x7fffffff;
                        *(*(arg2 + 0x20) + 0xc) = uVar11 & 0x7fffffff;
                        **(arg2 + 0x30) = uVar12 & 0x7fffffff;
                        *(*(arg2 + 0x30) + 4) = uVar13 & 0x7fffffff;
                        *(*(arg2 + 0x30) + 8) = uVar14 & 0x7fffffff;
                        *(*(arg2 + 0x30) + 0xc) = uVar15 & 0x7fffffff;
                        bVar1 = 0xf < iVar17;
                        iVar17 = iVar18;
                        arg2 = pauVar20;
                    } while (bVar1);
                }
            }
            if (-0x10 < iVar18) {
                iVar19 = iVar18 + 8;
                pauVar21 = pauVar20;
                if (7 < iVar18 + 0x10) {
                    puVar16 = *arg1;
                    uVar22 = *(*arg1 + 4);
                    uVar2 = *(*arg1 + 8);
                    uVar3 = *(*arg1 + 0xc);
                    pauVar21 = pauVar20 + 2;
                    uVar4 = **(arg1 + 0x10);
                    uVar5 = *(*(arg1 + 0x10) + 4);
                    uVar6 = *(*(arg1 + 0x10) + 8);
                    uVar7 = *(*(arg1 + 0x10) + 0xc);
                    arg1 = arg1 + 0x20;
                    **pauVar20 = *puVar16 & 0x7fffffff;
                    *(*pauVar20 + 4) = uVar22 & 0x7fffffff;
                    *(*pauVar20 + 8) = uVar2 & 0x7fffffff;
                    *(*pauVar20 + 0xc) = uVar3 & 0x7fffffff;
                    *pauVar20[1] = uVar4 & 0x7fffffff;
                    *(pauVar20[1] + 4) = uVar5 & 0x7fffffff;
                    *(pauVar20[1] + 8) = uVar6 & 0x7fffffff;
                    *(pauVar20[1] + 0xc) = uVar7 & 0x7fffffff;
                    iVar19 = iVar18;
                }
                if (-8 < iVar19) {
                    iVar17 = iVar19 + 4;
                    pauVar20 = pauVar21;
                    if (3 < iVar19 + 8) {
                        puVar16 = *arg1;
                        uVar22 = *(*arg1 + 4);
                        uVar2 = *(*arg1 + 8);
                        uVar3 = *(*arg1 + 0xc);
                        pauVar20 = pauVar21 + 1;
                        arg1 = arg1 + 0x10;
                        **pauVar21 = *puVar16 & 0x7fffffff;
                        *(*pauVar21 + 4) = uVar22 & 0x7fffffff;
                        *(*pauVar21 + 8) = uVar2 & 0x7fffffff;
                        *(*pauVar21 + 0xc) = uVar3 & 0x7fffffff;
                        iVar17 = iVar19;
                    }
                    if (-4 < iVar17) {
                        iVar19 = iVar17 + 2;
                        pauVar21 = pauVar20;
                        if (1 < iVar17 + 4) {
                            puVar16 = *arg1;
                            pauVar21 = *pauVar20 + 8;
                            arg1 = *arg1 + 8;
                            **pauVar20 = *puVar16 & 0x7fffffff7fffffff;
                            iVar19 = iVar17;
                        }
                        if (-2 < iVar19) {
                            **pauVar21 = **arg1 & 0x7fffffff;
                        }
                    }
                }
            }
            return;
        }
        uVar22 = **arg1 & 0x7fffffff;
        in_XMM0 = ZEXT416(uVar22);
        arg1 = *arg1 + 4;
        **arg2 = uVar22;
        bVar1 = 1 < iVar19;
        iVar19 = iVar19 + -1;
        arg2 = *arg2 + 4;
    } while (bVar1);
    return;
}

