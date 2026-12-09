
void fcn.1802719f0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong uVar1;
    uint16_t uVar2;
    int16_t iVar3;
    int16_t iVar4;
    int16_t iVar5;
    int16_t iVar6;
    int16_t iVar7;
    int16_t iVar8;
    int16_t iVar9;
    int16_t iVar10;
    uchar auVar11 [16];
    uchar auVar12 [16];
    double dVar13;
    double dVar14;
    int iVar15;
    int iVar16;
    int iVar17;
    int iVar18;
    uint32_t uVar19;
    uint32_t uVar20;
    uint32_t uVar21;
    char cVar22;
    uint8_t uVar27;
    uint32_t uVar23;
    int iVar24;
    uint32_t uVar25;
    uint64_t uVar26;
    int iVar28;
    float8 *pfVar29;
    float *pfVar30;
    uint32_t uVar31;
    uint32_t uVar32;
    uint32_t uVar33;
    uint8_t *puVar34;
    int16_t *piVar35;
    uint32_t *puVar36;
    uint32_t uVar37;
    uint64_t uVar38;
    uint64_t uVar39;
    int64_t iVar40;
    float8 fVar41;
    uint32_t uVar49;
    uint32_t uVar50;
    uchar auVar42 [16];
    uchar auVar43 [16];
    uchar auVar44 [16];
    uchar auVar45 [16];
    uchar auVar46 [16];
    uchar auVar47 [16];
    uchar auVar48 [16];
    uint32_t uVar51;
    uint32_t uVar52;
    int iVar58;
    uint32_t uVar59;
    int iVar60;
    uchar auVar53 [16];
    uchar auVar54 [16];
    uchar auVar55 [16];
    uchar auVar56 [16];
    uchar auVar57 [16];
    uint32_t uVar61;
    int iVar62;
    int iVar63;
    double dVar64;
    int iVar75;
    int iVar76;
    uchar auVar65 [16];
    uchar auVar66 [16];
    uchar auVar67 [16];
    uchar auVar68 [16];
    uchar auVar69 [16];
    uchar auVar70 [16];
    uchar auVar71 [16];
    uchar auVar72 [16];
    uchar auVar73 [16];
    uchar auVar74 [16];
    int iVar77;
    uint32_t uVar89;
    uchar in_XMM3 [16];
    uchar auVar78 [16];
    uint32_t uVar90;
    uchar auVar79 [16];
    uchar auVar80 [16];
    uchar auVar81 [16];
    uchar auVar82 [16];
    uchar auVar83 [16];
    uchar auVar84 [16];
    uchar auVar85 [16];
    uchar auVar86 [16];
    uchar auVar87 [16];
    uchar auVar88 [16];
    uint32_t uVar91;
    uint32_t uVar93;
    float8 fVar92;
    float8 fVar94;
    uint uStackX_10;
    uint uStackX_20;
    uint32_t in_stack_00000028;
    float8 in_stack_00000030;
    uchar uStack_87;
    
    uVar38 = in_stack_00000028;
    uVar23 = sym.sfzplane_x64.dll_SfAudio_BitsFromSampleType(arg2 & 0xffffffff);
    dVar13 = global.0x1802cac80;
    if ((arg2 == 0x30) || (uVar23 < 0x20)) {
        fVar41 = sub.api_ms_win_crt_math_l1_1_0.dll_pow();
    }
    else {
        fVar41 = global.0x1802ce9c0;
    }
    auVar12 = *0x1802d7760;
    uVar26 = 0;
    fVar94 = (dVar13 / fVar41) * in_stack_00000030;
    uVar25 = SUB164(*0x1802d7780,0);
    uVar91 = SUB164(*0x1802d7780,4);
    uVar23 = SUB164(*0x1802d7780,8);
    uVar93 = SUB164(*0x1802d7780,0xc);
    fVar41 = SUB168(*0x1802d7780,0);
    fVar92 = SUB168(*0x1802d7780,8);
    if (arg4 == 0x21) {
        uVar31 = 0;
        if (in_stack_00000028 != 0) {
            if (3 < in_stack_00000028) {
                do {
                    auVar42._8_4_ = SUB84(fVar94,0);
                    auVar42._0_8_ = fVar94;
                    auVar42._12_4_ = fVar94 >> 0x20;
                    pfVar29 = arg3 + uVar31 * 8;
                    auVar53._0_8_ = fVar94 + *pfVar29;
                    auVar53._8_8_ = auVar42._8_8_ + pfVar29[1];
                    auVar42 = minpd(auVar12,auVar53);
                    auVar78._8_4_ = SUB84(auVar53._8_8_,0);
                    auVar78._0_8_ = auVar53._0_8_;
                    auVar78._12_4_ = auVar53._8_8_ >> 0x20;
                    uVar39 = -(auVar53._0_8_ < fVar41);
                    iVar40 = -(auVar78._8_8_ < fVar92);
                    auVar54._0_4_ = uVar25 & uVar39;
                    auVar54._4_4_ = uVar91 & uVar39 >> 0x20;
                    uVar89 = iVar40;
                    auVar54._8_4_ = uVar23 & uVar89;
                    uVar90 = iVar40 >> 0x20;
                    auVar54._12_4_ = uVar93 & uVar90;
                    auVar65._8_4_ = uVar89;
                    auVar65._0_8_ = uVar39;
                    auVar65._12_4_ = uVar90;
                    auVar66._0_8_ = ~uVar39 & auVar42._0_8_;
                    auVar66._8_8_ = ~auVar65._8_8_ & auVar42._8_8_;
                    *(arg3 + uVar31 * 8) = auVar66 | auVar54;
                    uVar89 = uVar31 + 2;
                    uVar31 = uVar31 + 4;
                    pfVar29 = arg3 + uVar89 * 8;
                    auVar55._0_8_ = *pfVar29 + fVar94;
                    auVar55._8_8_ = pfVar29[1] + fVar94;
                    auVar79._8_4_ = SUB84(auVar55._8_8_,0);
                    auVar79._0_8_ = auVar55._0_8_;
                    auVar79._12_4_ = auVar55._8_8_ >> 0x20;
                    auVar42 = minpd(auVar12,auVar55);
                    uVar39 = -(auVar55._0_8_ < fVar41);
                    iVar40 = -(auVar79._8_8_ < fVar92);
                    in_XMM3._8_8_ = iVar40;
                    in_XMM3._0_8_ = uVar39;
                    auVar67._8_4_ = iVar40;
                    auVar67._0_8_ = uVar39;
                    uVar90 = iVar40 >> 0x20;
                    auVar67._12_4_ = uVar90;
                    auVar56._0_4_ = uVar25 & uVar39;
                    auVar56._4_4_ = uVar91 & uVar39 >> 0x20;
                    auVar56._8_4_ = uVar23 & iVar40;
                    auVar56._12_4_ = uVar93 & uVar90;
                    auVar68._0_8_ = ~uVar39 & auVar42._0_8_;
                    auVar68._8_8_ = ~auVar67._8_8_ & auVar42._8_8_;
                    *(arg3 + uVar89 * 8) = auVar68 | auVar56;
                } while (uVar31 < (in_stack_00000028 & 0xfffffffc));
            }
            dVar14 = global.0x1802cdea8;
            dVar13 = global.0x1802cb000;
            if (uVar31 < in_stack_00000028) {
                in_XMM3._8_8_ = 0;
                in_XMM3._0_8_ = global.0x1802cb000;
                if (3 < in_stack_00000028 - uVar31) {
                    uVar23 = ((in_stack_00000028 - uVar31) - 4 >> 2) + 1;
                    pfVar29 = arg3 + (uVar31 + 2) * 8;
                    uVar39 = uVar23;
                    uVar31 = uVar31 + uVar23 * 4;
                    do {
                        fVar41 = fVar94 + pfVar29[-2];
                        if (dVar14 <= fVar41) {
                            dVar64 = dVar13;
                            if (fVar41 <= dVar13) {
                                dVar64 = fVar41;
                            }
                        }
                        else {
                            dVar64 = dVar14;
                        }
                        pfVar29[-2] = dVar64;
                        fVar41 = fVar94 + pfVar29[-1];
                        if (dVar14 <= fVar41) {
                            dVar64 = dVar13;
                            if (fVar41 <= dVar13) {
                                dVar64 = fVar41;
                            }
                        }
                        else {
                            dVar64 = dVar14;
                        }
                        pfVar29[-1] = dVar64;
                        fVar41 = fVar94 + *pfVar29;
                        if (dVar14 <= fVar41) {
                            dVar64 = dVar13;
                            if (fVar41 <= dVar13) {
                                dVar64 = fVar41;
                            }
                        }
                        else {
                            dVar64 = dVar14;
                        }
                        *pfVar29 = dVar64;
                        fVar41 = fVar94 + pfVar29[1];
                        if (dVar14 <= fVar41) {
                            dVar64 = dVar13;
                            if (fVar41 <= dVar13) {
                                dVar64 = fVar41;
                            }
                        }
                        else {
                            dVar64 = dVar14;
                        }
                        pfVar29[1] = dVar64;
                        pfVar29 = pfVar29 + 4;
                        uVar39 = uVar39 - 1;
                    } while (uVar39 != 0);
                }
                if (uVar31 < in_stack_00000028) {
                    pfVar29 = arg3 + uVar31 * 8;
                    uVar39 = in_stack_00000028 - uVar31;
                    do {
                        fVar41 = fVar94 + *pfVar29;
                        if (dVar14 <= fVar41) {
                            dVar64 = dVar13;
                            if (fVar41 <= dVar13) {
                                dVar64 = fVar41;
                            }
                        }
                        else {
                            dVar64 = dVar14;
                        }
                        *pfVar29 = dVar64;
                        pfVar29 = pfVar29 + 1;
                        uVar39 = uVar39 - 1;
                    } while (uVar39 != 0);
                }
            }
        }
    }
    else if ((arg4 == 0x20) && (uVar31 = 0, in_stack_00000028 != 0)) {
        if (3 < in_stack_00000028) {
            do {
                uVar1 = *(arg3 + uVar31 * 4);
                auVar69._0_8_ = uVar1 + fVar94;
                auVar69._8_8_ = (uVar1 >> 0x20) + fVar94;
                auVar42 = minpd(auVar12,auVar69);
                auVar80._8_4_ = SUB84(auVar69._8_8_,0);
                auVar80._0_8_ = auVar69._0_8_;
                auVar80._12_4_ = auVar69._8_8_ >> 0x20;
                uVar39 = -(auVar69._0_8_ < fVar41);
                iVar40 = -(auVar80._8_8_ < fVar92);
                auVar87._0_4_ = uVar25 & uVar39;
                auVar87._4_4_ = uVar91 & uVar39 >> 0x20;
                uVar89 = iVar40;
                auVar87._8_4_ = uVar23 & uVar89;
                uVar90 = iVar40 >> 0x20;
                auVar87._12_4_ = uVar93 & uVar90;
                auVar70._8_4_ = uVar89;
                auVar70._0_8_ = uVar39;
                auVar70._12_4_ = uVar90;
                auVar71._0_8_ = ~uVar39 & auVar42._0_8_;
                auVar71._8_8_ = ~auVar70._8_8_ & auVar42._8_8_;
                *(arg3 + uVar31 * 4) = CONCAT44(SUB168(auVar71 | auVar87,8),SUB168(auVar71 | auVar87,0));
                uVar89 = uVar31 + 2;
                uVar1 = *(arg3 + uVar89 * 4);
                uVar31 = uVar31 + 4;
                auVar72._0_8_ = uVar1 + fVar94;
                auVar72._8_8_ = (uVar1 >> 0x20) + fVar94;
                auVar81._8_4_ = SUB84(auVar72._8_8_,0);
                auVar81._0_8_ = auVar72._0_8_;
                auVar81._12_4_ = auVar72._8_8_ >> 0x20;
                auVar42 = minpd(auVar12,auVar72);
                uVar39 = -(auVar72._0_8_ < fVar41);
                iVar40 = -(auVar81._8_8_ < fVar92);
                in_XMM3._8_8_ = iVar40;
                in_XMM3._0_8_ = uVar39;
                auVar73._8_4_ = iVar40;
                auVar73._0_8_ = uVar39;
                uVar90 = iVar40 >> 0x20;
                auVar73._12_4_ = uVar90;
                auVar57._0_4_ = uVar25 & uVar39;
                auVar57._4_4_ = uVar91 & uVar39 >> 0x20;
                auVar57._8_4_ = uVar23 & iVar40;
                auVar57._12_4_ = uVar93 & uVar90;
                auVar74._0_8_ = ~uVar39 & auVar42._0_8_;
                auVar74._8_8_ = ~auVar73._8_8_ & auVar42._8_8_;
                *(arg3 + uVar89 * 4) = CONCAT44(SUB168(auVar74 | auVar57,8),SUB168(auVar74 | auVar57,0));
            } while (uVar31 < (in_stack_00000028 & 0xfffffffc));
        }
        dVar14 = global.0x1802cdea8;
        dVar13 = global.0x1802cb000;
        if (uVar31 < in_stack_00000028) {
            in_XMM3._8_8_ = 0;
            in_XMM3._0_8_ = global.0x1802cb000;
            if (3 < in_stack_00000028 - uVar31) {
                uVar23 = ((in_stack_00000028 - uVar31) - 4 >> 2) + 1;
                pfVar30 = arg3 + (uVar31 + 2) * 4;
                uVar39 = uVar23;
                uVar31 = uVar31 + uVar23 * 4;
                do {
                    fVar41 = pfVar30[-2] + fVar94;
                    if (dVar14 <= fVar41) {
                        dVar64 = dVar13;
                        if (fVar41 <= dVar13) {
                            dVar64 = fVar41;
                        }
                    }
                    else {
                        dVar64 = dVar14;
                    }
                    pfVar30[-2] = dVar64;
                    fVar41 = pfVar30[-1] + fVar94;
                    if (dVar14 <= fVar41) {
                        dVar64 = dVar13;
                        if (fVar41 <= dVar13) {
                            dVar64 = fVar41;
                        }
                    }
                    else {
                        dVar64 = dVar14;
                    }
                    fVar41 = *pfVar30 + fVar94;
                    pfVar30[-1] = dVar64;
                    if (dVar14 <= fVar41) {
                        dVar64 = dVar13;
                        if (fVar41 <= dVar13) {
                            dVar64 = fVar41;
                        }
                    }
                    else {
                        dVar64 = dVar14;
                    }
                    fVar41 = pfVar30[1] + fVar94;
                    *pfVar30 = dVar64;
                    if (dVar14 <= fVar41) {
                        dVar64 = dVar13;
                        if (fVar41 <= dVar13) {
                            dVar64 = fVar41;
                        }
                    }
                    else {
                        dVar64 = dVar14;
                    }
                    pfVar30[1] = dVar64;
                    pfVar30 = pfVar30 + 4;
                    uVar39 = uVar39 - 1;
                } while (uVar39 != 0);
            }
            if (uVar31 < in_stack_00000028) {
                pfVar30 = arg3 + uVar31 * 4;
                uVar39 = in_stack_00000028 - uVar31;
                do {
                    fVar41 = *pfVar30 + fVar94;
                    if (dVar14 <= fVar41) {
                        dVar64 = dVar13;
                        if (fVar41 <= dVar13) {
                            dVar64 = fVar41;
                        }
                    }
                    else {
                        dVar64 = dVar14;
                    }
                    *pfVar30 = dVar64;
                    pfVar30 = pfVar30 + 1;
                    uVar39 = uVar39 - 1;
                } while (uVar39 != 0);
            }
        }
    }
    auVar12 = *0x1802d77a0;
    uVar21 = *0x1802d779c;
    uVar20 = *0x1802d7798;
    uVar19 = *0x1802d7794;
    uVar61 = *0x1802d7790;
    iVar18 = *0x1802d772c;
    iVar17 = *0x1802d7728;
    iVar16 = *0x1802d7724;
    iVar15 = *0x1802d7720;
    iVar77 = *0x1802d771c;
    iVar76 = *0x1802d7718;
    iVar75 = *0x1802d7714;
    iVar63 = *0x1802d7710;
    iVar62 = *0x1802d770c;
    iVar60 = *0x1802d7708;
    iVar58 = *0x1802d7704;
    iVar28 = *0x1802d7700;
    uVar59 = *0x1802d76fc;
    uVar90 = *0x1802d76f8;
    uVar89 = *0x1802d76f4;
    uVar31 = *0x1802d76f0;
    dVar14 = global.0x1802cf868;
    dVar13 = global.0x1802cf840;
    uVar93 = *0x1802ccbac;
    uVar91 = *0x1802ccba8;
    uVar25 = *0x1802ccba4;
    uVar23 = *0x1802ccba0;
    uVar32 = in_stack_00000030;
    fVar41 = in_stack_00000030 - uVar32;
    if (fVar41 < 0.0) {
        fVar41 = CONCAT44(fVar41 >> 0x20 ^ global.0x1802cb780._4_4_,SUB84(fVar41,0) ^ global.0x1802cb780._0_4_);
    }
    uVar33 = uVar32;
    if (global.0x1802cac78 <= fVar41) {
        iVar24 = -1;
        if (-1 < uVar32) {
            iVar24 = 1;
        }
        uVar33 = uVar32 + iVar24;
        if (global.0x1802cac78 < fVar41) {
            uVar32 = uVar33;
        }
    }
    //switch table (51 cases) at 0x180272990
    switch(arg2) {
    case 0x10:
        uVar38 = 0;
        uVar31 = 0;
        if (in_stack_00000028 != 0) {
            if ((7 < in_stack_00000028) && (1 < global.0x180327f58)) {
                auVar12._4_4_ = *0x1802d76f4;
                auVar12._0_4_ = *0x1802d76f0;
                auVar12._8_4_ = *0x1802d76f8;
                auVar12._12_4_ = *0x1802d76fc;
                do {
                    auVar87 = pmovzxbd(in_XMM3,ZEXT416(*(uVar38 + arg1)));
                    auVar42 = auVar12 & auVar87;
                    uVar31 = ~-(auVar42._0_4_ == 0) & uVar23;
                    uVar89 = ~-(auVar42._4_4_ == 0) & uVar25;
                    uVar90 = ~-(auVar42._8_4_ == 0) & uVar91;
                    uVar59 = ~-(auVar42._12_4_ == 0) & uVar93;
                    iVar63 = (uVar31 & uVar33 | ~uVar31 & uVar32) + auVar87._0_4_;
                    iVar75 = (uVar89 & uVar33 | ~uVar89 & uVar32) + auVar87._4_4_;
                    iVar76 = (uVar90 & uVar33 | ~uVar90 & uVar32) + auVar87._8_4_;
                    iVar77 = (uVar59 & uVar33 | ~uVar59 & uVar32) + auVar87._12_4_;
                    auVar82._0_4_ = -(iVar63 < 0);
                    auVar82._4_4_ = -(iVar75 < 0);
                    auVar82._8_4_ = -(iVar76 < 0);
                    auVar82._12_4_ = -(iVar77 < 0);
                    auVar43._0_4_ = (iVar63 < iVar28) * iVar63 | (iVar63 >= iVar28) * iVar28;
                    auVar43._4_4_ = (iVar75 < iVar58) * iVar75 | (iVar75 >= iVar58) * iVar58;
                    auVar43._8_4_ = (iVar76 < iVar60) * iVar76 | (iVar76 >= iVar60) * iVar60;
                    auVar43._12_4_ = (iVar77 < iVar62) * iVar77 | (iVar77 >= iVar62) * iVar62;
                    auVar42 = pshuflw(auVar43,~auVar82 & auVar43,0xd8);
                    auVar42 = pshufhw(ZEXT816(0),auVar42,0xd8);
                    auVar83._4_4_ = auVar42._8_4_;
                    auVar83._0_4_ = auVar42._0_4_;
                    auVar83._8_4_ = auVar42._4_4_;
                    auVar83._12_4_ = auVar42._12_4_;
                    auVar83 = auVar83 & *0x1802d7730;
                    iVar3 = auVar83._0_2_;
                    iVar4 = auVar83._2_2_;
                    iVar5 = auVar83._4_2_;
                    iVar6 = auVar83._6_2_;
                    auVar84._0_4_ =
                         CONCAT13((0 < iVar6) * (iVar6 < 0x100) * auVar83[6] - (0xff < iVar6),
                                  CONCAT12((0 < iVar5) * (iVar5 < 0x100) * auVar83[4] - (0xff < iVar5),
                                           CONCAT11((0 < iVar4) * (iVar4 < 0x100) * auVar83[2] - (0xff < iVar4),
                                                    (0 < iVar3) * (iVar3 < 0x100) * auVar83[0] - (0xff < iVar3))));
                    iVar7 = auVar83._8_2_;
                    auVar84[4] = (0 < iVar7) * (iVar7 < 0x100) * auVar83[8] - (0xff < iVar7);
                    iVar8 = auVar83._10_2_;
                    auVar84[5] = (0 < iVar8) * (iVar8 < 0x100) * auVar83[10] - (0xff < iVar8);
                    iVar9 = auVar83._12_2_;
                    auVar84[6] = (0 < iVar9) * (iVar9 < 0x100) * auVar83[0xc] - (0xff < iVar9);
                    iVar10 = auVar83._14_2_;
                    auVar84[7] = (0 < iVar10) * (iVar10 < 0x100) * auVar83[0xe] - (0xff < iVar10);
                    auVar84[8] = (0 < iVar3) * (iVar3 < 0x100) * auVar83[0] - (0xff < iVar3);
                    auVar84[9] = (0 < iVar4) * (iVar4 < 0x100) * auVar83[2] - (0xff < iVar4);
                    auVar84[10] = (0 < iVar5) * (iVar5 < 0x100) * auVar83[4] - (0xff < iVar5);
                    auVar84[0xb] = (0 < iVar6) * (iVar6 < 0x100) * auVar83[6] - (0xff < iVar6);
                    auVar84[0xc] = (0 < iVar7) * (iVar7 < 0x100) * auVar83[8] - (0xff < iVar7);
                    auVar84[0xd] = (0 < iVar8) * (iVar8 < 0x100) * auVar83[10] - (0xff < iVar8);
                    auVar84[0xe] = (0 < iVar9) * (iVar9 < 0x100) * auVar83[0xc] - (0xff < iVar9);
                    auVar84[0xf] = (0 < iVar10) * (iVar10 < 0x100) * auVar83[0xe] - (0xff < iVar10);
                    *(uVar38 + arg1) = auVar84._0_4_;
                    uVar26 = uVar38 + 4;
                    uVar31 = uVar38 + 8;
                    uVar38 = uVar31;
                    auVar87 = pmovzxbd(auVar84,ZEXT416(*(uVar26 + arg1)));
                    auVar42 = auVar12 & auVar87;
                    uVar89 = ~-(auVar42._0_4_ == 0) & uVar23;
                    uVar90 = ~-(auVar42._4_4_ == 0) & uVar25;
                    uVar59 = ~-(auVar42._8_4_ == 0) & uVar91;
                    uVar61 = ~-(auVar42._12_4_ == 0) & uVar93;
                    iVar63 = (uVar89 & uVar33 | ~uVar89 & uVar32) + auVar87._0_4_;
                    iVar75 = (uVar90 & uVar33 | ~uVar90 & uVar32) + auVar87._4_4_;
                    iVar76 = (uVar59 & uVar33 | ~uVar59 & uVar32) + auVar87._8_4_;
                    iVar77 = (uVar61 & uVar33 | ~uVar61 & uVar32) + auVar87._12_4_;
                    auVar85._0_4_ = -(iVar63 < 0);
                    auVar85._4_4_ = -(iVar75 < 0);
                    auVar85._8_4_ = -(iVar76 < 0);
                    auVar85._12_4_ = -(iVar77 < 0);
                    auVar44._0_4_ = (iVar63 < iVar28) * iVar63 | (iVar63 >= iVar28) * iVar28;
                    auVar44._4_4_ = (iVar75 < iVar58) * iVar75 | (iVar75 >= iVar58) * iVar58;
                    auVar44._8_4_ = (iVar76 < iVar60) * iVar76 | (iVar76 >= iVar60) * iVar60;
                    auVar44._12_4_ = (iVar77 < iVar62) * iVar77 | (iVar77 >= iVar62) * iVar62;
                    auVar42 = pshuflw(auVar44,~auVar85 & auVar44,0xd8);
                    auVar42 = pshufhw(ZEXT816(0),auVar42,0xd8);
                    auVar86._4_4_ = auVar42._8_4_;
                    auVar86._0_4_ = auVar42._0_4_;
                    auVar86._8_4_ = auVar42._4_4_;
                    auVar86._12_4_ = auVar42._12_4_;
                    auVar86 = auVar86 & *0x1802d7730;
                    iVar3 = auVar86._0_2_;
                    iVar4 = auVar86._2_2_;
                    iVar5 = auVar86._4_2_;
                    iVar6 = auVar86._6_2_;
                    in_XMM3._0_4_ =
                         CONCAT13((0 < iVar6) * (iVar6 < 0x100) * auVar86[6] - (0xff < iVar6),
                                  CONCAT12((0 < iVar5) * (iVar5 < 0x100) * auVar86[4] - (0xff < iVar5),
                                           CONCAT11((0 < iVar4) * (iVar4 < 0x100) * auVar86[2] - (0xff < iVar4),
                                                    (0 < iVar3) * (iVar3 < 0x100) * auVar86[0] - (0xff < iVar3))));
                    iVar7 = auVar86._8_2_;
                    in_XMM3[4] = (0 < iVar7) * (iVar7 < 0x100) * auVar86[8] - (0xff < iVar7);
                    iVar8 = auVar86._10_2_;
                    in_XMM3[5] = (0 < iVar8) * (iVar8 < 0x100) * auVar86[10] - (0xff < iVar8);
                    iVar9 = auVar86._12_2_;
                    in_XMM3[6] = (0 < iVar9) * (iVar9 < 0x100) * auVar86[0xc] - (0xff < iVar9);
                    iVar10 = auVar86._14_2_;
                    in_XMM3[7] = (0 < iVar10) * (iVar10 < 0x100) * auVar86[0xe] - (0xff < iVar10);
                    in_XMM3[8] = (0 < iVar3) * (iVar3 < 0x100) * auVar86[0] - (0xff < iVar3);
                    in_XMM3[9] = (0 < iVar4) * (iVar4 < 0x100) * auVar86[2] - (0xff < iVar4);
                    in_XMM3[10] = (0 < iVar5) * (iVar5 < 0x100) * auVar86[4] - (0xff < iVar5);
                    in_XMM3[0xb] = (0 < iVar6) * (iVar6 < 0x100) * auVar86[6] - (0xff < iVar6);
                    in_XMM3[0xc] = (0 < iVar7) * (iVar7 < 0x100) * auVar86[8] - (0xff < iVar7);
                    in_XMM3[0xd] = (0 < iVar8) * (iVar8 < 0x100) * auVar86[10] - (0xff < iVar8);
                    in_XMM3[0xe] = (0 < iVar9) * (iVar9 < 0x100) * auVar86[0xc] - (0xff < iVar9);
                    in_XMM3[0xf] = (0 < iVar10) * (iVar10 < 0x100) * auVar86[0xe] - (0xff < iVar10);
                    *(uVar26 + arg1) = in_XMM3._0_4_;
                } while (uVar31 < (in_stack_00000028 & 0xfffffff8));
            }
            if (uVar31 < in_stack_00000028) {
                puVar34 = uVar31 + arg1;
                uVar38 = in_stack_00000028 - uVar31;
                do {
                    uVar23 = uVar32;
                    if ((*puVar34 & 1) != 0) {
                        uVar23 = uVar33;
                    }
                    iVar28 = *puVar34 + uVar23;
                    if (iVar28 < 0) {
                        iVar28 = 0;
                    }
                    else if (0xff < iVar28) {
                        iVar28 = 0xff;
                    }
                    *puVar34 = iVar28;
                    puVar34 = puVar34 + 1;
                    uVar38 = uVar38 - 1;
                } while (uVar38 != 0);
            }
        }
        break;
    case 0x11:
        if (in_stack_00000028 != 0) {
            if ((7 < in_stack_00000028) && (1 < global.0x180327f58)) {
                auVar11._4_4_ = *0x1802d76f4;
                auVar11._0_4_ = *0x1802d76f0;
                auVar11._8_4_ = *0x1802d76f8;
                auVar11._12_4_ = *0x1802d76fc;
                do {
                    auVar45._8_8_ = 0;
                    auVar45._0_8_ = *(arg1 + uVar26 * 2);
                    uVar38 = uVar26 + 4;
                    auVar87 = pmovsxwd(in_XMM3,auVar45);
                    auVar42 = auVar11 & auVar87;
                    uVar31 = ~-(auVar42._0_4_ == 0) & uVar23;
                    uVar89 = ~-(auVar42._4_4_ == 0) & uVar25;
                    uVar90 = ~-(auVar42._8_4_ == 0) & uVar91;
                    uVar59 = ~-(auVar42._12_4_ == 0) & uVar93;
                    iVar28 = (uVar31 & uVar33 | ~uVar31 & uVar32) + auVar87._0_4_;
                    iVar58 = (uVar89 & uVar33 | ~uVar89 & uVar32) + auVar87._4_4_;
                    iVar60 = (uVar90 & uVar33 | ~uVar90 & uVar32) + auVar87._8_4_;
                    iVar62 = (uVar59 & uVar33 | ~uVar59 & uVar32) + auVar87._12_4_;
                    auVar46._0_4_ = (iVar28 < iVar63) * iVar28 | (iVar28 >= iVar63) * iVar63;
                    auVar46._4_4_ = (iVar58 < iVar75) * iVar58 | (iVar58 >= iVar75) * iVar75;
                    auVar46._8_4_ = (iVar60 < iVar76) * iVar60 | (iVar60 >= iVar76) * iVar76;
                    auVar46._12_4_ = (iVar62 < iVar77) * iVar62 | (iVar62 >= iVar77) * iVar77;
                    auVar88._0_4_ = -(iVar28 < auVar12._0_4_);
                    auVar88._4_4_ = -(iVar58 < auVar12._4_4_);
                    auVar88._8_4_ = -(iVar60 < auVar12._8_4_);
                    auVar88._12_4_ = -(iVar62 < auVar12._12_4_);
                    auVar42 = pshuflw(auVar46,~auVar88 & auVar46 | auVar12 & auVar88,0xd8);
                    auVar42 = pshufhw(auVar12 & auVar88,auVar42,0xd8);
                    *(arg1 + uVar26 * 2) = CONCAT44(auVar42._8_4_,auVar42._0_4_);
                    uVar31 = uVar26 + 8;
                    uVar26 = uVar31;
                    auVar47._8_8_ = 0;
                    auVar47._0_8_ = *(arg1 + uVar38 * 2);
                    auVar87 = pmovsxwd(auVar88,auVar47);
                    auVar42 = auVar11 & auVar87;
                    uVar89 = ~-(auVar42._0_4_ == 0) & uVar23;
                    uVar90 = ~-(auVar42._4_4_ == 0) & uVar25;
                    uVar59 = ~-(auVar42._8_4_ == 0) & uVar91;
                    uVar61 = ~-(auVar42._12_4_ == 0) & uVar93;
                    iVar28 = (uVar89 & uVar33 | ~uVar89 & uVar32) + auVar87._0_4_;
                    iVar58 = (uVar90 & uVar33 | ~uVar90 & uVar32) + auVar87._4_4_;
                    iVar60 = (uVar59 & uVar33 | ~uVar59 & uVar32) + auVar87._8_4_;
                    iVar62 = (uVar61 & uVar33 | ~uVar61 & uVar32) + auVar87._12_4_;
                    in_XMM3._0_4_ = -(iVar28 < auVar12._0_4_);
                    in_XMM3._4_4_ = -(iVar58 < auVar12._4_4_);
                    in_XMM3._8_4_ = -(iVar60 < auVar12._8_4_);
                    in_XMM3._12_4_ = -(iVar62 < auVar12._12_4_);
                    auVar48._0_4_ = (iVar28 < iVar63) * iVar28 | (iVar28 >= iVar63) * iVar63;
                    auVar48._4_4_ = (iVar58 < iVar75) * iVar58 | (iVar58 >= iVar75) * iVar75;
                    auVar48._8_4_ = (iVar60 < iVar76) * iVar60 | (iVar60 >= iVar76) * iVar76;
                    auVar48._12_4_ = (iVar62 < iVar77) * iVar62 | (iVar62 >= iVar77) * iVar77;
                    auVar42 = pshuflw(auVar48,~in_XMM3 & auVar48 | auVar12 & in_XMM3,0xd8);
                    auVar42 = pshufhw(auVar12 & in_XMM3,auVar42,0xd8);
                    *(arg1 + uVar38 * 2) = CONCAT44(auVar42._8_4_,auVar42._0_4_);
                } while (uVar31 < (in_stack_00000028 & 0xfffffff8));
            }
            if (uVar26 < in_stack_00000028) {
                piVar35 = arg1 + uVar26 * 2;
                uVar38 = in_stack_00000028 - uVar26;
                do {
                    uVar23 = uVar32;
                    if ((*piVar35 & 1U) != 0) {
                        uVar23 = uVar33;
                    }
                    iVar28 = *piVar35 + uVar23;
                    if (iVar28 < -0x8000) {
                        iVar28 = -0x8000;
                    }
                    else if (0x7fff < iVar28) {
                        iVar28 = 0x7fff;
                    }
                    *piVar35 = iVar28;
                    piVar35 = piVar35 + 1;
                    uVar38 = uVar38 - 1;
                } while (uVar38 != 0);
            }
        }
        break;
    case 0x12:
        if (in_stack_00000028 != 0) {
            do {
                uStackX_10 = CONCAT22(*(arg1 + 2),*arg1);
                uVar23 = uVar32;
                if ((*arg1 & 1) != 0) {
                    uVar23 = uVar33;
                }
                uStackX_10 = uVar23 + uStackX_10;
                if (uStackX_10 < -0x800000) {
                    uStackX_10 = -0x800000;
code_r0x0001802722e9:
                    if (0x7fffff < uStackX_10) {
                        uStackX_10 = 0x7fffff;
                    }
                }
                else {
                    if (0x7fffff < uStackX_10) {
                        uStackX_10 = 0x7fffff;
                    }
                    if (-0x800001 < uStackX_10) goto code_r0x0001802722e9;
                    uStackX_10 = -0x800000;
                }
                *arg1 = uStackX_10;
                *(arg1 + 2) = uStackX_10 >> 0x10;
                arg1 = arg1 + 3;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        break;
    case 0x13:
        if (3 < in_stack_00000028) {
            puVar36 = arg1 + 8;
            uVar23 = (in_stack_00000028 - 4 >> 2) + 1;
            uVar38 = uVar23;
            uVar26 = uVar23 * 4;
            do {
                uVar23 = uVar32;
                if ((puVar36[-2] & 1) != 0) {
                    uVar23 = uVar33;
                }
                fVar41 = uVar23 + puVar36[-2];
                if (dVar14 <= fVar41) {
                    uVar23 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        uVar23 = fVar41;
                    }
                }
                else {
                    uVar23 = 0x80000000;
                }
                puVar36[-2] = uVar23;
                uVar23 = uVar32;
                if ((puVar36[-1] & 1) != 0) {
                    uVar23 = uVar33;
                }
                fVar41 = uVar23 + puVar36[-1];
                if (dVar14 <= fVar41) {
                    uVar23 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        uVar23 = fVar41;
                    }
                }
                else {
                    uVar23 = 0x80000000;
                }
                puVar36[-1] = uVar23;
                uVar23 = uVar32;
                if ((*puVar36 & 1) != 0) {
                    uVar23 = uVar33;
                }
                fVar41 = uVar23 + *puVar36;
                if (dVar14 <= fVar41) {
                    uVar23 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        uVar23 = fVar41;
                    }
                }
                else {
                    uVar23 = 0x80000000;
                }
                *puVar36 = uVar23;
                uVar23 = uVar32;
                if ((puVar36[1] & 1) != 0) {
                    uVar23 = uVar33;
                }
                fVar41 = uVar23 + puVar36[1];
                if (dVar14 <= fVar41) {
                    uVar23 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        uVar23 = fVar41;
                    }
                }
                else {
                    uVar23 = 0x80000000;
                }
                puVar36[1] = uVar23;
                puVar36 = puVar36 + 4;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        if (uVar26 < in_stack_00000028) {
            puVar36 = arg1 + uVar26 * 4;
            uVar38 = in_stack_00000028 - uVar26;
            do {
                uVar23 = uVar32;
                if ((*puVar36 & 1) != 0) {
                    uVar23 = uVar33;
                }
                fVar41 = uVar23 + *puVar36;
                if (dVar14 <= fVar41) {
                    uVar23 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        uVar23 = fVar41;
                    }
                }
                else {
                    uVar23 = 0x80000000;
                }
                *puVar36 = uVar23;
                puVar36 = puVar36 + 1;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        break;
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
    case 0x2c:
    case 0x2d:
    case 0x2e:
    case 0x2f:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
    case 0x3c:
    case 0x3d:
    case 0x3e:
    case 0x3f:
        break;
    case 0x30:
        if (in_stack_00000028 != 0) {
            if ((7 < in_stack_00000028) && (1 < global.0x180327f58)) {
                do {
                    puVar36 = arg1 + uVar26 * 4;
                    uVar38 = uVar26 + 4;
                    uVar37 = ~-((*puVar36 & uVar31) == 0) & uVar23;
                    uVar49 = ~-((puVar36[1] & uVar89) == 0) & uVar25;
                    uVar50 = ~-((puVar36[2] & uVar90) == 0) & uVar91;
                    uVar51 = ~-((puVar36[3] & uVar59) == 0) & uVar93;
                    iVar28 = (uVar37 & uVar33 | ~uVar37 & uVar32) + *puVar36;
                    iVar58 = (uVar49 & uVar33 | ~uVar49 & uVar32) + puVar36[1];
                    iVar60 = (uVar50 & uVar33 | ~uVar50 & uVar32) + puVar36[2];
                    iVar62 = (uVar51 & uVar33 | ~uVar51 & uVar32) + puVar36[3];
                    puVar36 = arg1 + uVar26 * 4;
                    *puVar36 = ~-(iVar28 < uVar61) & ((iVar28 < iVar15) * iVar28 | (iVar28 >= iVar15) * iVar15) |
                               uVar61 & -(iVar28 < uVar61);
                    puVar36[1] = ~-(iVar58 < uVar19) & ((iVar58 < iVar16) * iVar58 | (iVar58 >= iVar16) * iVar16) |
                                 uVar19 & -(iVar58 < uVar19);
                    puVar36[2] = ~-(iVar60 < uVar20) & ((iVar60 < iVar17) * iVar60 | (iVar60 >= iVar17) * iVar17) |
                                 uVar20 & -(iVar60 < uVar20);
                    puVar36[3] = ~-(iVar62 < uVar21) & ((iVar62 < iVar18) * iVar62 | (iVar62 >= iVar18) * iVar18) |
                                 uVar21 & -(iVar62 < uVar21);
                    uVar37 = uVar26 + 8;
                    uVar26 = uVar37;
                    puVar36 = arg1 + uVar38 * 4;
                    uVar49 = ~-((*puVar36 & uVar31) == 0) & uVar23;
                    uVar50 = ~-((puVar36[1] & uVar89) == 0) & uVar25;
                    uVar51 = ~-((puVar36[2] & uVar90) == 0) & uVar91;
                    uVar52 = ~-((puVar36[3] & uVar59) == 0) & uVar93;
                    iVar28 = (~uVar49 & uVar32 | uVar49 & uVar33) + *puVar36;
                    iVar58 = (~uVar50 & uVar32 | uVar50 & uVar33) + puVar36[1];
                    iVar60 = (~uVar51 & uVar32 | uVar51 & uVar33) + puVar36[2];
                    iVar62 = (~uVar52 & uVar32 | uVar52 & uVar33) + puVar36[3];
                    puVar36 = arg1 + uVar38 * 4;
                    *puVar36 = ~-(iVar28 < uVar61) & ((iVar28 < iVar15) * iVar28 | (iVar28 >= iVar15) * iVar15) |
                               -(iVar28 < uVar61) & uVar61;
                    puVar36[1] = ~-(iVar58 < uVar19) & ((iVar58 < iVar16) * iVar58 | (iVar58 >= iVar16) * iVar16) |
                                 -(iVar58 < uVar19) & uVar19;
                    puVar36[2] = ~-(iVar60 < uVar20) & ((iVar60 < iVar17) * iVar60 | (iVar60 >= iVar17) * iVar17) |
                                 -(iVar60 < uVar20) & uVar20;
                    puVar36[3] = ~-(iVar62 < uVar21) & ((iVar62 < iVar18) * iVar62 | (iVar62 >= iVar18) * iVar18) |
                                 -(iVar62 < uVar21) & uVar21;
                } while (uVar37 < (in_stack_00000028 & 0xfffffff8));
            }
            if (uVar26 < in_stack_00000028) {
                puVar36 = arg1 + uVar26 * 4;
                uVar38 = in_stack_00000028 - uVar26;
                do {
                    uVar23 = uVar32;
                    if ((*puVar36 & 1) != 0) {
                        uVar23 = uVar33;
                    }
                    uVar23 = *puVar36 + uVar23;
                    if (uVar23 < -0x800000) {
                        uVar23 = 0xff800000;
                    }
                    else if (0x7fffff < uVar23) {
                        uVar23 = 0x7fffff;
                    }
                    *puVar36 = uVar23;
                    puVar36 = puVar36 + 1;
                    uVar38 = uVar38 - 1;
                } while (uVar38 != 0);
            }
        }
        break;
    case 0x31:
        if (in_stack_00000028 != 0) {
            do {
                uVar23 = uVar32;
                if ((*arg1 & 1U) != 0) {
                    uVar23 = uVar33;
                }
                iVar28 = *arg1 + uVar23;
                if (iVar28 < -0x80) {
                    cVar22 = -0x80;
                }
                else {
                    cVar22 = iVar28;
                    if (0x7f < iVar28) {
                        cVar22 = '\x7f';
                    }
                }
                *arg1 = cVar22;
                arg1 = arg1 + 1;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        break;
    case 0x40:
        if (in_stack_00000028 != 0) {
            do {
                uVar2 = *arg1;
                uVar23 = uVar32;
                if ((uVar2 & 0x100) != 0) {
                    uVar23 = uVar33;
                }
                iVar28 = (uVar2 >> 8 | uVar2 << 8) + uVar23;
                if (iVar28 < -0x8000) {
                    iVar58 = 0;
                }
                else {
                    iVar58 = iVar28;
                    if (0x7fff < iVar28) {
                        iVar58 = 0x7fff;
                    }
                }
                if (iVar28 < -0x8000) {
                    uVar27 = 0x80;
                }
                else {
                    if (0x7fff < iVar28) {
                        iVar28 = 0x7fff;
                    }
                    uVar27 = iVar28 >> 8;
                }
                *arg1 = uVar27 | iVar58 << 8;
                arg1 = arg1 + 2;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        break;
    case 0x41:
        if (in_stack_00000028 != 0) {
            do {
                uStack_87 = *arg1 >> 8;
                uStackX_20 = CONCAT22(*arg1,CONCAT11(uStack_87,*(arg1 + 2)));
                uVar23 = uVar32;
                if ((*(arg1 + 2) & 1) != 0) {
                    uVar23 = uVar33;
                }
                uStackX_20 = uVar23 + uStackX_20;
                if (uStackX_20 < -0x800000) {
                    uStackX_20 = -0x800000;
                }
                else if (0x7fffff < uStackX_20) {
                    uStackX_20 = 0x7fffff;
                }
                uStackX_10._0_2_ = CONCAT11(uStackX_20 >> 8,uStackX_20 >> 0x10);
                *arg1 = uStackX_10;
                *(arg1 + 2) = uStackX_20;
                arg1 = arg1 + 3;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        break;
    case 0x42:
        if (3 < in_stack_00000028) {
            puVar36 = arg1 + 8;
            uVar23 = (in_stack_00000028 - 4 >> 2) + 1;
            uVar38 = uVar23;
            uVar26 = uVar23 * 4;
            do {
                uVar23 = puVar36[-2];
                uStackX_10._0_3_ = CONCAT21(uVar23 >> 8,uVar23 >> 0x10) << 8;
                uStackX_10 = CONCAT13(uVar23,uStackX_10);
                uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar23 >> 0x18);
                uVar25 = uVar32;
                if ((uVar23 & 0x1000000) != 0) {
                    uVar25 = uVar33;
                }
                fVar41 = uVar25 + uStackX_10;
                if (dVar14 <= fVar41) {
                    iVar28 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        iVar28 = fVar41;
                    }
                }
                else {
                    iVar28 = -0x80000000;
                }
                uVar23 = puVar36[-1];
                puVar36[-2] = CONCAT31(CONCAT21(CONCAT11(iVar28,iVar28 >> 8),iVar28 >> 0x10),iVar28 >> 0x18);
                uStackX_10._0_3_ = CONCAT21(uVar23 >> 8,uVar23 >> 0x10) << 8;
                uStackX_10 = CONCAT13(uVar23,uStackX_10);
                uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar23 >> 0x18);
                uVar25 = uVar32;
                if ((uVar23 & 0x1000000) != 0) {
                    uVar25 = uVar33;
                }
                fVar41 = uVar25 + uStackX_10;
                if (dVar14 <= fVar41) {
                    iVar28 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        iVar28 = fVar41;
                    }
                }
                else {
                    iVar28 = -0x80000000;
                }
                uVar23 = *puVar36;
                puVar36[-1] = CONCAT31(CONCAT21(CONCAT11(iVar28,iVar28 >> 8),iVar28 >> 0x10),iVar28 >> 0x18);
                uStackX_10._0_3_ = CONCAT21(uVar23 >> 8,uVar23 >> 0x10) << 8;
                uStackX_10 = CONCAT13(uVar23,uStackX_10);
                uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar23 >> 0x18);
                uVar25 = uVar32;
                if ((uVar23 & 0x1000000) != 0) {
                    uVar25 = uVar33;
                }
                fVar41 = uVar25 + uStackX_10;
                if (dVar14 <= fVar41) {
                    iVar28 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        iVar28 = fVar41;
                    }
                }
                else {
                    iVar28 = -0x80000000;
                }
                uVar23 = puVar36[1];
                *puVar36 = CONCAT31(CONCAT21(CONCAT11(iVar28,iVar28 >> 8),iVar28 >> 0x10),iVar28 >> 0x18);
                uStackX_10._0_3_ = CONCAT21(uVar23 >> 8,uVar23 >> 0x10) << 8;
                uStackX_10 = CONCAT13(uVar23,uStackX_10);
                uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar23 >> 0x18);
                uVar25 = uVar32;
                if ((uVar23 & 0x1000000) != 0) {
                    uVar25 = uVar33;
                }
                fVar41 = uVar25 + uStackX_10;
                if (dVar14 <= fVar41) {
                    iVar28 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        iVar28 = fVar41;
                    }
                }
                else {
                    iVar28 = -0x80000000;
                }
                puVar36[1] = CONCAT31(CONCAT21(CONCAT11(iVar28,iVar28 >> 8),iVar28 >> 0x10),iVar28 >> 0x18);
                puVar36 = puVar36 + 4;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        if (uVar26 < in_stack_00000028) {
            puVar36 = arg1 + uVar26 * 4;
            uVar38 = in_stack_00000028 - uVar26;
            do {
                uVar23 = *puVar36;
                uStackX_10._0_3_ = CONCAT21(uVar23 >> 8,uVar23 >> 0x10) << 8;
                uStackX_10 = CONCAT13(uVar23,uStackX_10);
                uStackX_10 = CONCAT31(uStackX_10._1_3_,uVar23 >> 0x18);
                uVar25 = uVar32;
                if ((uVar23 & 0x1000000) != 0) {
                    uVar25 = uVar33;
                }
                fVar41 = uVar25 + uStackX_10;
                if (dVar14 <= fVar41) {
                    iVar28 = 0x7fffffff;
                    if (fVar41 <= dVar13) {
                        iVar28 = fVar41;
                    }
                }
                else {
                    iVar28 = -0x80000000;
                }
                *puVar36 = CONCAT31(CONCAT21(CONCAT11(iVar28,iVar28 >> 8),iVar28 >> 0x10),iVar28 >> 0x18);
                puVar36 = puVar36 + 1;
                uVar38 = uVar38 - 1;
            } while (uVar38 != 0);
        }
        break;
    default:
        goto code_r0x000180272975;
    }
code_r0x000180272975:
    return;
}

