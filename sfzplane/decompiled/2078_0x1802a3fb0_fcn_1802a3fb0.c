
uint64_t fcn.1802a3fb0(ulong noname_0,int64_t arg1)

{
    uchar auVar1 [16];
    uchar auVar2 [16];
    uchar auVar3 [16];
    uchar auVar4 [16];
    uint in_EAX;
    uint64_t uVar5;
    uint64_t uVar6;
    int64_t iVar7;
    int iVar8;
    float fVar9;
    int iVar10;
    float fVar11;
    int iVar12;
    int iVar13;
    uchar in_XMM0 [16];
    int iVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    uchar auVar22 [16];
    float8 fVar23;
    float8 fVar24;
    float8 fVar25;
    float8 fVar26;
    float8 fVar27;
    float8 fVar28;
    float8 fVar29;
    float8 fVar30;
    uchar auVar31 [16];
    uchar auVar32 [16];
    uchar auVar33 [16];
    uchar auVar34 [16];
    uchar auVar35 [16];
    uint32_t uVar36;
    float8 fVar37;
    float fVar41;
    uchar auVar38 [16];
    uint32_t uVar40;
    uchar auVar39 [16];
    float8 fVar42;
    uint32_t uStack_118;
    float afStack_f8 [8];
    uint64_t uStack_d8;
    uint32_t uStack_b8;
    uint32_t uStack_b4;
    uchar aauStack_38 [3] [16];
    
    fVar15 = in_XMM0._0_4_;
    fVar16 = in_XMM0._4_4_;
    auVar38 = in_XMM0 & *0x1803f6600;
    uVar36 = -(*0x1803f65e0 < auVar38._0_4_);
    uVar40 = -(*0x1803f65e4 < auVar38._4_4_);
    auVar39._0_8_ = CONCAT44(uVar40,uVar36);
    auVar39._8_4_ = -(*0x1803f65e8 < auVar38._8_4_);
    auVar39._12_4_ = -(*0x1803f65ec < auVar38._12_4_);
    uStack_118 = movmskps(in_EAX,auVar39);
    if (uStack_118 == 0) {
        iVar8 = fVar15 * *0x1803f65f0;
        iVar10 = fVar16 * *0x1803f65f4;
        fVar9 = iVar8;
        fVar11 = iVar10;
        fVar17 = ((fVar15 - *0x1803f65d0 * fVar9) - *0x1803f65c0 * fVar9) - *0x1803f65a0 * fVar9;
        fVar18 = ((fVar16 - *0x1803f65d4 * fVar11) - *0x1803f65c4 * fVar11) - *0x1803f65a4 * fVar11;
        fVar15 = fVar17 - *0x1803f65b0 * fVar9;
        fVar16 = fVar18 - *0x1803f65b4 * fVar11;
        fVar17 = fVar17 * fVar17;
        fVar18 = fVar18 * fVar18;
        return CONCAT44((((*0x1803f6594 * fVar18 + *0x1803f6564) * fVar18 + *0x1803f6584) * fVar18 + *0x1803f6574) *
                        fVar18 * fVar16 + fVar16,
                        (((*0x1803f6590 * fVar17 + *0x1803f6560) * fVar17 + *0x1803f6580) * fVar17 + *0x1803f6570) *
                        fVar17 * fVar15 + fVar15) ^ CONCAT44(iVar10 << 0x1f,iVar8 << 0x1f);
    }
    uStack_d8 = *0x1803f66d0 & in_XMM0._0_8_;
    iVar10 = fVar15 * *0x1803f65f0;
    iVar12 = fVar16 * *0x1803f65f4;
    iVar13 = in_XMM0._8_4_ * *0x1803f65f8;
    iVar14 = in_XMM0._12_4_ * *0x1803f65fc;
    auVar38 = in_XMM0 & *0x1803f6600;
    fVar9 = auVar38._0_4_;
    fVar11 = auVar38._4_4_;
    auVar35._0_4_ = -(*0x1803f66c0 < fVar9);
    auVar35._4_4_ = -(*0x1803f66c4 < fVar11);
    auVar35._8_4_ = -(*0x1803f66c8 < auVar38._8_4_);
    auVar35._12_4_ = -(*0x1803f66cc < auVar38._12_4_);
    iVar8 = movmskps(arg1,auVar35);
    if (iVar8 == 0) {
        if (uStack_118 == 0xf) {
            auVar33._0_4_ = *0x1803f66a0 * fVar9 + *0x1803f6690;
            auVar33._4_4_ = *0x1803f6694;
            auVar33._8_4_ = *0x1803f66a8 * fVar11 + *0x1803f6698;
            auVar33._12_4_ = *0x1803f669c;
            auVar4._4_4_ = *0x1803f6684;
            auVar4._0_4_ = *0x1803f6680;
            auVar4._8_4_ = *0x1803f6688;
            auVar4._12_4_ = *0x1803f668c;
            auVar33 = auVar33 & auVar4;
            auVar2._8_8_ = *0x1803f6678;
            auVar2._0_8_ = *0x1803f6670;
            fVar37 = SUB168(auVar2 | auVar33,0) - *0x1803f6670;
            fVar42 = SUB168(auVar2 | auVar33,8) - *0x1803f6678;
            fVar23 = fVar9 - *0x1803f6660 * fVar37;
            fVar26 = fVar11 - *0x1803f6668 * fVar42;
            fVar24 = fVar23 - *0x1803f6650 * fVar37;
            fVar27 = fVar26 - *0x1803f6658 * fVar42;
            fVar25 = fVar24 - *0x1803f6640 * fVar37;
            fVar28 = fVar27 - *0x1803f6648 * fVar42;
            auVar34._0_8_ = auVar33._0_8_ << 0x3e;
            auVar34._8_8_ = auVar33._8_8_ << 0x3e;
            fVar23 = ((fVar23 - fVar24) - *0x1803f6650 * fVar37) + ((fVar24 - fVar25) - *0x1803f6640 * fVar37);
            fVar24 = ((fVar26 - fVar27) - *0x1803f6658 * fVar42) + ((fVar27 - fVar28) - *0x1803f6648 * fVar42);
            fVar26 = fVar25 + fVar23;
            fVar29 = fVar28 + fVar24;
            fVar27 = fVar26 - *0x1803f6630 * fVar37;
            fVar30 = fVar29 - *0x1803f6638 * fVar42;
            fVar15 = ((fVar23 + (fVar25 - fVar26) + ((fVar26 - fVar27) - *0x1803f6630 * fVar37)) - fVar37 * *0x1803f6620
                     ) + fVar27;
            fVar9 = ((fVar24 + (fVar28 - fVar29) + ((fVar29 - fVar30) - *0x1803f6638 * fVar42)) - fVar42 * *0x1803f6628)
                    + fVar30;
            fVar16 = fVar15 * fVar15;
            fVar11 = fVar9 * fVar9;
            aauStack_38[0]._0_8_ =
                 CONCAT44((((*0x1803f6594 * fVar11 + *0x1803f6564) * fVar11 + *0x1803f6584) * fVar11 + *0x1803f6574) *
                          fVar11 * fVar9 + fVar9,
                          (((*0x1803f6590 * fVar16 + *0x1803f6560) * fVar16 + *0x1803f6580) * fVar16 + *0x1803f6570) *
                          fVar16 * fVar15 + fVar15) ^
                 CONCAT44(SUB164(*0x1803f6610 & auVar34,0xc),SUB164(*0x1803f6610 & auVar34,4)) ^ uStack_d8;
        }
        else {
            fVar17 = iVar10;
            fVar18 = iVar12;
            fVar15 = ((fVar15 - *0x1803f65d0 * fVar17) - *0x1803f65c0 * fVar17) - *0x1803f65a0 * fVar17;
            fVar16 = ((fVar16 - *0x1803f65d4 * fVar18) - *0x1803f65c4 * fVar18) - *0x1803f65a4 * fVar18;
            auVar31._0_4_ = *0x1803f66a0 * fVar9 + *0x1803f6690;
            auVar31._4_4_ = *0x1803f6694;
            auVar31._8_4_ = *0x1803f66a8 * fVar11 + *0x1803f6698;
            auVar31._12_4_ = *0x1803f669c;
            auVar3._4_4_ = *0x1803f6684;
            auVar3._0_4_ = *0x1803f6680;
            auVar3._8_4_ = *0x1803f6688;
            auVar3._12_4_ = *0x1803f668c;
            auVar31 = auVar31 & auVar3;
            auVar1._8_8_ = *0x1803f6678;
            auVar1._0_8_ = *0x1803f6670;
            fVar37 = SUB168(auVar1 | auVar31,0) - *0x1803f6670;
            fVar42 = SUB168(auVar1 | auVar31,8) - *0x1803f6678;
            uStack_b8 = SUB164(auVar39 ^ *0x1803f66b0,0);
            uStack_b4 = SUB164(auVar39 ^ *0x1803f66b0,4);
            fVar23 = fVar9 - *0x1803f6660 * fVar37;
            fVar26 = fVar11 - *0x1803f6668 * fVar42;
            fVar24 = fVar23 - *0x1803f6650 * fVar37;
            fVar27 = fVar26 - *0x1803f6658 * fVar42;
            fVar25 = fVar24 - *0x1803f6640 * fVar37;
            fVar28 = fVar27 - *0x1803f6648 * fVar42;
            auVar32._0_8_ = auVar31._0_8_ << 0x3e;
            auVar32._8_8_ = auVar31._8_8_ << 0x3e;
            fVar23 = ((fVar23 - fVar24) - *0x1803f6650 * fVar37) + ((fVar24 - fVar25) - *0x1803f6640 * fVar37);
            fVar24 = ((fVar26 - fVar27) - *0x1803f6658 * fVar42) + ((fVar27 - fVar28) - *0x1803f6648 * fVar42);
            fVar26 = fVar25 + fVar23;
            fVar29 = fVar28 + fVar24;
            fVar27 = fVar26 - *0x1803f6630 * fVar37;
            fVar30 = fVar29 - *0x1803f6638 * fVar42;
            fVar9 = ((fVar23 + (fVar25 - fVar26) + ((fVar26 - fVar27) - *0x1803f6630 * fVar37)) - fVar37 * *0x1803f6620)
                    + fVar27;
            fVar41 = ((fVar24 + (fVar28 - fVar29) + ((fVar29 - fVar30) - *0x1803f6638 * fVar42)) - fVar42 * *0x1803f6628
                     ) + fVar30;
            fVar11 = fVar9 * fVar9 & uVar36 | fVar15 * fVar15 & uStack_b8;
            fVar19 = fVar41 * fVar41 & uVar40 | fVar16 * fVar16 & uStack_b4;
            fVar15 = fVar9 & uVar36 | fVar15 - *0x1803f65b0 * fVar17 & uStack_b8;
            fVar16 = fVar41 & uVar40 | fVar16 - *0x1803f65b4 * fVar18 & uStack_b4;
            aauStack_38[0]._0_8_ =
                 CONCAT44((((*0x1803f6594 * fVar19 + *0x1803f6564) * fVar19 + *0x1803f6584) * fVar19 + *0x1803f6574) *
                          fVar19 * fVar16 + fVar16,
                          (((*0x1803f6590 * fVar11 + *0x1803f6560) * fVar11 + *0x1803f6580) * fVar11 + *0x1803f6570) *
                          fVar11 * fVar15 + fVar15) ^
                 ((CONCAT44(SUB164(*0x1803f6610 & auVar32,0xc),SUB164(*0x1803f6610 & auVar32,4)) ^ uStack_d8) &
                  auVar39._0_8_ | CONCAT44(iVar12 << 0x1f & uStack_b4,iVar10 << 0x1f & uStack_b8));
        }
    }
    else {
        if (uStack_118 != 0xf) {
            fVar9 = iVar10;
            fVar11 = iVar12;
            fVar17 = iVar13;
            fVar18 = iVar14;
            auVar22._0_4_ = iVar10 << 0x1f;
            auVar22._4_4_ = iVar12 << 0x1f;
            auVar22._8_4_ = iVar13 << 0x1f;
            auVar22._12_4_ = iVar14 << 0x1f;
            fVar41 = ((fVar15 - *0x1803f65d0 * fVar9) - *0x1803f65c0 * fVar9) - *0x1803f65a0 * fVar9;
            fVar19 = ((fVar16 - *0x1803f65d4 * fVar11) - *0x1803f65c4 * fVar11) - *0x1803f65a4 * fVar11;
            fVar20 = ((in_XMM0._8_4_ - *0x1803f65d8 * fVar17) - *0x1803f65c8 * fVar17) - *0x1803f65a8 * fVar17;
            fVar21 = ((in_XMM0._12_4_ - *0x1803f65dc * fVar18) - *0x1803f65cc * fVar18) - *0x1803f65ac * fVar18;
            fVar15 = fVar41 - *0x1803f65b0 * fVar9;
            fVar16 = fVar19 - *0x1803f65b4 * fVar11;
            fVar9 = fVar20 - *0x1803f65b8 * fVar17;
            fVar11 = fVar21 - *0x1803f65bc * fVar18;
            fVar41 = fVar41 * fVar41;
            fVar19 = fVar19 * fVar19;
            fVar20 = fVar20 * fVar20;
            fVar21 = fVar21 * fVar21;
            auVar38._0_4_ =
                 (((*0x1803f6590 * fVar41 + *0x1803f6560) * fVar41 + *0x1803f6580) * fVar41 + *0x1803f6570) * fVar41 *
                 fVar15 + fVar15;
            auVar38._4_4_ =
                 (((*0x1803f6594 * fVar19 + *0x1803f6564) * fVar19 + *0x1803f6584) * fVar19 + *0x1803f6574) * fVar19 *
                 fVar16 + fVar16;
            auVar38._8_4_ =
                 (((*0x1803f6598 * fVar20 + *0x1803f6568) * fVar20 + *0x1803f6588) * fVar20 + *0x1803f6578) * fVar20 *
                 fVar9 + fVar9;
            auVar38._12_4_ =
                 (((*0x1803f659c * fVar21 + *0x1803f656c) * fVar21 + (*0x1803f6588 >> 0x20)) * fVar21 + *0x1803f657c) *
                 fVar21 * fVar11 + fVar11;
            aauStack_38[0] = auVar38 ^ auVar22;
        }
        iVar7 = 0;
        do {
            if ((uStack_118 & 1) != 0) {
                fVar15 = afStack_f8[iVar7];
                fVar23 = fVar15;
                if ((fVar15 & 0x7f800000) == 0x7f800000) {
                    fVar15 = fVar15 - fVar15;
                }
                else {
                    uVar5 = (ABS(fVar15) >> 0x17) - 0x8e & 0xfff8;
                    uVar6 = *(uVar5 * 2 + 0x1803f6410);
                    fVar24 = (*0x1803f6550 & uVar6) * fVar23;
                    fVar26 = (uVar6 << 0x28) * fVar23;
                    fVar25 = fVar24 + fVar26;
                    iVar8 = SUB84(fVar25 + 6755399441055744.0,0);
                    uVar36 = iVar8 * 2;
                    uVar40 = (iVar8 << 0x19) >> 0x1f;
                    fVar23 = fVar23 * *(uVar5 * 2 + 0x1803f6418) + fVar26 + (fVar24 - fVar25) +
                             (fVar25 - ((fVar25 + 6755399441055744.0) - 6755399441055744.0));
                    uVar6 = (uVar36 + uVar40 ^ uVar40) & 0xfe;
                    fVar15 = ((*0x1803f6548 - fVar23 * fVar23) * *(uVar6 * 8 + 0x1803f6008) ^
                             ((uVar36 & 0x100) << 0x17) << 0x20) +
                             *(uVar6 * 8 + 0x1803f6000) * fVar23 *
                             (*0x1803f6540 - fVar23 * fVar23 ^ (((uVar36 & 0x180) + 0x80 & 0x100) << 0x17) << 0x20);
                }
                *(aauStack_38[0] + iVar7 * 4) = fVar15;
            }
            iVar7 = iVar7 + 1;
            uStack_118 = uStack_118 >> 1;
        } while (iVar7 < 4);
    }
    return aauStack_38[0]._0_8_;
}

