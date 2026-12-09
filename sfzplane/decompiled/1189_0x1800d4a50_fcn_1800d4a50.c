
void fcn.1800d4a50(int64_t arg1,int64_t arg2,int64_t arg3)

{
    ulong uVar1;
    float8 fVar2;
    float8 fVar3;
    uchar auVar4 [16];
    uchar auVar5 [16];
    uint32_t uVar6;
    uint32_t uVar7;
    uint32_t uVar8;
    int iVar9;
    uint32_t uVar10;
    uint32_t uVar11;
    uint32_t uVar12;
    uint32_t uVar13;
    uchar auVar14 [16];
    uchar auVar15 [16];
    float in_XMM2_Da;
    float in_XMM3_Da;
    uchar auVar16 [16];
    uint32_t *in_stack_00000028;
    
    auVar5 = *0x1802e8b90;
    auVar4 = *0x1802e8b80;
    auVar14._4_12_ = SUB1612(ZEXT816(0),4);
    auVar15._4_12_ = auVar14._4_12_;
    auVar15._0_4_ = in_XMM3_Da - in_XMM2_Da;
    auVar15 = vcvtps2pd_avx(auVar15);
    fVar2 = auVar15._0_8_ * *0x1802e8bb0;
    auVar14._0_4_ = in_XMM2_Da + in_XMM3_Da;
    auVar15 = vcvtps2pd_avx(auVar14);
    fVar3 = auVar15._0_8_ * *0x1802e8bb8;
    if (arg2 < 2) {
        iVar9 = (*in_stack_00000028 * 0x10dcd + 0x3c6ef373) * -0x10dcc + -0x3c6ef374;
        uVar10 = iVar9 - (iVar9 >> 0x1f & 0x12U);
        *arg1 = fVar3 + fVar2 * (uVar10 + 0x7ae77508);
    }
    else {
        uVar6 = *in_stack_00000028 * 0x10dcd + 0x3c6ef373;
        uVar11 = 0xffffffff;
        uVar12 = arg2 & 0xfffffffe;
        uVar8 = uVar6 * 0x10dcd + 0x3c6ef373;
        uVar10 = *in_stack_00000028;
        auVar15 = *0x1802e8ba0;
        do {
            uVar13 = uVar10;
            auVar14 = vpshufd_avx(auVar15,8);
            iVar9 = (uVar6 - uVar8) + uVar11;
            auVar15 = vpmuludq_avx(auVar15,auVar4);
            auVar15 = vpaddd_avx(auVar15,auVar5);
            uVar10 = iVar9 >> 0x1f;
            uVar7 = iVar9 - (uVar10 & 0x12);
            iVar9 = (uVar13 - uVar6) + uVar10;
            uVar11 = iVar9 >> 0x1f;
            uVar10 = iVar9 - (uVar11 & 0x12);
            auVar16 = vpunpckldq_avx(ZEXT416(uVar7),ZEXT416(uVar10));
            auVar14 = vpaddd_avx(auVar14,auVar16);
            auVar14 = vcvtdq2pd_avx(auVar14);
            auVar16._0_8_ = auVar14._0_8_ * fVar2 + fVar3;
            auVar16._8_8_ = auVar14._8_8_ * fVar2 + fVar3;
            auVar14 = vcvtpd2ps_avx(auVar16);
            uVar1 = vmovlps_avx(auVar14);
            *arg1 = uVar1;
            arg1 = arg1 + 8;
            uVar12 = uVar12 - 2;
            uVar8 = uVar13;
            uVar6 = uVar7;
        } while (uVar12 != 0);
        if ((arg2 & 1U) != 0) {
            iVar9 = (uVar7 - uVar13) + uVar11;
            uVar10 = iVar9 - (iVar9 >> 0x1f & 0x12U);
            *arg1 = fVar3 + fVar2 * (auVar15._0_4_ + uVar10);
        }
    }
    *in_stack_00000028 = uVar10;
    return;
}

