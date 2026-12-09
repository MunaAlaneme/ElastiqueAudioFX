
void fcn.1800179e0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    float *pfVar2;
    ulong uVar3;
    float *pfVar4;
    int64_t iVar5;
    int64_t iVar6;
    uint64_t uVar7;
    float fVar8;
    float fVar10;
    uchar in_XMM0 [16];
    uchar auVar9 [16];
    uchar in_XMM1 [16];
    uchar auVar11 [16];
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    
    uVar7 = arg2 & 0xffffffff;
    fVar12 = 0.0;
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    fVar18 = 0.0;
    fVar19 = 0.0;
    if ((arg1 & 0xfU) != 0) {
        if ((arg1 & 3U) != 0) {
            iVar5 = uVar7 - 8;
            if (-1 < iVar5) {
                uVar7 = arg2 & 0xfffffff8;
                iVar5 = iVar5 - uVar7;
                arg1 = arg1 + uVar7 * 4;
                iVar6 = uVar7 * -4;
                do {
                    auVar9 = lddqu(in_XMM0,*(arg1 + iVar6));
                    auVar11 = lddqu(in_XMM1,*(arg1 + iVar6 + 0x10));
                    in_XMM0._0_4_ = auVar9._0_4_ * auVar9._0_4_;
                    in_XMM0._4_4_ = auVar9._4_4_ * auVar9._4_4_;
                    in_XMM0._8_4_ = auVar9._8_4_ * auVar9._8_4_;
                    in_XMM0._12_4_ = auVar9._12_4_ * auVar9._12_4_;
                    in_XMM1._0_4_ = auVar11._0_4_ * auVar11._0_4_;
                    in_XMM1._4_4_ = auVar11._4_4_ * auVar11._4_4_;
                    in_XMM1._8_4_ = auVar11._8_4_ * auVar11._8_4_;
                    in_XMM1._12_4_ = auVar11._12_4_ * auVar11._12_4_;
                    fVar16 = fVar16 + in_XMM0._0_4_;
                    fVar17 = fVar17 + in_XMM0._4_4_;
                    fVar18 = fVar18 + in_XMM0._8_4_;
                    fVar19 = fVar19 + in_XMM0._12_4_;
                    fVar12 = fVar12 + in_XMM1._0_4_;
                    fVar13 = fVar13 + in_XMM1._4_4_;
                    fVar14 = fVar14 + in_XMM1._8_4_;
                    fVar15 = fVar15 + in_XMM1._12_4_;
                    iVar6 = iVar6 + 0x20;
                } while (iVar6 != 0);
            }
            goto code_r0x000180017a7a;
        }
        iVar5 = 4 - ((arg1 & 0xfU) >> 2);
        if (iVar5 < uVar7) {
            uVar7 = uVar7 - iVar5;
            if (1 < iVar5) {
                fVar16 = *arg1;
                fVar17 = *arg1 >> 0x20;
                arg1 = arg1 + 8;
                fVar16 = fVar16 * fVar16 + 0.0;
                fVar17 = fVar17 * fVar17 + 0.0;
                if (iVar5 == 2) goto code_r0x000180017a45;
            }
            fVar18 = *arg1;
            arg1 = arg1 + 4;
            fVar16 = fVar16 + fVar18 * fVar18;
            fVar17 = fVar17 + 0.0;
        }
    }
code_r0x000180017a45:
    fVar18 = 0.0;
    fVar19 = 0.0;
    iVar5 = uVar7 - 8;
    if (-1 < iVar5) {
        uVar7 = uVar7 & 0xfffffffffffffff8;
        iVar5 = iVar5 - uVar7;
        arg1 = arg1 + uVar7 * 4;
        iVar6 = uVar7 * -4;
        do {
            pfVar1 = arg1 + iVar6;
            pfVar2 = arg1 + iVar6 + 0x10;
            fVar16 = fVar16 + *pfVar1 * *pfVar1;
            fVar17 = fVar17 + pfVar1[1] * pfVar1[1];
            fVar18 = fVar18 + pfVar1[2] * pfVar1[2];
            fVar19 = fVar19 + pfVar1[3] * pfVar1[3];
            fVar12 = fVar12 + *pfVar2 * *pfVar2;
            fVar13 = fVar13 + pfVar2[1] * pfVar2[1];
            fVar14 = fVar14 + pfVar2[2] * pfVar2[2];
            fVar15 = fVar15 + pfVar2[3] * pfVar2[3];
            iVar6 = iVar6 + 0x20;
        } while (iVar6 != 0);
    }
code_r0x000180017a7a:
    iVar6 = iVar5 + 4;
    if (-1 < iVar5 + 4) {
        fVar8 = *arg1;
        pfVar1 = arg1 + 4;
        pfVar2 = arg1 + 8;
        pfVar4 = arg1 + 0xc;
        arg1 = arg1 + 0x10;
        fVar16 = fVar16 + fVar8 * fVar8;
        fVar17 = fVar17 + *pfVar1 * *pfVar1;
        fVar18 = fVar18 + *pfVar2 * *pfVar2;
        fVar19 = fVar19 + *pfVar4 * *pfVar4;
        iVar6 = iVar5;
    }
    iVar5 = iVar6 + 2;
    if (-1 < iVar6 + 2) {
        uVar3 = *arg1;
        arg1 = arg1 + 8;
        fVar8 = uVar3;
        fVar10 = uVar3 >> 0x20;
        fVar16 = fVar16 + fVar8 * fVar8;
        fVar17 = fVar17 + fVar10 * fVar10;
        fVar18 = fVar18 + 0.0;
        fVar19 = fVar19 + 0.0;
        iVar5 = iVar6;
    }
    if (iVar5 != -2) {
        fVar16 = fVar16 + *arg1 * *arg1;
        fVar17 = fVar17 + 0.0;
        fVar18 = fVar18 + 0.0;
        fVar19 = fVar19 + 0.0;
    }
    *arg3 = fVar17 + fVar13 + fVar19 + fVar15 + fVar16 + fVar12 + fVar18 + fVar14;
    return;
}

