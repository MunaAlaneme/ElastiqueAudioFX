
void fcn.18003a636(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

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
            if (iVar7 == 0) goto code_r0x00018003ace5;
            if (iVar7 + -4 < -4) {
                iVar8 = 0;
                do {
                    *(arg4 + iVar8 * 4) = afStack_a8[iVar8];
                    iVar8 = iVar8 + 1;
                } while (iVar8 < iVar7 + 4);
code_r0x00018003ace5:
                if ((*0x1094 & 0x11) != 0) {
                    *0x1094 = *0x1094 & global.0x18032a638;
                }
                return;
            }
            auStack_c8[0] = CONCAT44(global.0x18032a560._4_4_,global.0x18032a560);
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
        auVar25._0_4_ = *arg1 & *0x18032a5c0;
        auVar25._4_4_ = *(arg1 + 8) & *0x18032a5c4;
        auVar25._8_4_ = *(arg1 + 0x10) & *0x18032a5c8;
        auVar25._12_4_ = *(arg1 + 0x18) & *0x18032a5cc;
        auVar26._4_4_ = -(auVar25._4_4_ == 0.0);
        auVar26._0_4_ = -(auVar25._0_4_ == 0.0);
        auVar26._8_4_ = -(auVar25._8_4_ == 0.0);
        auVar26._12_4_ = -(auVar25._12_4_ == 0.0);
        uVar4 = movmskps(in_EAX,auVar26);
        if (uVar4 != 0) {
            auVar19._0_4_ = -(auVar25._0_4_ == 0.0) & global.0x18032a560;
            auVar19._4_4_ = -(auVar25._4_4_ == 0.0) & global.0x18032a560._4_4_;
            auVar19._8_4_ = -(auVar25._8_4_ == 0.0) & *0x18032a568;
            auVar19._12_4_ = -(auVar25._12_4_ == 0.0) & *0x18032a56c;
            auVar25 = auVar25 | auVar19;
            uStack_88 = uVar4;
        }
        auVar20._4_4_ = -(*0x18032a5a4 <= auVar25._4_4_);
        auVar20._0_4_ = -(*0x18032a5a0 <= auVar25._0_4_);
        auVar20._8_4_ = -(*0x18032a5a8 <= auVar25._8_4_);
        auVar20._12_4_ = -(*0x18032a5ac <= auVar25._12_4_);
        iVar5 = movmskps(uVar4,auVar20);
        uVar4 = 0;
        if (iVar5 != 0) {
            iStack_84 = iVar5;
            uVar9 = -(*0x18032a5d0 <= auVar25._0_4_);
            uVar10 = -(*0x18032a5d4 <= auVar25._4_4_);
            uVar11 = -(*0x18032a5d8 <= auVar25._8_4_);
            uVar12 = -(*0x18032a5dc <= auVar25._12_4_);
            auVar21._4_4_ = uVar10;
            auVar21._0_4_ = uVar9;
            auVar21._8_4_ = uVar11;
            auVar21._12_4_ = uVar12;
            uVar4 = movmskps(iVar5,auVar21);
            if (uVar4 != 0) {
                auVar22._0_4_ = uVar9 & global.0x18032a560;
                auVar22._4_4_ = uVar10 & global.0x18032a560._4_4_;
                auVar22._8_4_ = uVar11 & *0x18032a568;
                auVar22._12_4_ = uVar12 & *0x18032a56c;
                uStack_88 = uVar4;
                auVar25 = auVar25 | auVar22;
            }
        }
        uStack_78 = *(arg1 + 4) & *0x18032a5b0;
        uStack_74 = *(arg1 + 0xc) & *0x18032a5b4;
        uStack_70 = *(arg1 + 0x14) & *0x18032a5b8;
        uStack_6c = *(arg1 + 0x1c) & *0x18032a5bc;
        auVar18._0_4_ = *(arg1 + 4) & *0x18032a5c0;
        auVar18._4_4_ = *(arg1 + 0xc) & *0x18032a5c4;
        auVar18._8_4_ = *(arg1 + 0x14) & *0x18032a5c8;
        auVar18._12_4_ = *(arg1 + 0x1c) & *0x18032a5cc;
        auVar23._4_4_ = -(*0x18032a5d4 <= auVar18._4_4_);
        auVar23._0_4_ = -(*0x18032a5d0 <= auVar18._0_4_);
        auVar23._8_4_ = -(*0x18032a5d8 <= auVar18._8_4_);
        auVar23._12_4_ = -(*0x18032a5dc <= auVar18._12_4_);
        uVar4 = movmskps(uVar4,auVar23);
        if (uVar4 != 0) {
            auVar24._0_4_ = -(*0x18032a5d0 <= auVar18._0_4_) & global.0x18032a560;
            auVar24._4_4_ = -(*0x18032a5d4 <= auVar18._4_4_) & global.0x18032a560._4_4_;
            auVar24._8_4_ = -(*0x18032a5d8 <= auVar18._8_4_) & *0x18032a568;
            auVar24._12_4_ = -(*0x18032a5dc <= auVar18._12_4_) & *0x18032a56c;
            uStack_8c = uVar4;
            auVar18 = auVar18 | auVar24;
        }
        auVar27._4_4_ = global.0x18032a560._4_4_;
        auVar27._0_4_ = global.0x18032a560;
        auVar27._8_4_ = *0x18032a568;
        auVar27._12_4_ = *0x18032a56c;
        if (iStack_84 == 0) {
            auVar26 = rcpps(auVar27,auVar25);
            auVar14._0_4_ = (*0x18032a570 - auVar25._0_4_ * auVar26._0_4_) * auVar26._0_4_ * auVar18._0_4_;
            auVar14._4_4_ = (*0x18032a574 - auVar25._4_4_ * auVar26._4_4_) * auVar26._4_4_ * auVar18._4_4_;
            auVar14._8_4_ = (*0x18032a578 - auVar25._8_4_ * auVar26._8_4_) * auVar26._8_4_ * auVar18._8_4_;
            auVar14._12_4_ = (*0x18032a57c - auVar25._12_4_ * auVar26._12_4_) * auVar26._12_4_ * auVar18._12_4_;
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
            fVar29 = ((*0x18032a4e0 * fVar28 + *0x18032a4f0) * fVar28 + *0x18032a500) * fVar28 + *0x18032a510;
            fVar31 = ((*0x18032a4e4 * fVar30 + *0x18032a4f4) * fVar30 + *0x18032a504) * fVar30 + *0x18032a514;
            fVar33 = ((*0x18032a4e8 * fVar32 + *0x18032a4f8) * fVar32 + *0x18032a508) * fVar32 + *0x18032a518;
            fVar35 = ((*0x18032a4ec * fVar34 + *0x18032a4fc) * fVar34 + *0x18032a50c) * fVar34 + *0x18032a51c;
            auVar2._4_4_ = fVar31;
            auVar2._0_4_ = fVar29;
            auVar2._8_4_ = fVar33;
            auVar2._12_4_ = fVar35;
            auVar26 = rcpps(auVar27,auVar2);
            fVar13 = auVar26._0_4_ * (*0x18032a570 - fVar29 * auVar26._0_4_) *
                     (((*0x18032a520 * fVar28 + *0x18032a530) * fVar28 + *0x18032a540) * fVar28 + *0x18032a550) * fVar13
            ;
            fVar15 = auVar26._4_4_ * (*0x18032a574 - fVar31 * auVar26._4_4_) *
                     (((*0x18032a524 * fVar30 + *0x18032a534) * fVar30 + *0x18032a544) * fVar30 + *0x18032a554) * fVar15
            ;
            fVar16 = auVar26._8_4_ * (*0x18032a578 - fVar33 * auVar26._8_4_) *
                     (((*0x18032a528 * fVar32 + *0x18032a538) * fVar32 + *0x18032a548) * fVar32 + *0x18032a558) * fVar16
            ;
            fVar17 = auVar26._12_4_ * (*0x18032a57c - fVar35 * auVar26._12_4_) *
                     (((*0x18032a52c * fVar34 + *0x18032a53c) * fVar34 + *0x18032a54c) * fVar34 + *0x18032a55c) * fVar17
            ;
            uVar4 = ~uStack_68 & fVar13 | global.0x18032a590 - fVar13 & uStack_68;
            uVar9 = ~uStack_64 & fVar15 | *0x18032a594 - fVar15 & uStack_64;
            uVar10 = ~uStack_60 & fVar16 | *0x18032a598 - fVar16 & uStack_60;
            uVar11 = ~uStack_5c & fVar17 | *0x18032a59c - fVar17 & uStack_5c;
        }
        else {
            auVar26 = rcpps(auVar27,auVar14);
            fVar29 = ~uVar4 & auVar26._0_4_ * (*0x18032a570 - fVar13 * auVar26._0_4_) | fVar13 & uVar4;
            fVar31 = ~uVar9 & auVar26._4_4_ * (*0x18032a574 - fVar15 * auVar26._4_4_) | fVar15 & uVar9;
            fVar33 = ~uVar10 & auVar26._8_4_ * (*0x18032a578 - fVar16 * auVar26._8_4_) | fVar16 & uVar10;
            fVar35 = ~uVar11 & auVar26._12_4_ * (*0x18032a57c - fVar17 * auVar26._12_4_) | fVar17 & uVar11;
            fVar13 = fVar29 * fVar29;
            fVar15 = fVar31 * fVar31;
            fVar16 = fVar33 * fVar33;
            fVar17 = fVar35 * fVar35;
            fVar28 = ((*0x18032a4e0 * fVar13 + *0x18032a4f0) * fVar13 + *0x18032a500) * fVar13 + *0x18032a510;
            fVar30 = ((*0x18032a4e4 * fVar15 + *0x18032a4f4) * fVar15 + *0x18032a504) * fVar15 + *0x18032a514;
            fVar32 = ((*0x18032a4e8 * fVar16 + *0x18032a4f8) * fVar16 + *0x18032a508) * fVar16 + *0x18032a518;
            fVar34 = ((*0x18032a4ec * fVar17 + *0x18032a4fc) * fVar17 + *0x18032a50c) * fVar17 + *0x18032a51c;
            auVar3._4_4_ = global.0x18032a560._4_4_;
            auVar3._0_4_ = global.0x18032a560;
            auVar3._8_4_ = *0x18032a568;
            auVar3._12_4_ = *0x18032a56c;
            auVar1._4_4_ = fVar30;
            auVar1._0_4_ = fVar28;
            auVar1._8_4_ = fVar32;
            auVar1._12_4_ = fVar34;
            auVar26 = rcpps(auVar3,auVar1);
            fVar13 = auVar26._0_4_ * (*0x18032a570 - fVar28 * auVar26._0_4_) *
                     (((*0x18032a520 * fVar13 + *0x18032a530) * fVar13 + *0x18032a540) * fVar13 + *0x18032a550) * fVar29
            ;
            fVar15 = auVar26._4_4_ * (*0x18032a574 - fVar30 * auVar26._4_4_) *
                     (((*0x18032a524 * fVar15 + *0x18032a534) * fVar15 + *0x18032a544) * fVar15 + *0x18032a554) * fVar31
            ;
            fVar16 = auVar26._8_4_ * (*0x18032a578 - fVar32 * auVar26._8_4_) *
                     (((*0x18032a528 * fVar16 + *0x18032a538) * fVar16 + *0x18032a548) * fVar16 + *0x18032a558) * fVar33
            ;
            fVar17 = auVar26._12_4_ * (*0x18032a57c - fVar34 * auVar26._12_4_) *
                     (((*0x18032a52c * fVar17 + *0x18032a53c) * fVar17 + *0x18032a54c) * fVar17 + *0x18032a55c) * fVar35
            ;
            fVar13 = ~uVar4 & global.0x18032a580 - fVar13 | fVar13 & uVar4;
            fVar15 = ~uVar9 & *0x18032a584 - fVar15 | fVar15 & uVar9;
            fVar16 = ~uVar10 & *0x18032a588 - fVar16 | fVar16 & uVar10;
            fVar17 = ~uVar11 & *0x18032a58c - fVar17 | fVar17 & uVar11;
            uVar4 = ~uStack_68 & fVar13 | global.0x18032a590 - fVar13 & uStack_68;
            uVar9 = ~uStack_64 & fVar15 | *0x18032a594 - fVar15 & uStack_64;
            uVar10 = ~uStack_60 & fVar16 | *0x18032a598 - fVar16 & uStack_60;
            uVar11 = ~uStack_5c & fVar17 | *0x18032a59c - fVar17 & uStack_5c;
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
                        *pfVar6 = global.0x18032a580 | uVar4;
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
                                if (0x7f800000 < fVar15) goto code_r0x00018003a9a7;
                                *pfVar6 = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            *pfVar6 = global.0x18032a590 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            *pfVar6 = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x00018003a9a7:
                            *pfVar6 = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        *pfVar6 = global.0x18032a580 | uVar4;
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
                        pfVar6[1] = global.0x18032a580 | uVar4;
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
                                if (0x7f800000 < fVar15) goto code_r0x00018003aa7a;
                                pfVar6[1] = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            pfVar6[1] = global.0x18032a590 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            pfVar6[1] = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x00018003aa7a:
                            pfVar6[1] = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[1] = global.0x18032a580 | uVar4;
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
                        pfVar6[2] = global.0x18032a580 | uVar4;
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
                                if (0x7f800000 < fVar15) goto code_r0x00018003ab53;
                                pfVar6[2] = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            pfVar6[2] = global.0x18032a590 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            pfVar6[2] = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x00018003ab53:
                            pfVar6[2] = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[2] = global.0x18032a580 | uVar4;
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
                        pfVar6[3] = global.0x18032a580 | uVar4;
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
                                if (0x7f800000 < fVar15) goto code_r0x00018003ac29;
                                pfVar6[3] = uVar4 | 0x3f490fdb;
                            }
                        }
                        else if (fVar15 < 0x7f800000) {
                            pfVar6[3] = global.0x18032a590 | uVar4;
                        }
                        else if (fVar15 < 0x7f800001) {
                            pfVar6[3] = uVar4 | 0x4016cbe4;
                        }
                        else {
code_r0x00018003ac29:
                            pfVar6[3] = fVar15;
                        }
                    }
                    else if (fVar15 < 0x7f800001) {
                        pfVar6[3] = global.0x18032a580 | uVar4;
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

