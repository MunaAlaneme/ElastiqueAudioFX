
uint64_t fcn.1802a3f70(int64_t arg1,int64_t arg2,ulong noname_2,int64_t arg3)

{
    uint64_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uint64_t uVar4;
    float fVar5;
    float fVar6;
    float fVar8;
    float fVar10;
    uchar in_XMM0 [16];
    float fVar9;
    float fVar11;
    float fVar12;
    float fVar13;
    uchar auVar7 [16];
    uchar auVar14 [16];
    uchar auVar15 [16];
    uchar auVar16 [16];
    uchar auVar17 [16];
    float fVar18;
    float fVar29;
    float fVar31;
    float fVar32;
    uchar auVar19 [16];
    uchar auVar20 [16];
    uchar auVar21 [16];
    uchar auVar22 [16];
    uchar auVar23 [16];
    uint32_t uVar30;
    uchar auVar24 [16];
    uchar auVar25 [16];
    uchar auVar26 [16];
    uchar auVar27 [16];
    uchar auVar28 [16];
    uchar auVar33 [16];
    uchar auVar34 [16];
    uchar auVar35 [16];
    uchar auVar36 [16];
    uchar auVar37 [16];
    uchar auVar38 [16];
    uchar auVar39 [16];
    uchar auVar40 [16];
    uchar auVar41 [16];
    uchar auVar42 [16];
    uchar auVar43 [16];
    uchar auVar44 [16];
    uchar auVar45 [16];
    uchar auVar46 [16];
    
    fVar5 = in_XMM0._0_4_;
    fVar8 = in_XMM0._4_4_;
    fVar10 = in_XMM0._8_4_;
    fVar12 = in_XMM0._12_4_;
    if (1 < global.0x180327f58) {
        auVar43._0_4_ = *0x1803f5e60 * fVar5;
        auVar43._4_4_ = *0x1803f5e64 * fVar8;
        auVar43._8_4_ = *0x1803f5e68 * fVar10;
        auVar43._12_4_ = *0x1803f5e6c * fVar12;
        uVar3 = auVar43._0_4_;
        uVar30 = auVar43._4_4_;
        auVar45 = *0x1803f5e20 & in_XMM0;
        auVar46._0_4_ = -(*0x1803f5e70 < auVar45._0_4_);
        auVar46._4_4_ = -(*0x1803f5e74 < auVar45._4_4_);
        auVar46._8_4_ = -(*0x1803f5e78 < auVar45._8_4_);
        auVar46._12_4_ = -(*0x1803f5e7c < auVar45._12_4_);
        iVar2 = movmskps(arg1,auVar46);
        if (iVar2 == 0) {
            auVar43 = roundps(auVar43,auVar43,0);
            fVar5 = (fVar5 - *0x1803f5ea0 * auVar43._0_4_) - auVar43._0_4_ * *0x1803f5e90;
            fVar8 = (fVar8 - *0x1803f5ea4 * auVar43._4_4_) - auVar43._4_4_ * *0x1803f5e94;
            return CONCAT44((fVar8 + fVar8 + *0x1803f5e84 + fVar8 * fVar8) *
                            ((*0x1803f5e44 + uVar30 >> 6) << 0x17 | *((uVar30 & 0x3f) * 8 + 0x1803f5b00)),
                            (fVar5 + fVar5 + *0x1803f5e80 + fVar5 * fVar5) *
                            ((*0x1803f5e40 + uVar3 >> 6) << 0x17 | *((uVar3 & 0x3f) * 8 + 0x1803f5b00)));
        }
        auVar45 = roundps(auVar43,auVar43,0);
        fVar18 = (fVar5 - *0x1803f5ea0 * auVar45._0_4_) - auVar45._0_4_ * *0x1803f5e90;
        fVar29 = (fVar8 - *0x1803f5ea4 * auVar45._4_4_) - auVar45._4_4_ * *0x1803f5e94;
        fVar31 = (fVar10 - *0x1803f5ea8 * auVar45._8_4_) - auVar45._8_4_ * *0x1803f5e98;
        fVar32 = (fVar12 - *0x1803f5eac * auVar45._12_4_) - auVar45._12_4_ * *0x1803f5e9c;
        auVar42._0_4_ = *((uVar3 & 0x3f) * 8 + 0x1803f5b00);
        auVar42._4_4_ = *((uVar30 & 0x3f) * 8 + 0x1803f5b00);
        auVar42._8_4_ = *((auVar43._8_4_ & 0x3f) * 8 + 0x1803f5b00);
        auVar42._12_4_ = *((auVar43._12_4_ & 0x3f) * 8 + 0x1803f5b00);
        auVar16._0_4_ = (*0x1803f5e40 + uVar3 >> 6) << 0x17;
        auVar16._4_4_ = (*0x1803f5e44 + uVar30 >> 6) << 0x17;
        auVar16._8_4_ = (*0x1803f5e48 + auVar43._8_4_ >> 6) << 0x17;
        auVar16._12_4_ = (*0x1803f5e4c + auVar43._12_4_ >> 6) << 0x17;
        auVar45._0_4_ = fVar18 + fVar18 + *0x1803f5e80 + fVar18 * fVar18;
        auVar45._4_4_ = fVar29 + fVar29 + *0x1803f5e84 + fVar29 * fVar29;
        auVar45._8_4_ = fVar31 + fVar31 + *0x1803f5e88 + fVar31 * fVar31;
        auVar45._12_4_ = fVar32 + fVar32 + *0x1803f5e8c + fVar32 * fVar32;
        auVar43 = *0x1803f5e20 & in_XMM0;
        auVar37._0_8_ = CONCAT44(-(auVar43._4_4_ < *0x1803f5e74),-(auVar43._0_4_ < *0x1803f5e70));
        auVar37._8_4_ = -(auVar43._8_4_ < *0x1803f5e78);
        auVar37._12_4_ = -(auVar43._12_4_ < *0x1803f5e7c);
        auVar43 = *0x1803f5e20 & in_XMM0;
        auVar38._4_4_ = -(auVar43._4_4_ < *0x1803f5e34);
        auVar38._0_4_ = -(auVar43._0_4_ < *0x1803f5e30);
        auVar38._8_4_ = -(auVar43._8_4_ < *0x1803f5e38);
        auVar38._12_4_ = -(auVar43._12_4_ < *0x1803f5e3c);
        auVar38 = ~auVar37 & auVar38;
        uVar3 = movmskps(arg2,in_XMM0);
        uVar4 = uVar3 & 0xc;
        uVar1 = (uVar3 & 3) * 2;
        auVar24._0_4_ = *0x1803f5e60 * fVar5 - *0x1803f5e50;
        auVar24._4_4_ = *0x1803f5e64 * fVar8 - *0x1803f5e54;
        auVar24._8_4_ = *0x1803f5e68 * fVar10 - *0x1803f5e58;
        auVar24._12_4_ = *0x1803f5e6c * fVar12 - *0x1803f5e5c;
        auVar24 = auVar24 & auVar38;
        auVar25._0_4_ = ((auVar24._0_4_ + *0x1803f5e40 >> 6) + *(uVar1 * 8 + 0x1803f5d40)) * 0x800000;
        auVar25._4_4_ = ((auVar24._4_4_ + *0x1803f5e44 >> 6) + *(uVar1 * 8 + 0x1803f5d48)) * 0x800000;
        auVar25._8_4_ = ((auVar24._8_4_ + *0x1803f5e48 >> 6) + *(uVar4 * 4 + 0x1803f5d40)) * 0x800000;
        auVar25._12_4_ = ((auVar24._12_4_ + *0x1803f5e4c >> 6) + *(uVar4 * 4 + 0x1803f5d48)) * 0x800000;
        auVar25 = auVar25 | auVar42 & auVar38;
        auVar43 = *0x1803f5e20 & in_XMM0;
        auVar39._4_4_ = -(auVar43._4_4_ < *0x1803f5e14);
        auVar39._0_4_ = -(auVar43._0_4_ < *0x1803f5e10);
        auVar39._8_4_ = -(auVar43._8_4_ < *0x1803f5e18);
        auVar39._12_4_ = -(auVar43._12_4_ < *0x1803f5e1c);
        auVar43 = *0x1803f5e20 & in_XMM0;
        auVar26._4_4_ = -(auVar43._4_4_ < *0x1803f5e34);
        auVar26._0_4_ = -(auVar43._0_4_ < *0x1803f5e30);
        auVar26._8_4_ = -(auVar43._8_4_ < *0x1803f5e38);
        auVar26._12_4_ = -(auVar43._12_4_ < *0x1803f5e3c);
        auVar17._4_4_ = *(uVar1 * 8 + 0x1803f5d88);
        auVar17._0_4_ = *(uVar1 * 8 + 0x1803f5d80);
        auVar17._8_4_ = *(uVar4 * 4 + 0x1803f5d80);
        auVar17._12_4_ = *(uVar4 * 4 + 0x1803f5d88);
        auVar43 = *0x1803f5e20 & in_XMM0;
        auVar27._4_4_ = -(auVar43._4_4_ == *0x1803f5e14);
        auVar27._0_4_ = -(auVar43._0_4_ == *0x1803f5e10);
        auVar27._8_4_ = -(auVar43._8_4_ == *0x1803f5e18);
        auVar27._12_4_ = -(auVar43._12_4_ == *0x1803f5e1c);
        auVar40._4_4_ = *(uVar1 * 8 + 0x1803f5dc8);
        auVar40._0_4_ = *(uVar1 * 8 + 0x1803f5dc0);
        auVar40._8_4_ = *(uVar4 * 4 + 0x1803f5dc0);
        auVar40._12_4_ = *(uVar4 * 4 + 0x1803f5dc8);
        auVar28._4_4_ = -(NAN(*0x1803f5e04) || NAN(fVar8));
        auVar28._0_4_ = -(NAN(*0x1803f5e00) || NAN(fVar5));
        auVar28._8_4_ = -(NAN(*0x1803f5e08) || NAN(fVar10));
        auVar28._12_4_ = -(NAN(*0x1803f5e0c) || NAN(fVar12));
        auVar43 = auVar17 & ~auVar26 & auVar39 | auVar27 & auVar40 | in_XMM0 & auVar28;
        fVar5 = auVar43._0_4_;
        fVar8 = auVar43._4_4_;
        return CONCAT44(SUB164(auVar45 & auVar38,4) * auVar25._4_4_ * *(uVar1 * 8 + 0x1803f5d08),
                        SUB164(auVar45 & auVar38,0) * auVar25._0_4_ * *(uVar1 * 8 + 0x1803f5d00)) |
               CONCAT44(SUB164(auVar16 | auVar42,4) * auVar45._4_4_,SUB164(auVar16 | auVar42,0) * auVar45._0_4_) &
               auVar37._0_8_ | CONCAT44(fVar8 * fVar8,fVar5 * fVar5);
    }
    fVar18 = *0x1803f5a60 * fVar5 - *0x1803f5a50;
    fVar29 = *0x1803f5a64 * fVar8 - *0x1803f5a54;
    fVar31 = *0x1803f5a68 * fVar10 - *0x1803f5a58;
    fVar32 = *0x1803f5a6c * fVar12 - *0x1803f5a5c;
    auVar43 = *0x1803f5a20 & in_XMM0;
    auVar44._0_4_ = -(*0x1803f5a70 < auVar43._0_4_);
    auVar44._4_4_ = -(*0x1803f5a74 < auVar43._4_4_);
    auVar44._8_4_ = -(*0x1803f5a78 < auVar43._8_4_);
    auVar44._12_4_ = -(*0x1803f5a7c < auVar43._12_4_);
    iVar2 = movmskps(arg1,auVar44);
    if (iVar2 == 0) {
        fVar5 = (fVar5 - *0x1803f5aa0 * (*0x1803f5a50 + fVar18)) - (*0x1803f5a50 + fVar18) * *0x1803f5a90;
        fVar8 = (fVar8 - *0x1803f5aa4 * (*0x1803f5a54 + fVar29)) - (*0x1803f5a54 + fVar29) * *0x1803f5a94;
        return CONCAT44((fVar8 + fVar8 + *0x1803f5a84 + fVar8 * fVar8) *
                        ((*0x1803f5a44 + fVar29 >> 6) << 0x17 | *((fVar29 & 0x3f) * 8 + 0x1803f5700)),
                        (fVar5 + fVar5 + *0x1803f5a80 + fVar5 * fVar5) *
                        ((*0x1803f5a40 + fVar18 >> 6) << 0x17 | *((fVar18 & 0x3f) * 8 + 0x1803f5700)));
    }
    fVar6 = (fVar5 - *0x1803f5aa0 * (*0x1803f5a50 + fVar18)) - (*0x1803f5a50 + fVar18) * *0x1803f5a90;
    fVar9 = (fVar8 - *0x1803f5aa4 * (*0x1803f5a54 + fVar29)) - (*0x1803f5a54 + fVar29) * *0x1803f5a94;
    fVar11 = (fVar10 - *0x1803f5aa8 * (*0x1803f5a58 + fVar31)) - (*0x1803f5a58 + fVar31) * *0x1803f5a98;
    fVar13 = (fVar12 - *0x1803f5aac * (*0x1803f5a5c + fVar32)) - (*0x1803f5a5c + fVar32) * *0x1803f5a9c;
    auVar41._0_4_ = *((fVar18 & 0x3f) * 8 + 0x1803f5700);
    auVar41._4_4_ = *((fVar29 & 0x3f) * 8 + 0x1803f5700);
    auVar41._8_4_ = *((fVar31 & 0x3f) * 8 + 0x1803f5700);
    auVar41._12_4_ = *((fVar32 & 0x3f) * 8 + 0x1803f5700);
    auVar14._0_4_ = (*0x1803f5a40 + fVar18 >> 6) << 0x17;
    auVar14._4_4_ = (*0x1803f5a44 + fVar29 >> 6) << 0x17;
    auVar14._8_4_ = (*0x1803f5a48 + fVar31 >> 6) << 0x17;
    auVar14._12_4_ = (*0x1803f5a4c + fVar32 >> 6) << 0x17;
    auVar7._0_4_ = fVar6 + fVar6 + *0x1803f5a80 + fVar6 * fVar6;
    auVar7._4_4_ = fVar9 + fVar9 + *0x1803f5a84 + fVar9 * fVar9;
    auVar7._8_4_ = fVar11 + fVar11 + *0x1803f5a88 + fVar11 * fVar11;
    auVar7._12_4_ = fVar13 + fVar13 + *0x1803f5a8c + fVar13 * fVar13;
    auVar43 = *0x1803f5a20 & in_XMM0;
    auVar33._0_8_ = CONCAT44(-(auVar43._4_4_ < *0x1803f5a74),-(auVar43._0_4_ < *0x1803f5a70));
    auVar33._8_4_ = -(auVar43._8_4_ < *0x1803f5a78);
    auVar33._12_4_ = -(auVar43._12_4_ < *0x1803f5a7c);
    auVar43 = *0x1803f5a20 & in_XMM0;
    auVar34._4_4_ = -(auVar43._4_4_ < *0x1803f5a34);
    auVar34._0_4_ = -(auVar43._0_4_ < *0x1803f5a30);
    auVar34._8_4_ = -(auVar43._8_4_ < *0x1803f5a38);
    auVar34._12_4_ = -(auVar43._12_4_ < *0x1803f5a3c);
    auVar34 = ~auVar33 & auVar34;
    uVar3 = movmskps(arg2,in_XMM0);
    uVar4 = uVar3 & 0xc;
    uVar1 = (uVar3 & 3) * 2;
    auVar19._0_4_ = *0x1803f5a60 * fVar5 - *0x1803f5a50;
    auVar19._4_4_ = *0x1803f5a64 * fVar8 - *0x1803f5a54;
    auVar19._8_4_ = *0x1803f5a68 * fVar10 - *0x1803f5a58;
    auVar19._12_4_ = *0x1803f5a6c * fVar12 - *0x1803f5a5c;
    auVar19 = auVar19 & auVar34;
    auVar20._0_4_ = ((auVar19._0_4_ + *0x1803f5a40 >> 6) + *(uVar1 * 8 + 0x1803f5940)) * 0x800000;
    auVar20._4_4_ = ((auVar19._4_4_ + *0x1803f5a44 >> 6) + *(uVar1 * 8 + 0x1803f5948)) * 0x800000;
    auVar20._8_4_ = ((auVar19._8_4_ + *0x1803f5a48 >> 6) + *(uVar4 * 4 + 0x1803f5940)) * 0x800000;
    auVar20._12_4_ = ((auVar19._12_4_ + *0x1803f5a4c >> 6) + *(uVar4 * 4 + 0x1803f5948)) * 0x800000;
    auVar20 = auVar20 | auVar41 & auVar34;
    auVar43 = *0x1803f5a20 & in_XMM0;
    auVar35._4_4_ = -(auVar43._4_4_ < *0x1803f5a14);
    auVar35._0_4_ = -(auVar43._0_4_ < *0x1803f5a10);
    auVar35._8_4_ = -(auVar43._8_4_ < *0x1803f5a18);
    auVar35._12_4_ = -(auVar43._12_4_ < *0x1803f5a1c);
    auVar43 = *0x1803f5a20 & in_XMM0;
    auVar21._4_4_ = -(auVar43._4_4_ < *0x1803f5a34);
    auVar21._0_4_ = -(auVar43._0_4_ < *0x1803f5a30);
    auVar21._8_4_ = -(auVar43._8_4_ < *0x1803f5a38);
    auVar21._12_4_ = -(auVar43._12_4_ < *0x1803f5a3c);
    auVar15._4_4_ = *(uVar1 * 8 + 0x1803f5988);
    auVar15._0_4_ = *(uVar1 * 8 + 0x1803f5980);
    auVar15._8_4_ = *(uVar4 * 4 + 0x1803f5980);
    auVar15._12_4_ = *(uVar4 * 4 + 0x1803f5988);
    auVar43 = *0x1803f5a20 & in_XMM0;
    auVar22._4_4_ = -(auVar43._4_4_ == *0x1803f5a14);
    auVar22._0_4_ = -(auVar43._0_4_ == *0x1803f5a10);
    auVar22._8_4_ = -(auVar43._8_4_ == *0x1803f5a18);
    auVar22._12_4_ = -(auVar43._12_4_ == *0x1803f5a1c);
    auVar36._4_4_ = *(uVar1 * 8 + 0x1803f59c8);
    auVar36._0_4_ = *(uVar1 * 8 + 0x1803f59c0);
    auVar36._8_4_ = *(uVar4 * 4 + 0x1803f59c0);
    auVar36._12_4_ = *(uVar4 * 4 + 0x1803f59c8);
    auVar23._4_4_ = -(NAN(*0x1803f5a04) || NAN(fVar8));
    auVar23._0_4_ = -(NAN(*0x1803f5a00) || NAN(fVar5));
    auVar23._8_4_ = -(NAN(*0x1803f5a08) || NAN(fVar10));
    auVar23._12_4_ = -(NAN(*0x1803f5a0c) || NAN(fVar12));
    auVar43 = auVar15 & ~auVar21 & auVar35 | auVar22 & auVar36 | in_XMM0 & auVar23;
    fVar5 = auVar43._0_4_;
    fVar8 = auVar43._4_4_;
    return CONCAT44(SUB164(auVar7 & auVar34,4) * auVar20._4_4_ * *(uVar1 * 8 + 0x1803f5908),
                    SUB164(auVar7 & auVar34,0) * auVar20._0_4_ * *(uVar1 * 8 + 0x1803f5900)) |
           CONCAT44(SUB164(auVar14 | auVar41,4) * auVar7._4_4_,SUB164(auVar14 | auVar41,0) * auVar7._0_4_) &
           auVar33._0_8_ | CONCAT44(fVar8 * fVar8,fVar5 * fVar5);
}

