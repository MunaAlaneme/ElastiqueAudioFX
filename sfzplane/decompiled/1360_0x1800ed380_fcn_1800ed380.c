
void fcn.1800ed380(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    uint *puVar2;
    uint *puVar3;
    uint *puVar4;
    uint *puVar5;
    uint uVar6;
    ulong uVar7;
    int iVar8;
    uint uVar9;
    uint uVar10;
    uint uVar11;
    uint uVar12;
    uint uVar13;
    uint uVar14;
    uint uVar15;
    uint uVar16;
    uint uVar17;
    uint uVar18;
    uint uVar19;
    uint uVar20;
    uint uVar21;
    uint uVar22;
    int *piVar23;
    int64_t iVar24;
    int64_t iVar25;
    
    if (3 < arg2) {
        iVar1 = arg1 + arg2 * 4;
        iVar24 = *arg3;
        iVar25 = *(arg3 + 4);
        piVar23 = arg3 + 8;
        if ((arg1 & 0xfU) == 0) {
            while (0 < iVar24) {
                puVar2 = arg1 + iVar24 * 4;
                uVar16 = *puVar2;
                uVar17 = puVar2[1];
                uVar19 = puVar2[2];
                uVar20 = puVar2[3];
                puVar3 = arg1 + iVar25 * 4;
                uVar18 = puVar3[1];
                uVar21 = puVar3[2];
                uVar22 = puVar3[3];
                puVar2 = iVar1 + iVar24 * 4;
                uVar6 = *puVar2;
                uVar9 = puVar2[1];
                uVar10 = puVar2[2];
                uVar11 = puVar2[3];
                puVar2 = iVar1 + iVar25 * 4;
                uVar12 = *puVar2;
                uVar13 = puVar2[1];
                uVar14 = puVar2[2];
                uVar15 = puVar2[3];
                puVar2 = arg1 + iVar24 * 4;
                *puVar2 = *puVar3;
                puVar2[1] = uVar18;
                puVar2[2] = uVar12;
                puVar2[3] = uVar13;
                puVar2 = arg1 + iVar25 * 4;
                *puVar2 = uVar16;
                puVar2[1] = uVar17;
                puVar2[2] = uVar6;
                puVar2[3] = uVar9;
                puVar2 = iVar1 + iVar24 * 4;
                *puVar2 = uVar21;
                puVar2[1] = uVar22;
                puVar2[2] = uVar14;
                puVar2[3] = uVar15;
                puVar2 = iVar1 + iVar25 * 4;
                *puVar2 = uVar19;
                puVar2[1] = uVar20;
                puVar2[2] = uVar10;
                puVar2[3] = uVar11;
                iVar8 = *piVar23;
                iVar25 = piVar23[1];
                piVar23 = piVar23 + 2;
                iVar24 = iVar8;
            }
            do {
                uVar7 = *(iVar1 + iVar24 * 4);
                *(iVar1 + iVar24 * 4) = *(arg1 + 8 + iVar24 * 4);
                *(arg1 + 8 + iVar24 * 4) = uVar7;
                iVar24 = piVar23[-1];
                piVar23 = piVar23 + 1;
            } while (iVar24 != 0);
        }
        else if ((arg1 & 7U) == 0) {
            while (0 < iVar24) {
                uVar7 = *(arg1 + iVar25 * 4);
                *(arg1 + iVar25 * 4) = *(arg1 + iVar24 * 4);
                *(arg1 + iVar24 * 4) = uVar7;
                uVar7 = *(arg1 + 8 + iVar25 * 4);
                *(arg1 + 8 + iVar25 * 4) = *(iVar1 + iVar24 * 4);
                *(iVar1 + iVar24 * 4) = uVar7;
                uVar7 = *(iVar1 + 8 + iVar25 * 4);
                *(iVar1 + 8 + iVar25 * 4) = *(iVar1 + 8 + iVar24 * 4);
                *(iVar1 + 8 + iVar24 * 4) = uVar7;
                uVar7 = *(iVar1 + iVar25 * 4);
                *(iVar1 + iVar25 * 4) = *(arg1 + 8 + iVar24 * 4);
                *(arg1 + 8 + iVar24 * 4) = uVar7;
                iVar8 = *piVar23;
                iVar25 = piVar23[1];
                piVar23 = piVar23 + 2;
                iVar24 = iVar8;
            }
            do {
                uVar7 = *(iVar1 + iVar24 * 4);
                *(iVar1 + iVar24 * 4) = *(arg1 + 8 + iVar24 * 4);
                *(arg1 + 8 + iVar24 * 4) = uVar7;
                iVar24 = piVar23[-1];
                piVar23 = piVar23 + 1;
            } while (iVar24 != 0);
        }
        else {
            while (0 < iVar24) {
                puVar4 = arg1 + iVar24 * 4;
                puVar5 = arg1 + iVar25 * 4;
                puVar2 = iVar1 + iVar24 * 4;
                puVar3 = iVar1 + iVar25 * 4;
                uVar6 = *puVar5;
                *puVar5 = *puVar4;
                *puVar4 = uVar6;
                uVar6 = puVar5[1];
                puVar5[1] = puVar4[1];
                puVar4[1] = uVar6;
                uVar6 = puVar3[2];
                puVar3[2] = puVar2[2];
                puVar2[2] = uVar6;
                uVar6 = puVar3[3];
                puVar3[3] = puVar2[3];
                puVar2[3] = uVar6;
                uVar6 = *puVar3;
                *puVar3 = puVar4[2];
                puVar4[2] = uVar6;
                uVar6 = puVar3[1];
                puVar3[1] = puVar4[3];
                puVar4[3] = uVar6;
                uVar6 = *puVar2;
                *puVar2 = puVar5[2];
                puVar5[2] = uVar6;
                uVar6 = puVar2[1];
                puVar2[1] = puVar5[3];
                puVar5[3] = uVar6;
                iVar8 = *piVar23;
                iVar25 = piVar23[1];
                piVar23 = piVar23 + 2;
                iVar24 = iVar8;
            }
            do {
                puVar3 = arg1 + 8 + iVar24 * 4;
                puVar2 = iVar1 + iVar24 * 4;
                iVar24 = piVar23[-1];
                piVar23 = piVar23 + 1;
                uVar6 = *puVar2;
                *puVar2 = *puVar3;
                *puVar3 = uVar6;
                uVar6 = puVar2[1];
                puVar2[1] = puVar3[1];
                puVar3[1] = uVar6;
            } while (iVar24 != 0);
        }
    }
    return;
}

