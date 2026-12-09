
void fcn.1802b95f0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int64_t iVar2;
    float *pfVar3;
    double dVar4;
    float fVar5;
    double dVar6;
    float *pfVar7;
    int64_t iVar8;
    int iVar9;
    int iVar10;
    int iVar11;
    uint32_t uVar12;
    uint64_t uVar13;
    int iVar14;
    uint32_t uVar15;
    float fVar16;
    float8 fVar17;
    float8 fVar18;
    int in_stack_00000028;
    float *pfStack_60;
    int64_t iStack_58;
    
    dVar6 = global.0x1802f4268;
    fVar5 = global.0x1802cb740;
    dVar4 = global.0x1802cb000;
    iVar11 = arg4;
    iStack_58 = iVar11;
    iVar10 = 0;
    uVar15 = iVar11 / in_stack_00000028 + global.0x1802cd978;
    if (0 < iVar11) {
        iVar1 = **(arg2 + 8);
        iVar2 = **(arg3 + 8);
        pfVar3 = **(arg1 + 8);
        pfStack_60 = pfVar3;
        do {
            pfVar7 = (iVar2 - pfVar3) + pfStack_60;
            iVar14 = 1;
            fVar17 = *(pfVar7 + (iVar1 - iVar2)) * *pfVar7;
            fVar18 = fVar17;
            if (3 < uVar15) {
                uVar12 = in_stack_00000028 * 3 + iVar10;
                iVar9 = iVar11 + in_stack_00000028 * -3;
                uVar13 = uVar15 >> 2;
                iVar14 = (uVar15 >> 2) * 4 + 1;
                do {
                    if (iVar10 <= in_stack_00000028 * 2 + iVar9) {
                        iVar8 = (uVar12 + in_stack_00000028 * -2) % (arg4 & 0xffffffffU);
                        fVar18 = fVar18 + *(iVar2 + iVar8 * 4) * *(iVar1 + iVar8 * 4);
                    }
                    if (iVar10 <= iVar9 + in_stack_00000028) {
                        iVar8 = (-in_stack_00000028 + uVar12) % (arg4 & 0xffffffffU);
                        fVar18 = fVar18 + *(iVar2 + iVar8 * 4) * *(iVar1 + iVar8 * 4);
                    }
                    if (iVar10 <= iVar9) {
                        iVar8 = uVar12 % (arg4 & 0xffffffffU);
                        fVar18 = fVar18 + *(iVar2 + iVar8 * 4) * *(iVar1 + iVar8 * 4);
                    }
                    if (iVar10 <= -in_stack_00000028 + iVar9) {
                        iVar8 = (uVar12 + in_stack_00000028) % (arg4 & 0xffffffffU);
                        fVar18 = fVar18 + *(iVar2 + iVar8 * 4) * *(iVar1 + iVar8 * 4);
                    }
                    iVar9 = iVar9 + in_stack_00000028 * -4;
                    uVar12 = uVar12 + in_stack_00000028 * 4;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
            }
            if (iVar14 <= uVar15) {
                iVar9 = iVar11 - iVar14 * in_stack_00000028;
                uVar13 = (uVar15 - iVar14) + 1;
                uVar12 = iVar14 * in_stack_00000028 + iVar10;
                do {
                    if (iVar10 <= iVar9) {
                        iVar8 = uVar12 % (arg4 & 0xffffffffU);
                        fVar18 = fVar18 + *(iVar2 + iVar8 * 4) * *(iVar1 + iVar8 * 4);
                    }
                    iVar9 = iVar9 - in_stack_00000028;
                    uVar12 = uVar12 + in_stack_00000028;
                    uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
            }
            if (iVar11 >> 1 < iVar10) {
                if (dVar6 <= fVar18) {
                    fVar16 = fVar17 / fVar18;
                }
                else {
                    fVar16 = fVar5;
                }
            }
            else {
                fVar16 = dVar4 / fVar18;
            }
            iVar10 = iVar10 + 1;
            iStack_58 = iStack_58 + -1;
            *pfStack_60 = fVar16;
            pfStack_60 = pfStack_60 + 1;
        } while (iStack_58 != 0);
    }
    return;
}

