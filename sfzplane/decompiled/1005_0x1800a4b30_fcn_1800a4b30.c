
void fcn.1800a4b30(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t *puVar1;
    ulong *puVar2;
    float fVar3;
    float fVar4;
    float fVar5;
    float fVar6;
    ulong *puVar7;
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
    float fVar25;
    float fVar26;
    float fVar27;
    float fVar28;
    float fVar29;
    float fVar30;
    float fVar31;
    
    puVar2 = arg1 + arg2 * 4;
    puVar7 = arg1 + arg2 * 8;
    while( true ) {
        fVar9 = *(arg1 + 8) >> 0x20;
        fVar11 = *(arg1 + 0x10);
        fVar13 = *(arg1 + 0x10) >> 0x20;
        fVar15 = *(arg1 + 0x18) >> 0x20;
        fVar16 = *(arg1 + 0x20);
        fVar17 = *(arg1 + 0x20) >> 0x20;
        fVar3 = *(arg1 + 8);
        fVar4 = *(arg1 + 0x18);
        fVar18 = puVar7[-1] >> 0x20;
        fVar19 = puVar7[-2];
        fVar20 = puVar7[-2] >> 0x20;
        fVar25 = puVar7[-3] >> 0x20;
        fVar26 = puVar7[-4];
        fVar27 = puVar7[-4] >> 0x20;
        fVar5 = puVar7[-1];
        fVar6 = puVar7[-3];
        fVar8 = fVar3 - fVar5;
        fVar10 = fVar11 - fVar19;
        fVar12 = fVar4 - fVar6;
        fVar14 = fVar16 - fVar26;
        fVar21 = fVar18 + fVar9;
        fVar22 = fVar20 + fVar13;
        fVar23 = fVar25 + fVar15;
        fVar24 = fVar27 + fVar17;
        fVar28 = *(arg4 + 0x10) * fVar21 - *arg4 * fVar8;
        fVar29 = *(arg4 + 0x14) * fVar22 - *(arg4 + 4) * fVar10;
        fVar30 = *(arg4 + 0x18) * fVar23 - *(arg4 + 8) * fVar12;
        fVar31 = *(arg4 + 0x1c) * fVar24 - *(arg4 + 0xc) * fVar14;
        fVar8 = fVar21 * *arg4 + fVar8 * *(arg4 + 0x10);
        fVar10 = fVar22 * *(arg4 + 4) + fVar10 * *(arg4 + 0x14);
        fVar12 = fVar23 * *(arg4 + 8) + fVar12 * *(arg4 + 0x18);
        fVar14 = fVar24 * *(arg4 + 0xc) + fVar14 * *(arg4 + 0x1c);
        arg4 = arg4 + 0x20;
        *(arg1 + 8) = CONCAT44(fVar28 - fVar18,fVar5 + fVar8);
        *(arg1 + 0x10) = CONCAT44(fVar29 - fVar20,fVar19 + fVar10);
        *(arg1 + 0x18) = CONCAT44(fVar30 - fVar25,fVar6 + fVar12);
        arg1 = arg1 + 0x20;
        puVar7[-1] = CONCAT44(fVar28 - fVar9,fVar3 - fVar8);
        puVar7[-2] = CONCAT44(fVar29 - fVar13,fVar11 - fVar10);
        puVar7[-3] = CONCAT44(fVar30 - fVar15,fVar4 - fVar12);
        puVar7 = puVar7 + -4;
        if (arg1 == puVar2) break;
        *arg1 = CONCAT44(fVar31 - fVar27,fVar26 + fVar14);
        *puVar7 = CONCAT44(fVar31 - fVar17,fVar16 - fVar14);
    }
    puVar1 = puVar2 + 4;
    *puVar1 = *puVar1 ^ 0x80000000;
    return;
}

