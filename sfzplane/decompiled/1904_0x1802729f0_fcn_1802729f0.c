
void fcn.1802729f0(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    float *pfVar2;
    float fVar3;
    float *pfVar4;
    float *pfVar5;
    float *pfVar6;
    float *pfVar7;
    float *pfVar8;
    float *pfVar9;
    float *pfVar10;
    float *pfVar11;
    float *pfVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    uint32_t uVar17;
    uint32_t uVar18;
    uint64_t uVar19;
    int iVar20;
    uint32_t uVar21;
    uchar auVar22 [16];
    uchar auVar23 [16];
    uchar auVar24 [16];
    float in_XMM3_Da;
    uchar auVar25 [16];
    uchar auVar26 [16];
    uchar auStack_68 [32];
    uint32_t uStack_48;
    uint64_t uStack_18;
    
    iVar20 = arg3;
    if (iVar20 != 0) {
        uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_68;
        if ((arg2 & 0xfU) != 0) {
            fcn.180262070(arg1,arg2,iVar20 * 4);
            fcn.1802a2a80(uStack_18 ^ auStack_68);
            return;
        }
        uVar18 = 0;
        if ((global.0x18032f450 & 0x20000) != 0) {
            uVar18 = 0x8040;
        }
        uVar17 = *0x1094 & 0xffff9fff;
        if (3 < iVar20) {
            uVar19 = (arg3 & 0xffffffffU) >> 2;
            arg3 = iVar20 + uVar19 * -4;
            do {
                fVar3 = *arg2;
                pfVar4 = arg2 + 4;
                pfVar5 = arg2 + 8;
                pfVar6 = arg2 + 0xc;
                pfVar1 = arg2 + 0x10;
                pfVar7 = arg2 + 0x14;
                pfVar8 = arg2 + 0x18;
                pfVar9 = arg2 + 0x1c;
                pfVar2 = arg2 + 0x20;
                pfVar10 = arg2 + 0x24;
                pfVar11 = arg2 + 0x28;
                pfVar12 = arg2 + 0x2c;
                fVar13 = *(arg2 + 0x30);
                fVar14 = *(arg2 + 0x34);
                fVar15 = *(arg2 + 0x38);
                fVar16 = *(arg2 + 0x3c);
                arg2 = arg2 + 0x40;
                auVar25._0_4_ = fVar3 * in_XMM3_Da;
                auVar25._4_4_ = *pfVar4 * in_XMM3_Da;
                auVar25._8_4_ = *pfVar5 * in_XMM3_Da;
                auVar25._12_4_ = *pfVar6 * in_XMM3_Da;
                auVar22._0_4_ = *pfVar1 * in_XMM3_Da;
                auVar22._4_4_ = *pfVar7 * in_XMM3_Da;
                auVar22._8_4_ = *pfVar8 * in_XMM3_Da;
                auVar22._12_4_ = *pfVar9 * in_XMM3_Da;
                auVar24._0_4_ = *pfVar2 * in_XMM3_Da;
                auVar24._4_4_ = *pfVar10 * in_XMM3_Da;
                auVar24._8_4_ = *pfVar11 * in_XMM3_Da;
                auVar24._12_4_ = *pfVar12 * in_XMM3_Da;
                auVar26 = packssdw(auVar25,auVar22);
                *arg1 = auVar26;
                auVar26._4_4_ = fVar14 * in_XMM3_Da;
                auVar26._0_4_ = fVar13 * in_XMM3_Da;
                auVar26._8_4_ = fVar15 * in_XMM3_Da;
                auVar26._12_4_ = fVar16 * in_XMM3_Da;
                auVar26 = packssdw(auVar24,auVar26);
                *(arg1 + 0x10) = auVar26;
                arg1 = arg1 + 0x20;
                uVar19 = uVar19 - 1;
            } while (uVar19 != 0);
        }
        uVar21 = arg3;
        while (0 < uVar21) {
            fVar3 = *arg2;
            pfVar1 = arg2 + 4;
            pfVar2 = arg2 + 8;
            pfVar4 = arg2 + 0xc;
            arg2 = arg2 + 0x10;
            uVar21 = arg3 - 1;
            arg3 = uVar21;
            auVar23._0_4_ = fVar3 * in_XMM3_Da;
            auVar23._4_4_ = *pfVar1 * in_XMM3_Da;
            auVar23._8_4_ = *pfVar2 * in_XMM3_Da;
            auVar23._12_4_ = *pfVar4 * in_XMM3_Da;
            auVar26 = packssdw(auVar23,auVar23);
            **arg1 = auVar26._0_8_;
            arg1 = *arg1 + 8;
        }
        uVar21 = 0;
        if ((global.0x18032f450 & 0x20000) != 0) {
            uVar21 = 0x8040;
        }
        *0x1094 = *0x1094 & 0xffff;
        if (*0x1094 == 0) {
            *0x1094 = uVar17 | uVar18 | uVar21;
        }
        uStack_48 = *0x1094;
        fcn.1802a2a80(uStack_18 ^ auStack_68);
    }
    return;
}

