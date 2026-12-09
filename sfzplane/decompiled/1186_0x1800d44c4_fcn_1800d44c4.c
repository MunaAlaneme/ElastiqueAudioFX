
void fcn.1800d44c4(int64_t arg1,uint64_t arg2,ulong noname_2,int64_t arg3)

{
    uint32_t uVar1;
    uint32_t uVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    uint32_t uVar8;
    int iVar9;
    uint32_t uVar10;
    int iVar11;
    int iVar12;
    float in_XMM2_Da;
    float in_XMM3_Da;
    uint32_t uVar13;
    int64_t iVar14;
    int iVar16;
    int64_t iVar17;
    uchar auVar15 [16];
    float8 fVar18;
    float8 fVar19;
    int *in_stack_00000028;
    
    iVar6 = *0x1802e8adc;
    iVar5 = *0x1802e8ad8;
    iVar4 = *0x1802e8ad4;
    iVar3 = *0x1802e8ad0;
    uVar2 = *0x1802e8ac8;
    uVar1 = *0x1802e8ac0;
    fVar19 = (in_XMM3_Da - in_XMM2_Da) * *0x1802e8af0;
    fVar18 = (in_XMM2_Da + in_XMM3_Da) * *0x1802e8af8;
    if (arg2 < 2) {
        iVar11 = (*in_stack_00000028 * 0x10dcd + 0x3c6ef373) * -0x10dcc + -0x3c6ef374;
        iVar11 = iVar11 - (iVar11 >> 0x1f & 0x12U);
        *arg1 = fVar18 + fVar19 * (iVar11 + 0x7ae77508);
    }
    else {
        uVar8 = 0xffffffff;
        iVar7 = *in_stack_00000028 * 0x10dcd + 0x3c6ef373;
        uVar10 = arg2 & 0xfffffffe;
        auVar15 = *0x1802e8ae0;
        iVar16 = iVar7 * 0x10dcd + 0x3c6ef373;
        iVar11 = *in_stack_00000028;
        do {
            iVar12 = iVar11;
            iVar9 = (iVar7 - iVar16) + uVar8;
            uVar8 = iVar9 >> 0x1f;
            iVar9 = iVar9 - (uVar8 & 0x12);
            iVar11 = (iVar12 - iVar7) + uVar8;
            uVar8 = iVar11 >> 0x1f;
            iVar11 = iVar11 - (uVar8 & 0x12);
            uVar13 = auVar15._0_4_;
            iVar16 = auVar15._8_4_;
            iVar14 = uVar13 * uVar1;
            iVar17 = (auVar15._8_8_ & 0xffffffff) * uVar2;
            auVar15._0_4_ = iVar14 + iVar3;
            auVar15._4_4_ = (iVar14 >> 0x20) + iVar4;
            auVar15._8_4_ = iVar17 + iVar5;
            auVar15._12_4_ = (iVar17 >> 0x20) + iVar6;
            *arg1 = CONCAT44((iVar16 + iVar11) * fVar19 + fVar18,(uVar13 + iVar9) * fVar19 + fVar18);
            arg1 = arg1 + 8;
            uVar10 = uVar10 - 2;
            iVar16 = iVar12;
            iVar7 = iVar9;
        } while (uVar10 != 0);
        if ((arg2 & 1) != 0) {
            iVar11 = (iVar9 - iVar12) + uVar8;
            iVar11 = iVar11 - (iVar11 >> 0x1f & 0x12U);
            *arg1 = fVar18 + fVar19 * (auVar15._0_4_ + iVar11);
        }
    }
    *in_stack_00000028 = iVar11;
    return;
}

