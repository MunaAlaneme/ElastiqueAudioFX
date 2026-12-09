
uint32_t fcn.1800b58b0(ulong noname_0,int64_t arg1)

{
    int iVar1;
    unkbyte6 Var2;
    unkbyte6 Var3;
    unkbyte10 Var4;
    unkbyte10 Var5;
    uchar auVar6 [14];
    uchar auVar7 [14];
    uint32_t in_EAX;
    int unaff_EBX;
    uint16_t *unaff_RSI;
    uchar (*unaff_RDI) [16];
    float fVar8;
    float fVar12;
    float fVar13;
    uchar auVar9 [16];
    uchar auVar10 [16];
    float fVar14;
    uchar auVar11 [16];
    int iVar15;
    float fVar16;
    int iVar19;
    int iVar21;
    uchar auVar17 [16];
    float fVar20;
    float fVar22;
    float fVar23;
    uchar auVar18 [16];
    uchar auVar26 [16];
    uchar auVar25 [16];
    uchar auVar24 [16];
    uint16_t uVar27;
    uint16_t uVar30;
    uint16_t uVar31;
    uint16_t uVar32;
    uint16_t uVar33;
    uint16_t uVar34;
    uint16_t uVar35;
    uint16_t uVar36;
    uchar auVar28 [16];
    uchar auVar29 [16];
    uint16_t uVar37;
    uint16_t uVar40;
    uint16_t uVar41;
    uint16_t uVar42;
    uint16_t uVar43;
    uint16_t uVar44;
    uint16_t uVar45;
    uint16_t uVar46;
    uchar auVar38 [16];
    uchar auVar39 [16];
    uchar auVar47 [16];
    uint32_t unaff_XMM8_Da;
    uint32_t unaff_XMM8_Db;
    uint32_t unaff_XMM8_Dc;
    uint32_t unaff_XMM8_Dd;
    float unaff_XMM9_Da;
    float unaff_XMM9_Db;
    float unaff_XMM9_Dc;
    float unaff_XMM9_Dd;
    uint32_t unaff_XMM10_Da;
    uint32_t unaff_XMM10_Db;
    uint32_t unaff_XMM10_Dc;
    uint32_t unaff_XMM10_Dd;
    uint32_t unaff_XMM11_Da;
    uint32_t unaff_XMM11_Db;
    uint32_t unaff_XMM11_Dc;
    uint32_t unaff_XMM11_Dd;
    uchar unaff_XMM12 [16];
    
    if (unaff_EBX < 8) {
        if (unaff_EBX < 4) {
            if (unaff_EBX < 2) {
                uVar27 = *unaff_RSI;
                uVar37 = *arg1;
                uVar30 = uVar27;
                uVar31 = uVar27;
                uVar32 = uVar27;
                uVar33 = uVar27;
                uVar34 = uVar27;
                uVar35 = uVar27;
                uVar36 = uVar27;
                uVar40 = uVar37;
                uVar41 = uVar37;
                uVar42 = uVar37;
                uVar43 = uVar37;
                uVar44 = uVar37;
                uVar45 = uVar37;
                uVar46 = uVar37;
            }
            else {
                uVar27 = *unaff_RSI;
                uVar30 = unaff_RSI[1];
                uVar37 = *arg1;
                uVar40 = *(arg1 + 2);
                uVar31 = uVar27;
                uVar32 = uVar30;
                uVar33 = uVar27;
                uVar34 = uVar30;
                uVar35 = uVar27;
                uVar36 = uVar30;
                uVar41 = uVar37;
                uVar42 = uVar40;
                uVar43 = uVar37;
                uVar44 = uVar40;
                uVar45 = uVar37;
                uVar46 = uVar40;
                if (unaff_EBX != 2) {
                    uVar31 = unaff_RSI[2];
                    uVar41 = *(arg1 + 4);
                }
            }
        }
        else {
            uVar27 = *unaff_RSI;
            uVar30 = unaff_RSI[1];
            uVar31 = unaff_RSI[2];
            uVar32 = unaff_RSI[3];
            uVar37 = *arg1;
            uVar40 = *(arg1 + 2);
            uVar41 = *(arg1 + 4);
            uVar42 = *(arg1 + 6);
            uVar33 = uVar27;
            uVar34 = uVar30;
            uVar35 = uVar31;
            uVar36 = uVar32;
            uVar43 = uVar37;
            uVar44 = uVar40;
            uVar45 = uVar41;
            uVar46 = uVar42;
            if (unaff_EBX != 4) {
                if (unaff_EBX < 6) {
                    uVar33 = unaff_RSI[4];
                    uVar43 = *(arg1 + 8);
                }
                else {
                    uVar33 = unaff_RSI[4];
                    uVar34 = unaff_RSI[5];
                    uVar43 = *(arg1 + 8);
                    uVar44 = *(arg1 + 10);
                    uVar35 = uVar33;
                    uVar36 = uVar34;
                    uVar45 = uVar43;
                    uVar46 = uVar44;
                    if (unaff_EBX != 6) {
                        uVar35 = unaff_RSI[6];
                        uVar45 = *(arg1 + 0xc);
                    }
                }
            }
        }
    }
    else {
        uVar27 = *unaff_RSI;
        uVar37 = *arg1;
        uVar30 = unaff_RSI[1];
        uVar31 = unaff_RSI[2];
        uVar32 = unaff_RSI[3];
        uVar33 = unaff_RSI[4];
        uVar34 = unaff_RSI[5];
        uVar35 = unaff_RSI[6];
        uVar36 = unaff_RSI[7];
        uVar40 = *(arg1 + 2);
        uVar41 = *(arg1 + 4);
        uVar42 = *(arg1 + 6);
        uVar43 = *(arg1 + 8);
        uVar44 = *(arg1 + 10);
        uVar45 = *(arg1 + 0xc);
        uVar46 = *(arg1 + 0xe);
    }
    auVar47._0_2_ = -(uVar27 == 0);
    auVar47._2_2_ = -(uVar30 == 0);
    auVar47._4_2_ = -(uVar31 == 0);
    auVar47._6_2_ = -(uVar32 == 0);
    auVar47._8_2_ = -(uVar33 == 0);
    auVar47._10_2_ = -(SUB162(0x0,10) == uVar34);
    auVar47._12_2_ = -(SUB162(0x0,0xc) == uVar35);
    auVar47._14_2_ = -(SUB162(0x0,0xe) == uVar36);
    auVar9._0_12_ = SUB1612(0x0,0);
    auVar9._12_2_ = 0;
    auVar9._14_2_ = uVar32;
    auVar39._12_4_ = auVar9._12_4_;
    auVar39._0_10_ = SUB1610(0x0,0);
    auVar39._10_2_ = uVar31;
    auVar29._10_6_ = auVar39._10_6_;
    auVar29._0_10_ = 0;
    iVar19 = CONCAT82(auVar29._8_8_,uVar30) << 0x10;
    iVar15 = CONCAT22(SUB162(0x0,10),uVar33);
    Var2 = CONCAT24(uVar34,iVar15);
    iVar15 = iVar15 << 0x10;
    Var4 = CONCAT28(uVar35,CONCAT26(SUB162(0x0,0xc),Var2));
    auVar6._10_2_ = SUB162(0x0,0xe);
    auVar6._0_10_ = Var4;
    auVar6._12_2_ = uVar36;
    auVar26._0_12_ = SUB1612(0x0,0);
    auVar26._12_2_ = 0;
    auVar26._14_2_ = uVar42;
    auVar25._12_4_ = auVar26._12_4_;
    auVar25._0_10_ = SUB1610(0x0,0);
    auVar25._10_2_ = uVar41;
    auVar24._10_6_ = auVar25._10_6_;
    auVar24._0_10_ = 0;
    iVar1 = CONCAT22(SUB162(0x0,10),uVar43);
    Var3 = CONCAT24(uVar44,iVar1);
    Var5 = CONCAT28(uVar45,CONCAT26(SUB162(0x0,0xc),Var3));
    auVar7._10_2_ = SUB162(0x0,0xe);
    auVar7._0_10_ = Var5;
    auVar7._12_2_ = uVar46;
    auVar28._0_4_ = -(uVar27 == 0);
    auVar28._4_4_ = -(iVar19 == 0);
    auVar28._8_4_ = -(auVar29._8_4_ == 0);
    auVar28._12_4_ = -(SUB164(0x0,0xc) == auVar39._12_4_);
    auVar10._0_4_ = uVar27 << 0x10;
    auVar10._4_4_ = iVar19;
    auVar10._8_4_ = auVar29._8_4_;
    auVar10._12_4_ = auVar39._12_4_;
    auVar38._0_4_ = -(iVar15 == 0);
    iVar19 = Var2 >> 0x10;
    auVar38._4_4_ = -(iVar19 == 0);
    iVar21 = Var4 >> 0x30;
    auVar38._8_4_ = -(iVar21 == 0);
    auVar38._12_4_ = -(SUB164(0x0,0xc) == auVar6._10_4_);
    auVar17._0_4_ = iVar15;
    auVar17._4_4_ = iVar19;
    auVar17._8_4_ = iVar21;
    auVar17._12_4_ = auVar6._10_4_;
    auVar10 = auVar10 | auVar28 & unaff_XMM12;
    auVar17 = auVar17 | auVar38 & unaff_XMM12;
    auVar29 = rcpps(auVar28 & unaff_XMM12,auVar10);
    auVar39 = rcpps(auVar38 & unaff_XMM12,auVar17);
    fVar8 = ((auVar10._0_4_ * auVar29._0_4_ ^ unaff_XMM8_Da) + unaff_XMM9_Da) * auVar29._0_4_ * (uVar37 << 0x10);
    fVar12 = ((auVar10._4_4_ * auVar29._4_4_ ^ unaff_XMM8_Db) + unaff_XMM9_Db) * auVar29._4_4_ *
             (CONCAT82(auVar24._8_8_,uVar40) << 0x10);
    fVar13 = ((auVar10._8_4_ * auVar29._8_4_ ^ unaff_XMM8_Dc) + unaff_XMM9_Dc) * auVar29._8_4_ * auVar24._8_4_;
    fVar14 = ((auVar10._12_4_ * auVar29._12_4_ ^ unaff_XMM8_Dd) + unaff_XMM9_Dd) * auVar29._12_4_ * auVar25._12_4_;
    fVar16 = ((auVar17._0_4_ * auVar39._0_4_ ^ unaff_XMM8_Da) + unaff_XMM9_Da) * auVar39._0_4_ * (iVar1 << 0x10);
    fVar20 = ((auVar17._4_4_ * auVar39._4_4_ ^ unaff_XMM8_Db) + unaff_XMM9_Db) * auVar39._4_4_ * (Var3 >> 0x10);
    fVar22 = ((auVar17._8_4_ * auVar39._8_4_ ^ unaff_XMM8_Dc) + unaff_XMM9_Dc) * auVar39._8_4_ * (Var5 >> 0x30);
    fVar23 = ((auVar17._12_4_ * auVar39._12_4_ ^ unaff_XMM8_Dd) + unaff_XMM9_Dd) * auVar39._12_4_ * auVar7._10_4_;
    auVar11._0_4_ = fVar8 + (~-((~unaff_XMM8_Da & fVar8) == 0) & unaff_XMM10_Da) & unaff_XMM11_Da;
    auVar11._4_4_ = fVar12 + (~-((~unaff_XMM8_Db & fVar12) == 0) & unaff_XMM10_Db) & unaff_XMM11_Db;
    auVar11._8_4_ = fVar13 + (~-((~unaff_XMM8_Dc & fVar13) == 0) & unaff_XMM10_Dc) & unaff_XMM11_Dc;
    auVar11._12_4_ = fVar14 + (~-(SUB164(0x0,0xc) == (~unaff_XMM8_Dd & fVar14)) & unaff_XMM10_Dd) & unaff_XMM11_Dd;
    auVar18._0_4_ = fVar16 + (~-((~unaff_XMM8_Da & fVar16) == 0) & unaff_XMM10_Da) & unaff_XMM11_Da;
    auVar18._4_4_ = fVar20 + (~-((~unaff_XMM8_Db & fVar20) == 0) & unaff_XMM10_Db) & unaff_XMM11_Db;
    auVar18._8_4_ = fVar22 + (~-((~unaff_XMM8_Dc & fVar22) == 0) & unaff_XMM10_Dc) & unaff_XMM11_Dc;
    auVar18._12_4_ = fVar23 + (~-(SUB164(0x0,0xc) == (~unaff_XMM8_Dd & fVar23)) & unaff_XMM10_Dd) & unaff_XMM11_Dd;
    auVar29 = packssdw(auVar11,auVar18);
    if (unaff_EBX < 8) {
        if (unaff_EBX < 4) {
            if (unaff_EBX < 2) {
                **unaff_RDI = auVar29._0_2_;
            }
            else {
                **unaff_RDI = auVar29._0_4_;
                if (unaff_EBX != 2) {
                    *(*unaff_RDI + 4) = auVar29._4_2_;
                }
            }
        }
        else {
            **unaff_RDI = auVar29._0_8_;
            if (unaff_EBX != 4) {
                if (unaff_EBX < 6) {
                    *(*unaff_RDI + 8) = auVar29._8_2_;
                }
                else {
                    *(*unaff_RDI + 8) = auVar29._8_4_;
                    if (unaff_EBX != 6) {
                        *(*unaff_RDI + 0xc) = auVar29._12_2_;
                    }
                }
            }
        }
    }
    else {
        *unaff_RDI = auVar29;
    }
    return in_EAX | (SUB161(auVar47 >> 7,0) & 1 | (SUB161(auVar47 >> 0xf,0) & 1) << 1 |
                     (SUB161(auVar47 >> 0x17,0) & 1) << 2 | (SUB161(auVar47 >> 0x1f,0) & 1) << 3 |
                     (SUB161(auVar47 >> 0x27,0) & 1) << 4 | (SUB161(auVar47 >> 0x2f,0) & 1) << 5 |
                     (SUB161(auVar47 >> 0x37,0) & 1) << 6 | (SUB161(auVar47 >> 0x3f,0) & 1) << 7 |
                     (SUB161(auVar47 >> 0x47,0) & 1) << 8 | (SUB161(auVar47 >> 0x4f,0) & 1) << 9 |
                     (SUB161(auVar47 >> 0x57,0) & 1) << 10 | (SUB161(auVar47 >> 0x5f,0) & 1) << 0xb |
                     (SUB161(auVar47 >> 0x67,0) & 1) << 0xc | (SUB161(auVar47 >> 0x6f,0) & 1) << 0xd |
                     (auVar47._14_2_ >> 7 & 1) << 0xe | auVar47._14_2_ & 0x8000);
}

