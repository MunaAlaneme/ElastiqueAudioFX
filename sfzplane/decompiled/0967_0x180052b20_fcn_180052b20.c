
void fcn.180052b20(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    ulong uVar2;
    float *pfVar3;
    int64_t iVar4;
    float fVar5;
    float fVar6;
    float fVar7;
    float fVar8;
    float fVar9;
    float fVar10;
    float fVar11;
    float fVar12;
    float fVar13;
    float fVar14;
    float fVar15;
    float fVar16;
    float fVar17;
    float fVar18;
    float fVar19;
    float fVar20;
    float fVar21;
    float fVar22;
    float fVar23;
    float fVar24;
    float *in_stack_00000028;
    
    puVar1 = arg1 + arg3 * 4;
    uVar2 = *puVar1;
    *(arg2 + arg3 * 4) = CONCAT44((uVar2 >> 0x20) * *0x18032ae44,uVar2 * *0x18032ae40);
    iVar4 = arg1 + arg3 * 8;
    pfVar3 = arg2 + arg3 * 8;
    while( true ) {
        fVar9 = *(arg1 + 8) >> 0x20;
        fVar14 = *(arg1 + 0x10);
        fVar10 = *(arg1 + 0x10) >> 0x20;
        fVar11 = *(arg1 + 0x18) >> 0x20;
        fVar16 = *(arg1 + 0x20);
        fVar12 = *(arg1 + 0x20) >> 0x20;
        fVar13 = *(arg1 + 8);
        fVar15 = *(arg1 + 0x18);
        fVar21 = *(iVar4 + -8) >> 0x20;
        fVar19 = *(iVar4 + -0x10);
        fVar22 = *(iVar4 + -0x10) >> 0x20;
        fVar23 = *(iVar4 + -0x18) >> 0x20;
        fVar20 = *(iVar4 + -0x20);
        fVar24 = *(iVar4 + -0x20) >> 0x20;
        fVar17 = *(iVar4 + -8);
        fVar18 = *(iVar4 + -0x18);
        fVar5 = fVar13 - fVar17;
        fVar6 = fVar14 - fVar19;
        fVar7 = fVar15 - fVar18;
        fVar8 = fVar16 - fVar20;
        fVar13 = fVar13 + fVar17;
        fVar14 = fVar14 + fVar19;
        fVar15 = fVar15 + fVar18;
        fVar16 = fVar16 + fVar20;
        fVar17 = fVar9 + fVar21;
        fVar18 = fVar10 + fVar22;
        fVar19 = fVar11 + fVar23;
        fVar20 = fVar12 + fVar24;
        fVar9 = fVar9 - fVar21;
        fVar10 = fVar10 - fVar22;
        fVar11 = fVar11 - fVar23;
        fVar12 = fVar12 - fVar24;
        fVar21 = in_stack_00000028[4] * fVar17 + *in_stack_00000028 * fVar5;
        fVar22 = in_stack_00000028[5] * fVar18 + in_stack_00000028[1] * fVar6;
        fVar23 = in_stack_00000028[6] * fVar19 + in_stack_00000028[2] * fVar7;
        fVar24 = in_stack_00000028[7] * fVar20 + in_stack_00000028[3] * fVar8;
        fVar17 = fVar5 * in_stack_00000028[4] - fVar17 * *in_stack_00000028;
        fVar18 = fVar6 * in_stack_00000028[5] - fVar18 * in_stack_00000028[1];
        fVar5 = fVar7 * in_stack_00000028[6] - fVar19 * in_stack_00000028[2];
        fVar6 = fVar8 * in_stack_00000028[7] - fVar20 * in_stack_00000028[3];
        arg1 = arg1 + 0x20;
        iVar4 = iVar4 + -0x20;
        *(arg2 + 8) = CONCAT44(fVar9 + fVar21,fVar13 + fVar17);
        *(arg2 + 0x10) = CONCAT44(fVar10 + fVar22,fVar14 + fVar18);
        *(arg2 + 0x18) = CONCAT44(fVar11 + fVar23,fVar15 + fVar5);
        in_stack_00000028 = in_stack_00000028 + 8;
        arg2 = arg2 + 0x20;
        *(pfVar3 + -2) = CONCAT44(fVar21 - fVar9,fVar13 - fVar17);
        *(pfVar3 + -4) = CONCAT44(fVar22 - fVar10,fVar14 - fVar18);
        pfVar3[-6] = fVar15 - fVar5;
        pfVar3[-5] = fVar23 - fVar11;
        if (arg1 == puVar1) break;
        *arg2 = CONCAT44(fVar12 + fVar24,fVar16 + fVar6);
        pfVar3[-8] = fVar16 - fVar6;
        pfVar3[-7] = fVar24 - fVar12;
        pfVar3 = pfVar3 + -8;
    }
    return;
}

