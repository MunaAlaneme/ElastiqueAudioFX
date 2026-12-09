
void fcn.1801d8270(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    float8 *pfVar1;
    bool bVar2;
    float8 *pfVar3;
    float8 fVar4;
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
    float8 fVar17;
    float8 fVar18;
    float8 fVar19;
    float8 *in_stack_00000028;
    
    do {
        pfVar1 = arg1 + arg3 * 2 * 8;
        pfVar3 = in_stack_00000028;
        do {
            fVar10 = *(arg1 + arg3 * 4 * 8);
            fVar11 = (arg1 + arg3 * 4 * 8)[1];
            fVar13 = *(arg1 + (arg3 * 4 + 2) * 8);
            fVar14 = (arg1 + (arg3 * 4 + 2) * 8)[1];
            fVar4 = *pfVar3 * fVar10 + pfVar3[2] * fVar13;
            fVar5 = pfVar3[1] * fVar11 + pfVar3[3] * fVar14;
            fVar6 = fVar13 * *pfVar3 - fVar10 * pfVar3[2];
            fVar7 = fVar14 * pfVar3[1] - fVar11 * pfVar3[3];
            fVar10 = *(arg1 + arg3 * 6 * 8);
            fVar11 = (arg1 + arg3 * 6 * 8)[1];
            fVar13 = *(arg1 + (arg3 * 6 + 2) * 8);
            fVar14 = (arg1 + (arg3 * 6 + 2) * 8)[1];
            fVar12 = pfVar3[8] * fVar10 + pfVar3[10] * fVar13;
            fVar15 = pfVar3[9] * fVar11 + pfVar3[0xb] * fVar14;
            fVar17 = fVar13 * pfVar3[8] - fVar10 * pfVar3[10];
            fVar18 = fVar14 * pfVar3[9] - fVar11 * pfVar3[0xb];
            fVar10 = *(arg1 + arg3 * 2 * 8);
            fVar11 = (arg1 + arg3 * 2 * 8)[1];
            fVar13 = *(arg1 + (arg3 * 2 + 2) * 8);
            fVar14 = (arg1 + (arg3 * 2 + 2) * 8)[1];
            fVar8 = pfVar3[4] * fVar10 + pfVar3[6] * fVar13;
            fVar9 = pfVar3[5] * fVar11 + pfVar3[7] * fVar14;
            fVar10 = fVar13 * pfVar3[4] - fVar10 * pfVar3[6];
            fVar11 = fVar14 * pfVar3[5] - fVar11 * pfVar3[7];
            pfVar3 = pfVar3 + 0xc;
            fVar13 = fVar12 + fVar4;
            fVar16 = fVar15 + fVar5;
            fVar4 = fVar4 - fVar12;
            fVar5 = fVar5 - fVar15;
            fVar15 = fVar17 + fVar6;
            fVar19 = fVar18 + fVar7;
            fVar6 = fVar6 - fVar17;
            fVar7 = fVar7 - fVar18;
            fVar17 = *arg1 - fVar8;
            fVar18 = *(arg1 + 8) - fVar9;
            fVar8 = fVar8 + *arg1;
            fVar9 = fVar9 + *(arg1 + 8);
            *arg2 = fVar13 + fVar8;
            *(arg2 + 8) = fVar16 + fVar9;
            fVar14 = *(arg1 + 0x10) - fVar10;
            fVar12 = *(arg1 + 0x18) - fVar11;
            fVar10 = fVar10 + *(arg1 + 0x10);
            fVar11 = fVar11 + *(arg1 + 0x18);
            arg1 = arg1 + 0x20;
            *(arg2 + 0x10) = fVar15 + fVar10;
            *(arg2 + 0x18) = fVar19 + fVar11;
            *(arg2 + arg3 * 4 * 8) = fVar8 - fVar13;
            (arg2 + arg3 * 4 * 8)[1] = fVar9 - fVar16;
            *(arg2 + (arg3 * 4 + 2) * 8) = fVar10 - fVar15;
            (arg2 + (arg3 * 4 + 2) * 8)[1] = fVar11 - fVar19;
            *(arg2 + arg3 * 2 * 8) = fVar17 - fVar6;
            (arg2 + arg3 * 2 * 8)[1] = fVar18 - fVar7;
            *(arg2 + (arg3 * 2 + 2) * 8) = fVar14 + fVar4;
            (arg2 + (arg3 * 2 + 2) * 8)[1] = fVar12 + fVar5;
            *(arg2 + arg3 * 6 * 8) = fVar17 + fVar6;
            (arg2 + arg3 * 6 * 8)[1] = fVar18 + fVar7;
            *(arg2 + (arg3 * 6 + 2) * 8) = fVar14 - fVar4;
            (arg2 + (arg3 * 6 + 2) * 8)[1] = fVar12 - fVar5;
            arg2 = arg2 + 0x20;
        } while (arg1 < pfVar1);
        arg1 = arg1 + arg3 * 6 * 8;
        arg2 = arg2 + arg3 * 6 * 8;
        bVar2 = 1 < arg4;
        arg4 = arg4 + -1;
    } while (bVar2);
    return;
}

