
void fcn.1800c8d30(int64_t arg1,int64_t arg2,int64_t arg3)

{
    bool bVar1;
    int64_t iVar2;
    int64_t iVar3;
    int64_t iVar4;
    float8 fVar5;
    float8 fVar6;
    float8 fVar7;
    float8 fVar8;
    float8 fVar9;
    float8 fVar10;
    float8 fVar11;
    float8 fVar12;
    float8 fVar13;
    float8 fVar14;
    float8 fVar15;
    float8 fVar16;
    int iStackX_10;
    
    fVar9 = 0.0;
    fVar10 = 0.0;
    iStackX_10 = arg2;
    iVar2 = iStackX_10;
    fVar11 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    iVar3 = iVar2;
    if ((arg1 & 4U) != 0) {
        fVar13 = *arg1;
        arg1 = arg1 + 4;
        fVar9 = fVar13 + 0.0;
        fVar13 = fVar13 * fVar13 + 0.0;
        iVar3 = iVar2 + -1;
        if (iVar2 < 2) goto code_r0x0001800c8e02;
    }
    iVar2 = iVar3 + -4;
    iVar4 = iVar2;
    if (3 < iVar3) {
        do {
            fVar5 = *arg1;
            fVar6 = *arg1 >> 0x20;
            fVar7 = *(arg1 + 8);
            fVar8 = *(arg1 + 8) >> 0x20;
            arg1 = arg1 + 0x10;
            fVar9 = fVar9 + fVar5;
            fVar10 = fVar10 + fVar6;
            fVar11 = fVar11 + fVar7;
            fVar12 = fVar12 + fVar8;
            iVar4 = iVar2 + -4;
            fVar13 = fVar13 + fVar5 * fVar5;
            fVar14 = fVar14 + fVar6 * fVar6;
            fVar15 = fVar15 + fVar7 * fVar7;
            fVar16 = fVar16 + fVar8 * fVar8;
            bVar1 = 3 < iVar2;
            iVar2 = iVar4;
        } while (bVar1);
        fVar9 = fVar9 + fVar11;
        fVar10 = fVar10 + fVar12;
        fVar13 = fVar13 + fVar15;
        fVar14 = fVar14 + fVar16;
    }
    if (-4 < iVar4) {
        iVar3 = iVar4 + 2;
        if (1 < iVar4 + 4) {
            fVar11 = *arg1;
            fVar12 = *arg1 >> 0x20;
            arg1 = arg1 + 8;
            fVar9 = fVar9 + fVar11;
            fVar10 = fVar10 + fVar12;
            fVar13 = fVar13 + fVar11 * fVar11;
            fVar14 = fVar14 + fVar12 * fVar12;
            iVar3 = iVar4;
        }
        if (-2 < iVar3) {
            fVar11 = *arg1;
            fVar9 = fVar9 + fVar11;
            fVar13 = fVar13 + fVar11 * fVar11;
        }
    }
    fVar9 = fVar9 + fVar10;
    fVar13 = fVar13 + fVar14;
code_r0x0001800c8e02:
    fVar9 = fVar13 * iStackX_10 - fVar9 * fVar9;
    if (fVar9 <= 0.0) {
        fVar9 = 0.0;
    }
    *arg3 = SQRT(fVar9 / ((iStackX_10 + -1) * iStackX_10));
    return;
}

