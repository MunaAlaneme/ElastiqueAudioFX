
int64_t fcn.1800243d7(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    uint16_t uVar2;
    uint16_t uVar3;
    uint8_t uVar4;
    uint16_t uVar5;
    uchar auVar6 [16];
    float *pfVar7;
    float *pfVar8;
    float *pfVar9;
    float *pfVar10;
    float *pfVar11;
    float *pfVar12;
    uchar auVar13 [16];
    uint64_t uVar14;
    int *piVar15;
    uchar (*pauVar16) [16];
    uint64_t uVar17;
    float *pfVar18;
    float *pfVar19;
    uint64_t uVar20;
    uint64_t uVar21;
    int64_t iVar22;
    int64_t iVar23;
    float fVar24;
    float fVar27;
    float fVar28;
    float fVar29;
    uchar auVar25 [16];
    uchar auVar26 [16];
    float fVar30;
    int iVar31;
    int iVar32;
    int iVar33;
    int iVar34;
    uint32_t uVar35;
    uint32_t uVar39;
    uint32_t uVar41;
    uint32_t uVar43;
    uchar auVar37 [16];
    uint32_t uVar36;
    uint32_t uVar40;
    uint32_t uVar42;
    uint32_t uVar44;
    uchar auVar38 [16];
    float fVar45;
    float fVar46;
    float fVar47;
    float fVar48;
    uint32_t uVar49;
    float fVar50;
    uint32_t uVar51;
    float fVar52;
    uint32_t uVar53;
    float fVar54;
    uint32_t uVar55;
    float fVar56;
    int iVar57;
    int iVar58;
    int iVar59;
    uint32_t uVar60;
    uint32_t uVar61;
    uint32_t uVar62;
    uint32_t uVar63;
    int16_t iVar64;
    float fVar65;
    float fVar68;
    float fVar70;
    float fVar72;
    uchar auVar66 [16];
    int16_t iVar69;
    int16_t iVar71;
    int16_t iVar73;
    uchar auVar67 [16];
    
    iVar23 = 0;
    uVar20 = arg2;
    if (arg2 < 0x20) goto code_r0x00018002472a;
    if ((arg1 & 3U) != 0) goto code_r0x00018002472a;
    if ((arg1 & 0xfU) == 0) goto code_r0x00018002443d;
    uVar20 = 0x10 - (arg1 & 0xfU) >> 2;
    uVar17 = arg2 - uVar20;
code_r0x000180024734:
    pfVar19 = arg1;
    arg1 = pfVar19;
    if (0 < uVar20) {
        if (uVar20 < 4) {
            if (uVar20 == 1) {
                fVar24 = *pfVar19;
                arg1 = pfVar19 + 1;
                fVar47 = fVar24;
                fVar45 = fVar24;
                fVar27 = fVar24;
            }
            else {
                fVar24 = *pfVar19;
                fVar47 = pfVar19[1];
                arg1 = pfVar19 + 2;
                if (uVar20 == 2) {
                    fVar45 = fVar24;
                    fVar27 = fVar47;
                }
                else {
                    fVar45 = *arg1;
                    arg1 = pfVar19 + 3;
                    fVar27 = fVar45;
                }
            }
        }
        else {
            fVar24 = *pfVar19;
            arg1 = pfVar19 + 4;
            fVar47 = pfVar19[1];
            fVar45 = pfVar19[2];
            fVar27 = pfVar19[3];
        }
        uVar36 = -((fVar24 & *0x180328e90) < *0x180328e80);
        uVar40 = -((fVar47 & *0x180328e94) < *0x180328e84);
        uVar42 = -((fVar45 & *0x180328e98) < *0x180328e88);
        uVar44 = -((fVar27 & *0x180328e9c) < *0x180328e8c);
        iVar31 = ((*0x180328e20 & fVar24) - *0x180328e10 >> 0x17) + uVar36;
        iVar32 = ((*0x180328e24 & fVar47) - *0x180328e14 >> 0x17) + uVar40;
        iVar33 = ((*0x180328e28 & fVar45) - *0x180328e18 >> 0x17) + uVar42;
        iVar34 = ((*0x180328e2c & fVar27) - *0x180328e1c >> 0x17) + uVar44;
        fVar24 = fVar24 & *0x180328e90 | (uVar36 & *0x180328e50) + *0x180328e10;
        fVar47 = fVar47 & *0x180328e94 | (uVar40 & *0x180328e54) + *0x180328e14;
        fVar45 = fVar45 & *0x180328e98 | (uVar42 & *0x180328e58) + *0x180328e18;
        fVar27 = fVar27 & *0x180328e9c | (uVar44 & *0x180328e5c) + *0x180328e1c;
        auVar25._0_4_ = fVar24 - *0x180328e70;
        auVar25._4_4_ = fVar47 - *0x180328e74;
        auVar25._8_4_ = fVar45 - *0x180328e78;
        auVar25._12_4_ = fVar27 - *0x180328e7c;
        auVar26._4_4_ = fVar47 + *0x180328e74;
        auVar26._0_4_ = fVar24 + *0x180328e70;
        auVar26._8_4_ = fVar45 + *0x180328e78;
        auVar26._12_4_ = fVar27 + *0x180328e7c;
        auVar26 = divps(auVar25,auVar26);
        iVar64 = iVar31;
        auVar38._0_2_ = -(iVar64 < *0x180328e30);
        auVar38._2_2_ = 0;
        auVar38._4_2_ = -(iVar32 < *0x180328e34);
        iVar69 = iVar32 >> 0x10;
        auVar38._6_2_ = -(iVar69 < *0x180328e36);
        auVar38._8_2_ = -(iVar33 < *0x180328e38);
        iVar71 = iVar33 >> 0x10;
        auVar38._10_2_ = -(iVar71 < *0x180328e3a);
        auVar38._12_2_ = -(iVar34 < *0x180328e3c);
        iVar73 = iVar34 >> 0x10;
        auVar38._14_2_ = -(iVar73 < *0x180328e3e);
        auVar67._0_2_ = -(*0x180328e40 < iVar64);
        auVar67._2_2_ = 0;
        auVar67._4_2_ = -(*0x180328e44 < iVar32);
        auVar67._6_2_ = -(*0x180328e46 < iVar69);
        auVar67._8_2_ = -(*0x180328e48 < iVar33);
        auVar67._10_2_ = -(*0x180328e4a < iVar71);
        auVar67._12_2_ = -(*0x180328e4c < iVar34);
        auVar67._14_2_ = -(*0x180328e4e < iVar73);
        auVar38 = auVar38 | auVar67;
        uVar2 = SUB161(auVar38 >> 7,0) & 1 | SUB161(auVar38 >> 0xf,0) << 1;
        uVar3 = SUB161(auVar38 >> 0x27,0) & 1;
        uVar4 = SUB161(auVar38 >> 0x47,0) & 1;
        uVar5 = SUB161(auVar38 >> 0x67,0) & 1;
        uVar14 = uVar2 | uVar3 << 4 | uVar4 << 8 | uVar5 << 0xc;
        fVar45 = auVar26._0_4_;
        fVar47 = auVar26._4_4_;
        fVar29 = auVar26._8_4_;
        fVar46 = auVar26._12_4_;
        fVar24 = fVar45 * fVar45;
        fVar27 = fVar47 * fVar47;
        fVar28 = fVar29 * fVar29;
        fVar30 = fVar46 * fVar46;
        fVar45 = ((((*0x180328dc0 * fVar24 + *0x180328dd0) * fVar24 + *0x180328de0) * fVar24 + *0x180328df0) * fVar24 +
                 *0x180328e00) * fVar45 + iVar31 * *0x180328e60;
        fVar24 = ((((*0x180328dc4 * fVar27 + *0x180328dd4) * fVar27 + *0x180328de4) * fVar27 + *0x180328df4) * fVar27 +
                 *0x180328e04) * fVar47 + iVar32 * *0x180328e64;
        fVar47 = ((((*0x180328dc8 * fVar28 + *0x180328dd8) * fVar28 + *0x180328de8) * fVar28 + *0x180328df8) * fVar28 +
                 *0x180328e08) * fVar29 + iVar33 * *0x180328e68;
        fVar27 = ((((*0x180328dcc * fVar30 + *0x180328ddc) * fVar30 + *0x180328dec) * fVar30 + *0x180328dfc) * fVar30 +
                 *0x180328e0c) * fVar46 + iVar34 * *0x180328e6c;
        if ((((((uVar2 != 0 || uVar3 != 0) || (SUB161(auVar38 >> 0x2f,0) & 1) != 0) || uVar4 != 0) ||
             (SUB161(auVar38 >> 0x4f,0) & 1) != 0) || uVar5 != 0) || (SUB161(auVar38 >> 0x6f,0) & 1) != 0) {
            uVar21 = uVar20;
            if (uVar20 < 4) {
                arg1 = arg1 + -uVar20 * 4;
                iVar22 = 0;
            }
            else {
                iVar22 = 0;
                arg1 = arg1 + -0x10;
            }
            do {
                fVar29 = fVar45;
                if ((uVar14 & 1) == 0) {
code_r0x00018002491f:
                    *pfVar19 = fVar29;
                }
                else {
                    fVar45 = *arg1;
                    if (fVar45 == 0.0) {
                        *pfVar19 = -INFINITY;
                        if (iVar23 == 0) {
                            iVar23 = 2;
                        }
                    }
                    else if (fVar45 < 0) {
                        *pfVar19 = -NAN;
                        if (iVar23 == 0) {
                            iVar23 = 4;
                        }
                    }
                    else {
                        if ((fVar45 & 0x7fc00000) != 0x7fc00000) goto code_r0x00018002491f;
                        *pfVar19 = *arg1;
                    }
                }
                uVar14 = uVar14 >> 4;
                pfVar19 = pfVar19 + 1;
                arg1 = arg1 + 4;
                uVar20 = uVar21 - 1;
                if (uVar21 < 2) goto code_r0x000180024609;
                iVar22 = iVar22 + 1;
                uVar21 = uVar20;
                fVar45 = fVar24;
                fVar24 = fVar47;
                fVar47 = fVar27;
                fVar27 = fVar29;
            } while (iVar22 < 4);
            goto code_r0x000180024734;
        }
        if (uVar20 == 1) {
            *pfVar19 = fVar45;
        }
        else {
            if (uVar20 == 2) {
                *pfVar19 = CONCAT44(fVar24,fVar45);
                goto code_r0x000180024609;
            }
            if (uVar20 != 3) {
                uVar20 = uVar20 - 4;
                *pfVar19 = CONCAT44(fVar24,fVar45);
                *(pfVar19 + 2) = CONCAT44(fVar27,fVar47);
                goto code_r0x000180024734;
            }
            *pfVar19 = CONCAT44(fVar24,fVar45);
            pfVar19[2] = fVar47;
        }
    }
code_r0x000180024609:
    do {
        arg2 = uVar17;
        if (uVar17 == 0) {
            return iVar23;
        }
code_r0x00018002443d:
        uVar17 = arg2 & 7;
        pfVar19 = arg1 + (arg2 & 0xfffffffffffffff8) * 4;
        piVar15 = arg3;
        pfVar18 = arg1;
        do {
            fVar45 = *pfVar18;
            pfVar7 = pfVar18 + 1;
            pfVar8 = pfVar18 + 2;
            pfVar9 = pfVar18 + 3;
            pfVar1 = pfVar18 + 4;
            pfVar10 = pfVar18 + 5;
            pfVar11 = pfVar18 + 6;
            pfVar12 = pfVar18 + 7;
            pfVar18 = pfVar18 + 8;
            uVar36 = fVar45 & *0x180328e90;
            uVar40 = *pfVar7 & *0x180328e94;
            uVar42 = *pfVar8 & *0x180328e98;
            uVar44 = *pfVar9 & *0x180328e9c;
            uVar49 = *pfVar1 & *0x180328e90;
            uVar51 = *pfVar10 & *0x180328e94;
            uVar53 = *pfVar11 & *0x180328e98;
            uVar55 = *pfVar12 & *0x180328e9c;
            iVar31 = (*0x180328e24 & *pfVar7) - *0x180328e14;
            iVar32 = (*0x180328e28 & *pfVar8) - *0x180328e18;
            iVar33 = (*0x180328e2c & *pfVar9) - *0x180328e1c;
            iVar34 = (*0x180328e20 & *pfVar1) - *0x180328e10;
            iVar57 = (*0x180328e24 & *pfVar10) - *0x180328e14;
            iVar58 = (*0x180328e28 & *pfVar11) - *0x180328e18;
            iVar59 = (*0x180328e2c & *pfVar12) - *0x180328e1c;
            uVar35 = -(uVar36 < *0x180328e80);
            uVar39 = -(uVar40 < *0x180328e84);
            uVar41 = -(uVar42 < *0x180328e88);
            uVar43 = -(uVar44 < *0x180328e8c);
            uVar60 = -(uVar49 < *0x180328e80);
            uVar61 = -(uVar51 < *0x180328e84);
            uVar62 = -(uVar53 < *0x180328e88);
            uVar63 = -(uVar55 < *0x180328e8c);
            fVar24 = uVar36 | (uVar35 & *0x180328e50) + *0x180328e10;
            fVar47 = uVar40 | (uVar39 & *0x180328e54) + *0x180328e14;
            fVar27 = uVar42 | (uVar41 & *0x180328e58) + *0x180328e18;
            fVar29 = uVar44 | (uVar43 & *0x180328e5c) + *0x180328e1c;
            fVar50 = uVar49 | (uVar60 & *0x180328e50) + *0x180328e10;
            fVar52 = uVar51 | (uVar61 & *0x180328e54) + *0x180328e14;
            fVar54 = uVar53 | (uVar62 & *0x180328e58) + *0x180328e18;
            fVar56 = uVar55 | (uVar63 & *0x180328e5c) + *0x180328e1c;
            auVar13._4_4_ = *0x180328e74;
            auVar13._0_4_ = *0x180328e70;
            auVar13._8_4_ = *0x180328e78;
            auVar13._12_4_ = *0x180328e7c;
            fVar28 = fVar24 + *0x180328e70;
            fVar46 = fVar47 + *0x180328e74;
            fVar30 = fVar27 + *0x180328e78;
            fVar48 = fVar29 + *0x180328e7c;
            fVar65 = fVar50 + *0x180328e70;
            fVar68 = fVar52 + *0x180328e74;
            fVar70 = fVar54 + *0x180328e78;
            fVar72 = fVar56 + *0x180328e7c;
            fVar24 = fVar24 - *0x180328e70;
            fVar47 = fVar47 - *0x180328e74;
            fVar27 = fVar27 - *0x180328e78;
            fVar29 = fVar29 - *0x180328e7c;
            fVar50 = fVar50 - *0x180328e70;
            fVar52 = fVar52 - *0x180328e74;
            fVar54 = fVar54 - *0x180328e78;
            fVar56 = fVar56 - *0x180328e7c;
            auVar6._4_4_ = fVar46 * fVar68;
            auVar6._0_4_ = fVar28 * fVar65;
            auVar6._8_4_ = fVar30 * fVar70;
            auVar6._12_4_ = fVar48 * fVar72;
            auVar26 = divps(auVar13,auVar6);
            *piVar15 = ((*0x180328e20 & fVar45) - *0x180328e10 >> 0x17) + uVar35;
            piVar15[1] = (iVar31 >> 0x17) + uVar39;
            piVar15[2] = (iVar32 >> 0x17) + uVar41;
            piVar15[3] = (iVar33 >> 0x17) + uVar43;
            piVar15[4] = (iVar34 >> 0x17) + uVar60;
            piVar15[5] = (iVar57 >> 0x17) + uVar61;
            piVar15[6] = (iVar58 >> 0x17) + uVar62;
            piVar15[7] = (iVar59 >> 0x17) + uVar63;
            piVar15[8] = fVar24 * fVar65 * auVar26._0_4_;
            piVar15[9] = fVar47 * fVar68 * auVar26._4_4_;
            piVar15[10] = fVar27 * fVar70 * auVar26._8_4_;
            piVar15[0xb] = fVar29 * fVar72 * auVar26._12_4_;
            piVar15[0xc] = fVar50 * fVar28 * auVar26._0_4_;
            piVar15[0xd] = fVar52 * fVar46 * auVar26._4_4_;
            piVar15[0xe] = fVar54 * fVar30 * auVar26._8_4_;
            piVar15[0xf] = fVar56 * fVar48 * auVar26._12_4_;
            piVar15 = piVar15 + 0x10;
        } while (pfVar18 < pfVar19);
        pauVar16 = arg3;
        pfVar18 = arg1;
        do {
            while( true ) {
                fVar45 = *pauVar16[2];
                fVar24 = *(pauVar16[2] + 4);
                fVar47 = *(pauVar16[2] + 8);
                fVar27 = *(pauVar16[2] + 0xc);
                fVar29 = *pauVar16[3];
                fVar28 = *(pauVar16[3] + 4);
                fVar46 = *(pauVar16[3] + 8);
                fVar30 = *(pauVar16[3] + 0xc);
                auVar26 = *pauVar16;
                auVar25 = pauVar16[1];
                auVar38 = packssdw(auVar26,auVar25);
                auVar37._0_2_ = -(auVar38._0_2_ < *0x180328e30);
                auVar37._2_2_ = -(auVar38._2_2_ < *0x180328e32);
                auVar37._4_2_ = -(auVar38._4_2_ < *0x180328e34);
                auVar37._6_2_ = -(auVar38._6_2_ < *0x180328e36);
                auVar37._8_2_ = -(auVar38._8_2_ < *0x180328e38);
                auVar37._10_2_ = -(auVar38._10_2_ < *0x180328e3a);
                auVar37._12_2_ = -(auVar38._12_2_ < *0x180328e3c);
                auVar37._14_2_ = -(auVar38._14_2_ < *0x180328e3e);
                auVar66._0_2_ = -(*0x180328e40 < auVar38._0_2_);
                auVar66._2_2_ = -(*0x180328e42 < auVar38._2_2_);
                auVar66._4_2_ = -(*0x180328e44 < auVar38._4_2_);
                auVar66._6_2_ = -(*0x180328e46 < auVar38._6_2_);
                auVar66._8_2_ = -(*0x180328e48 < auVar38._8_2_);
                auVar66._10_2_ = -(*0x180328e4a < auVar38._10_2_);
                auVar66._12_2_ = -(*0x180328e4c < auVar38._12_2_);
                auVar66._14_2_ = -(*0x180328e4e < auVar38._14_2_);
                auVar37 = auVar37 | auVar66;
                fVar48 = fVar45 * fVar45;
                fVar50 = fVar24 * fVar24;
                fVar52 = fVar47 * fVar47;
                fVar54 = fVar27 * fVar27;
                fVar56 = fVar29 * fVar29;
                fVar65 = fVar28 * fVar28;
                fVar68 = fVar46 * fVar46;
                fVar70 = fVar30 * fVar30;
                fVar45 = ((((*0x180328dc0 * fVar48 + *0x180328dd0) * fVar48 + *0x180328de0) * fVar48 + *0x180328df0) *
                          fVar48 + *0x180328e00) * fVar45 + auVar26._0_4_ * *0x180328e60;
                fVar24 = ((((*0x180328dc4 * fVar50 + *0x180328dd4) * fVar50 + *0x180328de4) * fVar50 + *0x180328df4) *
                          fVar50 + *0x180328e04) * fVar24 + auVar26._4_4_ * *0x180328e64;
                fVar47 = ((((*0x180328dc8 * fVar52 + *0x180328dd8) * fVar52 + *0x180328de8) * fVar52 + *0x180328df8) *
                          fVar52 + *0x180328e08) * fVar47 + auVar26._8_4_ * *0x180328e68;
                fVar27 = ((((*0x180328dcc * fVar54 + *0x180328ddc) * fVar54 + *0x180328dec) * fVar54 + *0x180328dfc) *
                          fVar54 + *0x180328e0c) * fVar27 + auVar26._12_4_ * *0x180328e6c;
                fVar29 = ((((*0x180328dc0 * fVar56 + *0x180328dd0) * fVar56 + *0x180328de0) * fVar56 + *0x180328df0) *
                          fVar56 + *0x180328e00) * fVar29 + auVar25._0_4_ * *0x180328e60;
                fVar28 = ((((*0x180328dc4 * fVar65 + *0x180328dd4) * fVar65 + *0x180328de4) * fVar65 + *0x180328df4) *
                          fVar65 + *0x180328e04) * fVar28 + auVar25._4_4_ * *0x180328e64;
                fVar46 = ((((*0x180328dc8 * fVar68 + *0x180328dd8) * fVar68 + *0x180328de8) * fVar68 + *0x180328df8) *
                          fVar68 + *0x180328e08) * fVar46 + auVar25._8_4_ * *0x180328e68;
                fVar30 = ((((*0x180328dcc * fVar70 + *0x180328ddc) * fVar70 + *0x180328dec) * fVar70 + *0x180328dfc) *
                          fVar70 + *0x180328e0c) * fVar30 + auVar25._12_4_ * *0x180328e6c;
                pauVar16 = pauVar16 + 4;
                uVar36 = SUB161(auVar37 >> 7,0) & 1 | (SUB161(auVar37 >> 0xf,0) & 1) << 1 |
                         (SUB161(auVar37 >> 0x17,0) & 1) << 2 | (SUB161(auVar37 >> 0x1f,0) & 1) << 3 |
                         (SUB161(auVar37 >> 0x27,0) & 1) << 4 | (SUB161(auVar37 >> 0x2f,0) & 1) << 5 |
                         (SUB161(auVar37 >> 0x37,0) & 1) << 6 | (SUB161(auVar37 >> 0x3f,0) & 1) << 7 |
                         (SUB161(auVar37 >> 0x47,0) & 1) << 8 | (SUB161(auVar37 >> 0x4f,0) & 1) << 9 |
                         (SUB161(auVar37 >> 0x57,0) & 1) << 10 | (SUB161(auVar37 >> 0x5f,0) & 1) << 0xb |
                         (SUB161(auVar37 >> 0x67,0) & 1) << 0xc | (SUB161(auVar37 >> 0x6f,0) & 1) << 0xd |
                         (SUB161(auVar37 >> 0x77,0) & 1) << 0xe | (auVar37[0xf] >> 7) << 0xf;
                uVar14 = uVar36;
                uVar20 = uVar17;
                if (uVar36 != 0) break;
                *pfVar18 = fVar45;
                pfVar18[1] = fVar24;
                pfVar18[2] = fVar47;
                pfVar18[3] = fVar27;
                pfVar18[4] = fVar29;
                pfVar18[5] = fVar28;
                pfVar18[6] = fVar46;
                pfVar18[7] = fVar30;
                arg1 = pfVar18 + 8;
                pfVar18 = arg1;
                if (pfVar19 <= arg1) {
                    if (uVar17 != 0) goto code_r0x00018002472a;
                    goto code_r0x000180024609;
                }
            }
            iVar22 = 0;
            arg1 = pfVar18;
            do {
                fVar48 = fVar45;
                if ((uVar14 & 1) == 0) {
code_r0x000180024686:
                    *pfVar18 = fVar48;
                }
                else {
                    fVar45 = *arg1;
                    if (fVar45 == 0.0) {
                        *pfVar18 = -INFINITY;
                        if (iVar23 == 0) {
                            iVar23 = 2;
                        }
                    }
                    else if (fVar45 < 0) {
                        *pfVar18 = -NAN;
                        if (iVar23 == 0) {
                            iVar23 = 4;
                        }
                    }
                    else {
                        if ((fVar45 & 0x7fc00000) != 0x7fc00000) goto code_r0x000180024686;
                        *pfVar18 = *arg1;
                    }
                }
                uVar14 = uVar14 >> 2;
                pfVar18 = pfVar18 + 1;
                arg1 = arg1 + 4;
                iVar22 = iVar22 + 1;
                fVar45 = fVar24;
                fVar24 = fVar47;
                fVar47 = fVar27;
                fVar27 = fVar48;
            } while (iVar22 < 4);
            do {
                fVar45 = fVar29;
                if ((uVar14 & 1) == 0) {
code_r0x0001800246f7:
                    *pfVar18 = fVar45;
                }
                else {
                    fVar24 = *arg1;
                    if (fVar24 == 0.0) {
                        *pfVar18 = -INFINITY;
                        if (iVar23 == 0) {
                            iVar23 = 2;
                        }
                    }
                    else if (fVar24 < 0) {
                        *pfVar18 = -NAN;
                        if (iVar23 == 0) {
                            iVar23 = 4;
                        }
                    }
                    else {
                        if ((fVar24 & 0x7fc00000) != 0x7fc00000) goto code_r0x0001800246f7;
                        *pfVar18 = *arg1;
                    }
                }
                uVar14 = uVar14 >> 2;
                pfVar18 = pfVar18 + 1;
                arg1 = arg1 + 4;
                iVar22 = iVar22 + 1;
                fVar29 = fVar28;
                fVar28 = fVar46;
                fVar46 = fVar30;
                fVar30 = fVar45;
            } while (iVar22 < 8);
            pfVar18 = arg1;
        } while (arg1 < pfVar19);
    } while (uVar17 == 0);
code_r0x00018002472a:
    uVar17 = 0;
    goto code_r0x000180024734;
}

