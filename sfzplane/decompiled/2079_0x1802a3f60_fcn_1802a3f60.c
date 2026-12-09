
uint64_t fcn.1802a3f60(ulong noname_0,int64_t arg1)

{
    uchar auVar1 [16];
    uchar auVar2 [16];
    uchar auVar3 [16];
    uchar auVar4 [16];
    uint in_EAX;
    uint64_t uVar5;
    int iVar6;
    uint64_t uVar7;
    int64_t iVar8;
    float fVar9;
    float fVar10;
    float fVar13;
    uchar in_XMM0 [16];
    uchar auVar11 [16];
    float fVar14;
    int iVar15;
    uchar auVar12 [16];
    float fVar16;
    float fVar20;
    float8 fVar17;
    float8 fVar18;
    float8 fVar19;
    float8 fVar21;
    float8 fVar22;
    float8 fVar23;
    float8 fVar24;
    float8 fVar25;
    float fVar26;
    float fVar27;
    float fVar28;
    float fVar30;
    float fVar31;
    float8 fVar29;
    float fVar32;
    float8 fVar33;
    uchar auVar34 [16];
    uchar auVar35 [16];
    uchar auVar36 [16];
    uchar auVar37 [16];
    uchar auVar38 [16];
    uchar auVar39 [16];
    uint32_t uVar40;
    uint32_t uVar41;
    uint32_t uStack_f8;
    uchar aauStack_d8 [2] [16];
    uint32_t uStack_b8;
    uint32_t uStack_b4;
    uchar aauStack_38 [3] [16];
    
    auVar11 = in_XMM0 & *0x1803f5620;
    fVar16 = auVar11._0_4_;
    fVar20 = auVar11._4_4_;
    fVar14 = auVar11._12_4_;
    fVar10 = auVar11._8_4_;
    fVar9 = (fVar16 + *0x1803f5610) * *0x1803f5600;
    fVar13 = (fVar20 + *0x1803f5614) * *0x1803f5604;
    uVar40 = -(*0x1803f55f0 < fVar16);
    uVar41 = -(*0x1803f55f4 < fVar20);
    auVar11._0_8_ = CONCAT44(uVar41,uVar40);
    auVar11._8_4_ = -(*0x1803f55f8 < fVar10);
    auVar11._12_4_ = -(*0x1803f55fc < fVar14);
    uStack_f8 = movmskps(in_EAX,auVar11);
    if (uStack_f8 == 0) {
        fVar10 = fVar9 - *0x1803f55b0;
        fVar14 = fVar13 - *0x1803f55b4;
        fVar26 = ((fVar16 - *0x1803f55e0 * fVar10) - *0x1803f55d0 * fVar10) - *0x1803f55a0 * fVar10;
        fVar30 = ((fVar20 - *0x1803f55e4 * fVar14) - *0x1803f55d4 * fVar14) - *0x1803f55a4 * fVar14;
        fVar16 = fVar26 - *0x1803f55c0 * fVar10;
        fVar20 = fVar30 - *0x1803f55c4 * fVar14;
        fVar26 = fVar26 * fVar26;
        fVar30 = fVar30 * fVar30;
        return CONCAT44((((*0x1803f5594 * fVar30 + *0x1803f5564) * fVar30 + *0x1803f5584) * fVar30 + *0x1803f5574) *
                        fVar30 * fVar20 + fVar20,
                        (((*0x1803f5590 * fVar26 + *0x1803f5560) * fVar26 + *0x1803f5580) * fVar26 + *0x1803f5570) *
                        fVar26 * fVar16 + fVar16) ^ CONCAT44(fVar13 << 0x1f,fVar9 << 0x1f);
    }
    aauStack_d8[0] = in_XMM0 & *0x1803f5620;
    fVar26 = aauStack_d8[0]._0_4_;
    fVar30 = aauStack_d8[0]._4_4_;
    auVar39._0_4_ = -(*0x1803f56d0 < fVar26);
    auVar39._4_4_ = -(*0x1803f56d4 < fVar30);
    auVar39._8_4_ = -(*0x1803f56d8 < aauStack_d8[0]._8_4_);
    auVar39._12_4_ = -(*0x1803f56dc < aauStack_d8[0]._12_4_);
    iVar6 = movmskps(arg1,auVar39);
    if (iVar6 == 0) {
        if (uStack_f8 == 0xf) {
            auVar36._0_4_ = *0x1803f56b0 * fVar26;
            auVar36._4_4_ = 0;
            auVar36._8_4_ = *0x1803f56b8 * fVar30;
            auVar36._12_4_ = 0;
            auVar4._4_4_ = *0x1803f56a4;
            auVar4._0_4_ = *0x1803f56a0;
            auVar4._8_4_ = *0x1803f56a8;
            auVar4._12_4_ = *0x1803f56ac;
            auVar36 = auVar36 | auVar4;
            auVar2._8_8_ = *0x1803f5698;
            auVar2._0_8_ = *0x1803f5690;
            fVar29 = SUB168(auVar2 | auVar36,0) - *0x1803f5690;
            fVar33 = SUB168(auVar2 | auVar36,8) - *0x1803f5698;
            fVar17 = fVar26 - *0x1803f5680 * fVar29;
            fVar21 = fVar30 - *0x1803f5688 * fVar33;
            fVar18 = fVar17 - *0x1803f5670 * fVar29;
            fVar22 = fVar21 - *0x1803f5678 * fVar33;
            fVar19 = fVar18 - *0x1803f5660 * fVar29;
            fVar23 = fVar22 - *0x1803f5668 * fVar33;
            auVar37._0_8_ = auVar36._0_8_ << 0x3e;
            auVar37._8_8_ = auVar36._8_8_ << 0x3e;
            fVar17 = ((fVar17 - fVar18) - *0x1803f5670 * fVar29) + ((fVar18 - fVar19) - *0x1803f5660 * fVar29);
            fVar18 = ((fVar21 - fVar22) - *0x1803f5678 * fVar33) + ((fVar22 - fVar23) - *0x1803f5668 * fVar33);
            fVar21 = fVar19 + fVar17;
            fVar24 = fVar23 + fVar18;
            fVar22 = fVar21 - *0x1803f5650 * fVar29;
            fVar25 = fVar24 - *0x1803f5658 * fVar33;
            auVar11 = *0x1803f5630 & auVar37 ^ *0x1803f5630;
            fVar16 = ((fVar17 + (fVar19 - fVar21) + ((fVar21 - fVar22) - *0x1803f5650 * fVar29)) - fVar29 * *0x1803f5640
                     ) + fVar22;
            fVar20 = ((fVar18 + (fVar23 - fVar24) + ((fVar24 - fVar25) - *0x1803f5658 * fVar33)) - fVar33 * *0x1803f5648
                     ) + fVar25;
            fVar9 = fVar16 * fVar16;
            fVar13 = fVar20 * fVar20;
            aauStack_38[0]._0_8_ =
                 CONCAT44((((*0x1803f5594 * fVar13 + *0x1803f5564) * fVar13 + *0x1803f5584) * fVar13 + *0x1803f5574) *
                          fVar13 * fVar20 + fVar20,
                          (((*0x1803f5590 * fVar9 + *0x1803f5560) * fVar9 + *0x1803f5580) * fVar9 + *0x1803f5570) *
                          fVar9 * fVar16 + fVar16) ^ CONCAT44(auVar11._12_4_,auVar11._4_4_);
        }
        else {
            fVar10 = fVar9 - *0x1803f55b0;
            fVar14 = fVar13 - *0x1803f55b4;
            fVar27 = ((fVar16 - *0x1803f55e0 * fVar10) - *0x1803f55d0 * fVar10) - *0x1803f55a0 * fVar10;
            fVar31 = ((fVar20 - *0x1803f55e4 * fVar14) - *0x1803f55d4 * fVar14) - *0x1803f55a4 * fVar14;
            uStack_b8 = SUB164(auVar11 ^ *0x1803f56c0,0);
            uStack_b4 = SUB164(auVar11 ^ *0x1803f56c0,4);
            auVar34._0_4_ = *0x1803f56b0 * fVar26;
            auVar34._4_4_ = 0;
            auVar34._8_4_ = *0x1803f56b8 * fVar30;
            auVar34._12_4_ = 0;
            auVar3._4_4_ = *0x1803f56a4;
            auVar3._0_4_ = *0x1803f56a0;
            auVar3._8_4_ = *0x1803f56a8;
            auVar3._12_4_ = *0x1803f56ac;
            auVar34 = auVar34 | auVar3;
            auVar1._8_8_ = *0x1803f5698;
            auVar1._0_8_ = *0x1803f5690;
            fVar29 = SUB168(auVar1 | auVar34,0) - *0x1803f5690;
            fVar33 = SUB168(auVar1 | auVar34,8) - *0x1803f5698;
            fVar17 = fVar26 - *0x1803f5680 * fVar29;
            fVar21 = fVar30 - *0x1803f5688 * fVar33;
            fVar18 = fVar17 - *0x1803f5670 * fVar29;
            fVar22 = fVar21 - *0x1803f5678 * fVar33;
            fVar19 = fVar18 - *0x1803f5660 * fVar29;
            fVar23 = fVar22 - *0x1803f5668 * fVar33;
            auVar35._0_8_ = auVar34._0_8_ << 0x3e;
            auVar35._8_8_ = auVar34._8_8_ << 0x3e;
            fVar17 = ((fVar17 - fVar18) - *0x1803f5670 * fVar29) + ((fVar18 - fVar19) - *0x1803f5660 * fVar29);
            fVar18 = ((fVar21 - fVar22) - *0x1803f5678 * fVar33) + ((fVar22 - fVar23) - *0x1803f5668 * fVar33);
            fVar21 = fVar19 + fVar17;
            fVar24 = fVar23 + fVar18;
            fVar22 = fVar21 - *0x1803f5650 * fVar29;
            fVar25 = fVar24 - *0x1803f5658 * fVar33;
            auVar39 = *0x1803f5630 & auVar35 ^ *0x1803f5630;
            fVar26 = ((fVar17 + (fVar19 - fVar21) + ((fVar21 - fVar22) - *0x1803f5650 * fVar29)) - fVar29 * *0x1803f5640
                     ) + fVar22;
            fVar30 = ((fVar18 + (fVar23 - fVar24) + ((fVar24 - fVar25) - *0x1803f5658 * fVar33)) - fVar33 * *0x1803f5648
                     ) + fVar25;
            fVar16 = fVar26 & uVar40 | fVar27 - *0x1803f55c0 * fVar10 & uStack_b8;
            fVar20 = fVar30 & uVar41 | fVar31 - *0x1803f55c4 * fVar14 & uStack_b4;
            fVar10 = fVar26 * fVar26 & uVar40 | fVar27 * fVar27 & uStack_b8;
            fVar14 = fVar30 * fVar30 & uVar41 | fVar31 * fVar31 & uStack_b4;
            aauStack_38[0]._0_8_ =
                 CONCAT44((((*0x1803f5594 * fVar14 + *0x1803f5564) * fVar14 + *0x1803f5584) * fVar14 + *0x1803f5574) *
                          fVar14 * fVar20 + fVar20,
                          (((*0x1803f5590 * fVar10 + *0x1803f5560) * fVar10 + *0x1803f5580) * fVar10 + *0x1803f5570) *
                          fVar10 * fVar16 + fVar16) ^
                 (CONCAT44(auVar39._12_4_,auVar39._4_4_) & auVar11._0_8_ |
                 CONCAT44(fVar13 << 0x1f & uStack_b4,fVar9 << 0x1f & uStack_b8));
        }
    }
    else {
        if (uStack_f8 != 0xf) {
            iVar6 = (fVar10 + *0x1803f5618) * *0x1803f5608;
            iVar15 = (fVar14 + *0x1803f561c) * *0x1803f560c;
            fVar26 = fVar9 - *0x1803f55b0;
            fVar30 = fVar13 - *0x1803f55b4;
            fVar27 = iVar6 - *0x1803f55b8;
            fVar31 = iVar15 - *0x1803f55bc;
            auVar38._0_4_ = fVar9 << 0x1f;
            auVar38._4_4_ = fVar13 << 0x1f;
            auVar38._8_4_ = iVar6 << 0x1f;
            auVar38._12_4_ = iVar15 << 0x1f;
            fVar28 = ((fVar16 - *0x1803f55e0 * fVar26) - *0x1803f55d0 * fVar26) - *0x1803f55a0 * fVar26;
            fVar32 = ((fVar20 - *0x1803f55e4 * fVar30) - *0x1803f55d4 * fVar30) - *0x1803f55a4 * fVar30;
            fVar10 = ((fVar10 - *0x1803f55e8 * fVar27) - *0x1803f55d8 * fVar27) - *0x1803f55a8 * fVar27;
            fVar14 = ((fVar14 - *0x1803f55ec * fVar31) - *0x1803f55dc * fVar31) - *0x1803f55ac * fVar31;
            fVar16 = fVar28 - *0x1803f55c0 * fVar26;
            fVar9 = fVar32 - *0x1803f55c4 * fVar30;
            fVar20 = fVar10 - *0x1803f55c8 * fVar27;
            fVar13 = fVar14 - *0x1803f55cc * fVar31;
            fVar28 = fVar28 * fVar28;
            fVar32 = fVar32 * fVar32;
            fVar10 = fVar10 * fVar10;
            fVar14 = fVar14 * fVar14;
            auVar12._0_4_ =
                 (((*0x1803f5590 * fVar28 + *0x1803f5560) * fVar28 + *0x1803f5580) * fVar28 + *0x1803f5570) * fVar28 *
                 fVar16 + fVar16;
            auVar12._4_4_ =
                 (((*0x1803f5594 * fVar32 + *0x1803f5564) * fVar32 + *0x1803f5584) * fVar32 + *0x1803f5574) * fVar32 *
                 fVar9 + fVar9;
            auVar12._8_4_ =
                 (((*0x1803f5598 * fVar10 + *0x1803f5568) * fVar10 + *0x1803f5588) * fVar10 + *0x1803f5578) * fVar10 *
                 fVar20 + fVar20;
            auVar12._12_4_ =
                 (((*0x1803f559c * fVar14 + *0x1803f556c) * fVar14 + (*0x1803f5588 >> 0x20)) * fVar14 + *0x1803f557c) *
                 fVar14 * fVar13 + fVar13;
            aauStack_38[0] = auVar12 ^ auVar38;
        }
        iVar8 = 0;
        do {
            if ((uStack_f8 & 1) != 0) {
                fVar16 = *(aauStack_d8[0] + iVar8 * 4);
                fVar17 = fVar16;
                if ((fVar16 & 0x7f800000) == 0x7f800000) {
                    fVar16 = fVar16 - fVar16;
                }
                else {
                    uVar5 = (ABS(fVar16) >> 0x17) - 0x8e & 0xfff8;
                    uVar7 = *(uVar5 * 2 + 0x1803f5410);
                    fVar18 = (*0x1803f5550 & uVar7) * fVar17;
                    fVar21 = (uVar7 << 0x28) * fVar17;
                    fVar19 = fVar18 + fVar21;
                    iVar6 = SUB84(fVar19 + 6755399441055744.0,0);
                    uVar40 = iVar6 * 2;
                    uVar41 = (iVar6 << 0x19) >> 0x1f;
                    fVar17 = fVar17 * *(uVar5 * 2 + 0x1803f5418) + fVar21 + (fVar18 - fVar19) +
                             (fVar19 - ((fVar19 + 6755399441055744.0) - 6755399441055744.0));
                    uVar7 = (uVar40 + uVar41 ^ uVar41) & 0xfe;
                    fVar16 = ((*0x1803f5548 - fVar17 * fVar17) * *(uVar7 * 8 + 0x1803f5008) ^
                             (((uVar40 & 0x180) + 0x80 & 0x100) << 0x17) << 0x20) +
                             *(uVar7 * 8 + 0x1803f5000) * fVar17 *
                             (*0x1803f5540 - fVar17 * fVar17 ^ ((uVar40 & 0x100) << 0x17) << 0x20);
                }
                *(aauStack_38[0] + iVar8 * 4) = fVar16;
            }
            iVar8 = iVar8 + 1;
            uStack_f8 = uStack_f8 >> 1;
        } while (iVar8 < 4);
    }
    return aauStack_38[0]._0_8_;
}

