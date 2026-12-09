
void fcn.180272b60(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    uchar auVar2 [12];
    uchar auVar3 [12];
    uchar auVar4 [12];
    uint32_t uVar5;
    uint32_t uVar6;
    uint64_t uVar7;
    int iVar8;
    uint32_t uVar9;
    ushort uVar17;
    uchar auVar12 [16];
    uchar auVar11 [16];
    uchar auVar10 [16];
    uchar auVar13 [16];
    uchar auVar16 [16];
    uchar auVar15 [16];
    uchar auVar14 [16];
    uchar auVar20 [16];
    uchar auVar19 [16];
    uchar auVar18 [16];
    float in_XMM3_Da;
    uint32_t auStack_58 [16];
    uint64_t uStack_18;
    
    iVar8 = arg3;
    if (iVar8 != 0) {
        uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_58;
        uVar6 = 0;
        if ((global.0x18032f450 & 0x20000) != 0) {
            uVar6 = 0x8040;
        }
        uVar5 = *0x1094 & 0xffff9fff;
        if (3 < iVar8) {
            uVar7 = (arg3 & 0xffffffffU) >> 2;
            arg3 = iVar8 + uVar7 * -4;
            do {
                auVar13 = *arg2;
                auVar14 = *(arg2 + 0x10);
                arg2 = arg2 + 0x20;
                auVar20._0_12_ = auVar13._0_12_;
                auVar20._12_2_ = auVar13._6_2_;
                auVar20._14_2_ = auVar13._6_2_;
                auVar19._12_4_ = auVar20._12_4_;
                auVar19._0_10_ = auVar13._0_10_;
                auVar19._10_2_ = auVar13._4_2_;
                auVar18._10_6_ = auVar19._10_6_;
                auVar18._0_8_ = auVar13._0_8_;
                auVar18._8_2_ = auVar13._4_2_;
                auVar2._4_8_ = auVar18._8_8_;
                auVar2._2_2_ = auVar13._2_2_;
                auVar2._0_2_ = auVar13._2_2_;
                auVar12._0_12_ = auVar14._0_12_;
                auVar12._12_2_ = auVar14._6_2_;
                auVar12._14_2_ = auVar14._6_2_;
                auVar11._12_4_ = auVar12._12_4_;
                auVar11._0_10_ = auVar14._0_10_;
                auVar11._10_2_ = auVar14._4_2_;
                auVar10._10_6_ = auVar11._10_6_;
                auVar10._0_8_ = auVar14._0_8_;
                auVar10._8_2_ = auVar14._4_2_;
                auVar3._4_8_ = auVar10._8_8_;
                auVar3._2_2_ = auVar14._2_2_;
                auVar3._0_2_ = auVar14._2_2_;
                *arg1 = auVar13._0_2_ * in_XMM3_Da;
                *(arg1 + 4) = (auVar2._0_4_ >> 0x10) * in_XMM3_Da;
                *(arg1 + 8) = (auVar18._8_4_ >> 0x10) * in_XMM3_Da;
                *(arg1 + 0xc) = (auVar19._12_4_ >> 0x10) * in_XMM3_Da;
                *(arg1 + 0x10) = auVar13._8_2_ * in_XMM3_Da;
                *(arg1 + 0x14) = auVar13._10_2_ * in_XMM3_Da;
                *(arg1 + 0x18) = auVar13._12_2_ * in_XMM3_Da;
                *(arg1 + 0x1c) = auVar13._14_2_ * in_XMM3_Da;
                *(arg1 + 0x20) = auVar14._0_2_ * in_XMM3_Da;
                *(arg1 + 0x24) = (auVar3._0_4_ >> 0x10) * in_XMM3_Da;
                *(arg1 + 0x28) = (auVar10._8_4_ >> 0x10) * in_XMM3_Da;
                *(arg1 + 0x2c) = (auVar11._12_4_ >> 0x10) * in_XMM3_Da;
                *(arg1 + 0x30) = auVar14._8_2_ * in_XMM3_Da;
                *(arg1 + 0x34) = auVar14._10_2_ * in_XMM3_Da;
                *(arg1 + 0x38) = auVar14._12_2_ * in_XMM3_Da;
                *(arg1 + 0x3c) = auVar14._14_2_ * in_XMM3_Da;
                arg1 = arg1 + 0x40;
                uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
        }
        uVar9 = arg3;
        while (0 < uVar9) {
            uVar1 = **arg2;
            auVar13._8_8_ = uVar1;
            auVar13._0_8_ = uVar1;
            arg2 = *arg2 + 8;
            uVar17 = uVar1 >> 0x30;
            auVar16._0_12_ = auVar13._0_12_;
            auVar16._12_2_ = uVar17;
            auVar16._14_2_ = uVar17;
            uVar17 = uVar1 >> 0x20;
            auVar15._12_4_ = auVar16._12_4_;
            auVar15._0_10_ = auVar13._0_10_;
            auVar15._10_2_ = uVar17;
            auVar14._10_6_ = auVar15._10_6_;
            auVar14._8_2_ = uVar17;
            auVar14._0_8_ = uVar1;
            uVar17 = uVar1 >> 0x10;
            auVar4._4_8_ = auVar14._8_8_;
            auVar4._2_2_ = uVar17;
            auVar4._0_2_ = uVar17;
            uVar9 = arg3 - 1;
            arg3 = uVar9;
            *arg1 = uVar1 * in_XMM3_Da;
            *(arg1 + 4) = (auVar4._0_4_ >> 0x10) * in_XMM3_Da;
            *(arg1 + 8) = (auVar14._8_4_ >> 0x10) * in_XMM3_Da;
            *(arg1 + 0xc) = (auVar15._12_4_ >> 0x10) * in_XMM3_Da;
            arg1 = arg1 + 0x10;
        }
        uVar9 = 0;
        if ((global.0x18032f450 & 0x20000) != 0) {
            uVar9 = 0x8040;
        }
        *0x1094 = *0x1094 & 0xffff;
        if (*0x1094 == 0) {
            *0x1094 = uVar5 | uVar6 | uVar9;
        }
        auStack_58[0] = *0x1094;
        fcn.1802a2a80(uStack_18 ^ auStack_58);
    }
    return;
}

