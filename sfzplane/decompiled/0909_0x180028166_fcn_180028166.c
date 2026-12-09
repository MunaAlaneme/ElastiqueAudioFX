
void fcn.180028166(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uchar auVar1 [16];
    uchar auVar2 [16];
    uchar auVar3 [16];
    uint in_EAX;
    uint32_t uVar4;
    int iVar5;
    float *pfVar6;
    int64_t iVar7;
    int64_t iVar8;
    uint32_t uVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    uint32_t uVar12;
    float fVar13;
    float fVar15;
    float fVar16;
    uchar auVar14 [16];
    float fVar17;
    uchar auVar18 [16];
    uchar auVar19 [16];
    uchar auVar20 [16];
    uchar auVar21 [16];
    uchar auVar22 [16];
    uchar auVar23 [16];
    uchar auVar24 [16];
    uchar auVar25 [16];
    uchar auVar26 [16];
    uchar auVar27 [16];
    float fVar28;
    float fVar29;
    float fVar30;
    float fVar31;
    float fVar32;
    float fVar33;
    float fVar34;
    float fVar35;
    uchar auVar36 [16];
    int iStackX_18;
    ulong auStack_c8 [4];
    float afStack_a8 [7];
    uint32_t uStack_8c;
    uint32_t uStack_88;
    int iStack_84;
    uint32_t uStack_78;
    uint32_t uStack_74;
    uint32_t uStack_70;
    uint32_t uStack_6c;
    uint32_t uStack_68;
    uint32_t uStack_64;
    uint32_t uStack_60;
    uint32_t uStack_5c;
    float fStack_58;
    float fStack_54;
    float fStack_50;
    float fStack_4c;
    
    iStackX_18 = arg3;
    iVar7 = iStackX_18;
    uStack_88 = 0;
    uStack_8c = 0;
    iStack_84 = 0;
    do {
        iStack_84 = 0;
        pfVar6 = arg2;
        if (iVar7 < 4) {
            if (iVar7 == 0) goto code_r0x000180028815;
            if (iVar7 + -4 < -4) {
                iVar8 = 0;
                do {
                    *(arg4 + iVar8 * 4) = afStack_a8[iVar8];
                    iVar8 = iVar8 + 1;
                } while (iVar8 < iVar7 + 4);
code_r0x000180028815:
                if ((*0x1094 & 0x11) != 0) {
                    *0x1094 = *0x1094 & global.0x180329948;
                }
                return;
            }
            auStack_c8[0] = CONCAT44(global.0x180329870._4_4_,global.0x180329870);
            auStack_c8[1] = auStack_c8[0];
            auStack_c8[2] = auStack_c8[0];
            auStack_c8[3] = auStack_c8[0];
            iVar8 = 0;
            do {
                auStack_c8[iVar8] = *(arg1 + iVar8 * 2 * 4);
                iVar8 = iVar8 + 1;
            } while (iVar8 < iVar7);
            pfVar6 = afStack_a8;
            arg1 = auStack_c8;
            arg4 = arg2;
        }
        iVar7 = iVar7 + -4;
        uStack_68 = -(*arg1 < 0.0);
        uStack_64 = -(*(arg1 + 8) < 0.0);
        uStack_60 = -(*(arg1 + 0x10) < 0.0);
        uStack_5c = -(*(arg1 + 0x18) < 0.0);
        auVar25._0_4_ = *arg1 & *0x1803298d0;
        auVar25._4_4_ = *(arg1 + 8) & *0x1803298d4;
        auVar25._8_4_ = *(arg1 + 0x10) & *0x1803298d8;
        auVar25._12_4_ = *(arg1 + 0x18) & *0x1803298dc;
        auVar26._4_4_ = -(auVar25._4_4_ == 0.0);
        auVar26._0_4_ = -(auVar25._0_4_ == 0.0);
        auVar26._8_4_ = -(auVar25._8_4_ == 0.0);
        auVar26._12_4_ = -(auVar25._12_4_ == 0.0);
        uVar4 = movmskps(in_EAX,auVar26);
        if (uVar4 != 0) {
            auVar19._0_4_ = -(auVar25._0_4_ == 0.0) & global.0x180329870;
            auVar19._4_4_ = -(auVar25._4_4_ == 0.0) & global.0x180329870._4_4_;
            auVar19._8_4_ = -(auVar25._8_4_ == 0.0) & *0x180329878;
            auVar19._12_4_ = -(auVar25._12_4_ == 0.0) & *0x18032987c;
            auVar25 = auVar25 | auVar19;
            uStack_88 = uVar4;
        }
        auVar20._4_4_ = -(*0x1803298b4 <= auVar25._4_4_);
        auVar20._0_4_ = -(*0x1803298b0 <= auVar25._0_4_);
        auVar20._8_4_ = -(*0x1803298b8 <= auVar25._8_4_);
        auVar20._12_4_ = -(*0x1803298bc <= auVar25._12_4_);
        iVar5 = movmskps(uVar4,auVar20);
        uVar4 = 0;
        if (iVar5 != 0) {
            iStack_84 = iVar5;
            uVar9 = -(*0x1803298e0 <= auVar25._0_4_);
            uVar10 = -(*0x1803298e4 <= auVar25._4_4_);
            uVar11 = -(*0x1803298e8 <= auVar25._8_4_);
            uVar12 = -(*0x1803298ec <= auVar25._12_4_);
            auVar21._4_4_ = uVar10;
            auVar21._0_4_ = uVar9;
            auVar21._8_4_ = uVar11;
            auVar21._12_4_ = uVar12;
            uVar4 = movmskps(iVar5,auVar21);
            if (uVar4 != 0) {
                auVar22._0_4_ = uVar9 & global.0x180329870;
                auVar22._4_4_ = uVar10 & global.0x180329870._4_4_;
                auVar22._8_4_ = uVar11 & *0x180329878;
                auVar22._12_4_ = uVar12 & *0x18032987c;
                uStack_88 = uVar4;
                auVar25 = auVar25 | auVar22;
            }
        }
        uStack_78 = *(arg1 + 4) & *0x1803298c0;
        uStack_74 = *(arg1 + 0xc) & *0x1803298c4;
        uStack_70 = *(arg1 + 0x14) & *0x1803298c8;
        uStack_6c = *(arg1 + 0x1c) & *0x1803298cc;
        auVar18._0_4_ = *(arg1 + 4) & *0x1803298d0;
        auVar18._4_4_ = *(arg1 + 0xc) & *0x1803298d4;
        auVar18._8_4_ = *(arg1 + 0x14) & *0x1803298d8;
        auVar18._12_4_ = *(arg1 + 0x1c) & *0x1803298dc;
        auVar23._4_4_ = -(*0x1803298e4 <= auVar18._4_4_);
        auVar23._0_4_ = -(*0x1803298e0 <= auVar18._0_4_);
        auVar23._8_4_ = -(*0x1803298e8 <= auVar18._8_4_);
        auVar23._12_4_ = -(*0x1803298ec <= auVar18._12_4_);
        uVar4 = movmskps(uVar4,auVar23);
        if (uVar4 != 0) {
            auVar24._0_4_ = -(*0x1803298e0 <= auVar18._0_4_) & global.0x180329870;
            auVar24._4_4_ = -(*0x1803298e4 <= auVar18._4_4_) & global.0x180329870._4_4_;
            auVar24._8_4_ = -(*0x1803298e8 <= auVar18._8_4_) & *0x180329878;
            auVar24._12_4_ = -(*0x1803298ec <= auVar18._12_4_) & *0x18032987c;
            uStack_8c = uVar4;
            auVar18 = auVar18 | auVar24;
        }
        auVar27._4_4_ = global.0x180329870._4_4_;
        auVar27._0_4_ = global.0x180329870;
        auVar27._8_4_ = *0x180329878;
        auVar27._12_4_ = *0x18032987c;
        if (iStack_84 == 0) {
            auVar26 = rcpps(auVar27,auVar25);
            auVar14._0_4_ = (*0x180329880 - auVar25._0_4_ * auVar26._0_4_) * auVar26._0_4_ * auVar18._0_4_;
            auVar14._4_4_ = (*0x180329884 - auVar25._4_4_ * auVar26._4_4_) * auVar26._4_4_ * auVar18._4_4_;
            auVar14._8_4_ = (*0x180329888 - auVar25._8_4_ * auVar26._8_4_) * auVar26._8_4_ * auVar18._8_4_;
            auVar14._12_4_ = (*0x18032988c - auVar25._12_4_ * auVar26._12_4_) * auVar26._12_4_ * auVar18._12_4_;
        }
        else {
            auVar14 = divps(auVar18,auVar25);
        }
        fVar13 = auVar14._0_4_;
        fVar15 = auVar14._4_4_;
        fVar16 = auVar14._8_4_;
        fVar17 = auVar14._12_4_;
        uVar4 = -(fVar13 <= auVar27._0_4_);
        uVar9 = -(fVar15 <= auVar27._4_4_);
        uVar10 = -(fVar16 <= auVar27._8_4_);
        uVar11 = -(fVar17 <= auVar27._12_4_);
        auVar36._4_4_ = uVar9;
        auVar36._0_4_ = uVar4;
        auVar36._8_4_ = uVar10;
        auVar36._12_4_ = uVar11;
        iVar5 = movmskps(iStack_84,auVar36);
        if (iVar5 == 0xf) {
            fVar28 = fVar13 * fVar13;
            fVar30 = fVar15 * fVar15;
            fVar32 = fVar16 * fVar16;
            fVar34 = fVar17 * fVar17;
            fVar29 = ((*0x1803297f0 * fVar28 + *0x180329800) * fVar28 + *0x180329810) * fVar28 + *0x180329820;
            fVar31 = ((*0x1803297f4 * fVar30 + *0x180329804) * fVar30 + *0x180329814) * fVar30 + *0x180329824;
            fVar33 = ((*0x1803297f8 * fVar32 + *0x180329808) * fVar32 + *0x180329818) * fVar32 + *0x180329828;
            fVar35 = ((*0x1803297fc * fVar34 + *0x18032980c) * fVar34 + *0x18032981c) * fVar34 + *0x18032982c;
            auVar2._4_4_ = fVar31;
            auVar2._0_4_ = fVar29;
            auVar2._8_4_ = fVar33;
            auVar2._12_4_ = fVar35;
            auVar26 = rcpps(auVar27,auVar2);
            fVar13 = auVar26._0_4_ * (*0x180329880 - fVar29 * auVar26._0_4_) *
                     (((*0x180329830 * fVar28 + *0x180329840) * fVar28 + *0x180329850) * fVar28 + *0x180329860) * fVar13
            ;
            fVar15 = auVar26._4_4_ * (*0x180329884 - fVar31 * auVar26._4_4_) *
                     (((*0x180329834 * fVar30 + *0x180329844) * fVar30 + *0x180329854) * fVar30 + *0x180329864) * fVar15
            ;
            fVar16 = auVar26._8_4_ * (*0x180329888 - fVar33 * auVar26._8_4_) *
                     (((*0x180329838 * fVar32 + *0x180329848) * fVar32 + *0x180329858) * fVar32 + *0x180329868) * fVar16
            ;
            fVar17 = auVar26._12_4_ * (*0x18032988c - fVar35 * auVar26._12_4_) *
                     (((*0x18032983c * fVar34 + *0x18032984c) * fVar34 + *0x18032985c) * fVar34 + *0x18032986c) * fVar17
            ;
            uVar4 = ~uStack_68 & fVar13 | global.0x1803298a0 - fVar13 & uStack_68;
            uVar9 = ~uStack_64 & fVar15 | *0x1803298a4 - fVar15 & uStack_64;
            uVar10 = ~uStack_60 & fVar16 | *0x1803298a8 - fVar16 & uStack_60;
            uVar11 = ~uStack_5c & fVar17 | *0x1803298ac - fVar17 & uStack_5c;
        }
        else {
            auVar26 = rcpps(auVar27,auVar14);
            fVar29 = ~uVar4 & auVar26._0_4_ * (*0x180329880 - fVar13 * auVar26._0_4_) | fVar13 & uVar4;
            fVar31 = ~uVar9 & auVar26._4_4_ * (*0x180329884 - fVar15 * auVar26._4_4_) | fVar15 & uVar9;
            fVar33 = ~uVar10 & auVar26._8_4_ * (*0x180329888 - fVar16 * auVar26._8_4_) | fVar16 & uVar10;
            fVar35 = ~uVar11 & auVar26._12_4_ * (*0x18032988c - fVar17 * auVar26._12_4_) | fVar17 & uVar11;
            fVar13 = fVar29 * fVar29;
            fVar15 = fVar31 * fVar31;
            fVar16 = fVar33 * fVar33;
            fVar17 = fVar35 * fVar35;
            fVar28 = ((*0x1803297f0 * fVar13 + *0x180329800) * fVar13 + *0x180329810) * fVar13 + *0x180329820;
            fVar30 = ((*0x1803297f4 * fVar15 + *0x180329804) * fVar15 + *0x180329814) * fVar15 + *0x180329824;
            fVar32 = ((*0x1803297f8 * fVar16 + *0x180329808) * fVar16 + *0x180329818) * fVar16 + *0x180329828;
            fVar34 = ((*0x1803297fc * fVar17 + *0x18032980c) * fVar17 + *0x18032981c) * fVar17 + *0x18032982c;
            auVar3._4_4_ = global.0x180329870._4_4_;
            auVar3._0_4_ = global.0x180329870;
            auVar3._8_4_ = *0x180329878;
            auVar3._12_4_ = *0x18032987c;
            auVar1._4_4_ = fVar30;
            auVar1._0_4_ = fVar28;
            auVar1._8_4_ = fVar32;
            auVar1._12_4_ = fVar34;
            auVar26 = rcpps(auVar3,auVar1);
            fVar13 = auVar26._0_4_ * (*0x180329880 - fVar28 * auVar26._0_4_) *
                     (((*0x180329830 * fVar13 + *0x180329840) * fVar13 + *0x180329850) * fVar13 + *0x180329860) * fVar29
            ;
            fVar15 = auVar26._4_4_ * (*0x180329884 - fVar30 * auVar26._4_4_) *
                     (((*0x180329834 * fVar15 + *0x180329844) * fVar15 + *0x180329854) * fVar15 + *0x180329864) * fVar31
            ;
            fVar16 = auVar26._8_4_ * (*0x180329888 - fVar32 * auVar26._8_4_) *
                     (((*0x180329838 * fVar16 + *0x180329848) * fVar16 + *0x180329858) * fVar16 + *0x180329868) * fVar33
            ;
            fVar17 = auVar26._12_4_ * (*0x18032988c - fVar34 * auVar26._12_4_) *
                     (((*0x18032983c * fVar17 + *0x18032984c) * fVar17 + *0x18032985c) * fVar17 + *0x18032986c) * fVar35
            ;
            fVar13 = ~uVar4 & global.0x180329890 - fVar13 | fVar13 & uVar4;
            fVar15 = ~uVar9 & *0x180329894 - fVar15 | fVar15 & uVar9;
            fVar16 = ~uVar10 & *0x180329898 - fVar16 | fVar16 & uVar10;
            fVar17 = ~uVar11 & *0x18032989c - fVar17 | fVar17 & uVar11;
            uVar4 = ~uStack_68 & fVar13 | global.0x1803298a0 - fVar13 & uStack_68;
            uVar9 = ~uStack_64 & fVar15 | *0x1803298a4 - fVar15 & uStack_64;
            uVar10 = ~uStack_60 & fVar16 | *0x1803298a8 - fVar16 & uStack_60;
            uVar11 = ~uStack_5c & fVar17 | *0x1803298ac - fVar17 & uStack_5c;
        }
        fVar16 = uVar11 | uStack_6c;
        fVar15 = uVar10 | uStack_70;
        fVar13 = uVar9 | uStack_74;
        fStack_58 = uVar4 | uStack_78;
        uVar4 = uStack_88 | uStack_8c;
        if (uVar4 == 0) {
            *pfVar6 = fStack_58;
            pfVar6[1] = fVar13;
            arg1 = arg1 + 0x20;
            pfVar6[2] = fVar15;
            pfVar6[3] = fVar16;
            arg2 = pfVar6 + 4;
            in_EAX = 0;
            iStack_84 = 0;
        }
        else {
            fStack_54 = fVar13;
            fStack_50 = fVar15;
            fStack_4c = fVar16;
            uStack_88 = uVar4;
            if ((uVar4 & 1) == 0) {
                *pfVar6 = fStack_58;
            }
            else {
                fVar13 = ABS(*arg1);
                uVar4 = *(arg1 + 4) & 0x80000000;
                fVar15 = ABS(*(arg1 + 4));
                if (fVar13 == 0.0) {
                    if (fVar15 == 0.0) {
                        *pfVar6 = 0.0;
                    }
                    else if (fVar15 < 0x7f800001) {
                        *pfVar6 = global.0x180329890 | uVar4;
                    }
                    else {
                        *pfVar6 = fVar15;
                    }
                }
                else if (fVar13 < 0x7f800001) {
                    if (fVar13 == INFINITY) {
                        if ((*arg1 & 0x80000000) == 0) {
                            if (fVar15 < 0x7f800000) {
                                *pfVar6 = 0.0;
                            }
                            else {
                                if (0x7f800000 < fVar15) goto code_r0x0001800284d7;
                                *pfVar6 = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            *pfVar6 = global.0x1803298a0 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            *pfVar6 = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x0001800284d7:
                            *pfVar6 = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        *pfVar6 = global.0x180329890 | uVar4;
                    }
                    else {
                        *pfVar6 = fVar15;
                    }
                }
                else {
                    *pfVar6 = fVar13;
                }
            }
            uStack_88 = uStack_88 >> 1;
            if ((uStack_88 & 1) == 0) {
                pfVar6[1] = fStack_54;
            }
            else {
                fVar13 = ABS(*(arg1 + 8));
                uVar4 = *(arg1 + 0xc) & 0x80000000;
                fVar15 = ABS(*(arg1 + 0xc));
                if (fVar13 == 0.0) {
                    if (fVar15 == 0.0) {
                        pfVar6[1] = 0.0;
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[1] = global.0x180329890 | uVar4;
                    }
                    else {
                        pfVar6[1] = fVar15;
                    }
                }
                else if (fVar13 < 0x7f800001) {
                    if (fVar13 == INFINITY) {
                        if ((*(arg1 + 8) & 0x80000000) == 0) {
                            if (fVar15 < 0x7f800000) {
                                pfVar6[1] = 0.0;
                            }
                            else {
                                if (0x7f800000 < fVar15) goto code_r0x0001800285aa;
                                pfVar6[1] = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            pfVar6[1] = global.0x1803298a0 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            pfVar6[1] = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x0001800285aa:
                            pfVar6[1] = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[1] = global.0x180329890 | uVar4;
                    }
                    else {
                        pfVar6[1] = fVar15;
                    }
                }
                else {
                    pfVar6[1] = fVar13;
                }
            }
            uStack_88 = uStack_88 >> 1;
            if ((uStack_88 & 1) == 0) {
                pfVar6[2] = fStack_50;
            }
            else {
                fVar13 = ABS(*(arg1 + 0x10));
                uVar4 = *(arg1 + 0x14) & 0x80000000;
                fVar15 = ABS(*(arg1 + 0x14));
                if (fVar13 == 0.0) {
                    if (fVar15 == 0.0) {
                        pfVar6[2] = 0.0;
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[2] = global.0x180329890 | uVar4;
                    }
                    else {
                        pfVar6[2] = fVar15;
                    }
                }
                else if (fVar13 < 0x7f800001) {
                    if (fVar13 == INFINITY) {
                        if ((*(arg1 + 0x10) & 0x80000000) == 0) {
                            if (fVar15 < 0x7f800000) {
                                pfVar6[2] = 0.0;
                            }
                            else {
                                if (0x7f800000 < fVar15) goto code_r0x000180028683;
                                pfVar6[2] = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            pfVar6[2] = global.0x1803298a0 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            pfVar6[2] = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x000180028683:
                            pfVar6[2] = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[2] = global.0x180329890 | uVar4;
                    }
                    else {
                        pfVar6[2] = fVar15;
                    }
                }
                else {
                    pfVar6[2] = fVar13;
                }
            }
            if ((uStack_88 >> 1 & 1) == 0) {
                pfVar6[3] = fStack_4c;
            }
            else {
                fVar13 = ABS(*(arg1 + 0x18));
                uVar4 = *(arg1 + 0x1c) & 0x80000000;
                fVar15 = ABS(*(arg1 + 0x1c));
                if (fVar13 == 0.0) {
                    if (fVar15 == 0.0) {
                        pfVar6[3] = 0.0;
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[3] = global.0x180329890 | uVar4;
                    }
                    else {
                        pfVar6[3] = fVar15;
                    }
                }
                else if (fVar13 < 0x7f800001) {
                    if (fVar13 == INFINITY) {
                        if ((*(arg1 + 0x18) & 0x80000000) == 0) {
                            if (fVar15 < 0x7f800000) {
                                pfVar6[3] = 0.0;
                            }
                            else {
                                if (0x7f800000 < fVar15) goto code_r0x000180028759;
                                pfVar6[3] = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            pfVar6[3] = global.0x1803298a0 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            pfVar6[3] = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x000180028759:
                            pfVar6[3] = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[3] = global.0x180329890 | uVar4;
                    }
                    else {
                        pfVar6[3] = fVar15;
                    }
                }
                else {
                    pfVar6[3] = fVar13;
                }
            }
            in_EAX = 0;
            arg1 = arg1 + 0x20;
            iStack_84 = 0;
            uStack_88 = 0;
            arg2 = pfVar6 + 4;
            uStack_8c = 0;
        }
    } while( true );
}

