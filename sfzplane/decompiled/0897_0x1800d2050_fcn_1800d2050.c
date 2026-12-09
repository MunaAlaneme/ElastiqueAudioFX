
void fcn.1800d2050(int64_t arg1,int64_t arg2,int64_t arg3)

{
    float *pfVar1;
    float *pfVar2;
    float *pfVar3;
    float fVar4;
    ulong uVar5;
    bool bVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    float8 fVar10;
    float8 fVar11;
    float8 fVar12;
    float8 fVar13;
    float8 fVar14;
    float8 fVar15;
    float8 fVar16;
    float8 fVar17;
    
    fVar10 = 0.0;
    fVar11 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar15 = 0.0;
    fVar16 = 0.0;
    fVar17 = 0.0;
    iVar7 = arg2;
    if ((arg1 & 4U) != 0) {
        fVar4 = *arg1;
        arg1 = arg1 + 4;
        fVar10 = fVar4 + 0.0;
        iVar7 = arg2 + -1;
        if (arg2 < 2) goto code_r0x0001800d2125;
    }
    iVar8 = iVar7 + -8;
    iVar9 = iVar8;
    if (7 < iVar7) {
        do {
            uVar5 = *arg1;
            pfVar1 = arg1 + 8;
            pfVar2 = arg1 + 0x10;
            pfVar3 = arg1 + 0x18;
            arg1 = arg1 + 0x20;
            fVar10 = fVar10 + uVar5;
            fVar11 = fVar11 + (uVar5 >> 0x20);
            fVar12 = fVar12 + *pfVar1;
            fVar13 = fVar13 + (*pfVar1 >> 0x20);
            fVar14 = fVar14 + *pfVar2;
            fVar15 = fVar15 + (*pfVar2 >> 0x20);
            fVar16 = fVar16 + *pfVar3;
            fVar17 = fVar17 + (*pfVar3 >> 0x20);
            iVar9 = iVar8 + -8;
            bVar6 = 7 < iVar8;
            iVar8 = iVar9;
        } while (bVar6);
        fVar10 = fVar10 + fVar14;
        fVar11 = fVar11 + fVar15;
        fVar12 = fVar12 + fVar16;
        fVar13 = fVar13 + fVar17;
    }
    if (-8 < iVar9) {
        iVar7 = iVar9 + 4;
        if (3 < iVar9 + 8) {
            uVar5 = *arg1;
            pfVar1 = arg1 + 8;
            arg1 = arg1 + 0x10;
            fVar10 = fVar10 + uVar5;
            fVar11 = fVar11 + (uVar5 >> 0x20);
            fVar12 = fVar12 + *pfVar1;
            fVar13 = fVar13 + (*pfVar1 >> 0x20);
            iVar7 = iVar9;
        }
        if (-4 < iVar7) {
            iVar8 = iVar7 + 2;
            if (1 < iVar7 + 4) {
                uVar5 = *arg1;
                arg1 = arg1 + 8;
                fVar10 = fVar10 + uVar5;
                fVar11 = fVar11 + (uVar5 >> 0x20);
                iVar8 = iVar7;
            }
            if (-2 < iVar8) {
                fVar10 = fVar10 + *arg1;
            }
        }
    }
    fVar10 = fVar10 + fVar12 + fVar11 + fVar13;
code_r0x0001800d2125:
    *arg3 = fVar10;
    return;
}

