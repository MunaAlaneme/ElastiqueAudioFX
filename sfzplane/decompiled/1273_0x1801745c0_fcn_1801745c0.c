
void fcn.1801745c0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t *puVar1;
    float8 *pfVar2;
    float8 fVar3;
    float8 fVar4;
    float8 fVar5;
    float8 fVar6;
    float8 fVar7;
    float8 fVar8;
    float8 fVar9;
    float8 *pfVar10;
    float8 *pfVar11;
    float8 fVar12;
    float8 fVar13;
    float8 fVar14;
    float8 fVar15;
    float8 fVar16;
    float8 fVar17;
    
    pfVar2 = arg1 + arg2 * 8;
    pfVar11 = arg1 + arg2 * 0x10;
    while( true ) {
        fVar3 = *(arg1 + 0x10);
        fVar4 = *(arg1 + 0x20);
        fVar5 = *(arg1 + 0x18);
        fVar6 = *(arg1 + 0x28);
        fVar7 = pfVar11[-4];
        fVar8 = pfVar11[-1];
        fVar9 = pfVar11[-3];
        fVar12 = fVar3 - pfVar11[-2];
        fVar13 = fVar4 - fVar7;
        fVar14 = fVar8 + fVar5;
        fVar15 = fVar9 + fVar6;
        fVar16 = *(arg4 + 0x10) * fVar14 - *arg4 * fVar12;
        fVar17 = *(arg4 + 0x18) * fVar15 - *(arg4 + 8) * fVar13;
        fVar12 = fVar14 * *arg4 + fVar12 * *(arg4 + 0x10);
        fVar13 = fVar15 * *(arg4 + 8) + fVar13 * *(arg4 + 0x18);
        *(arg1 + 0x10) = pfVar11[-2] + fVar12;
        *(arg1 + 0x18) = fVar16 - fVar8;
        pfVar11[-2] = fVar3 - fVar12;
        pfVar11[-1] = fVar16 - fVar5;
        arg4 = arg4 + 0x20;
        pfVar10 = arg1 + 0x20;
        if (pfVar10 == pfVar2) break;
        *pfVar10 = fVar7 + fVar13;
        *(arg1 + 0x28) = fVar17 - fVar9;
        pfVar11[-4] = fVar4 - fVar13;
        pfVar11[-3] = fVar17 - fVar6;
        arg1 = pfVar10;
        pfVar11 = pfVar11 + -4;
    }
    puVar1 = pfVar2 + 0xc;
    *puVar1 = *puVar1 ^ 0x80000000;
    return;
}

