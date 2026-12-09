
void fcn.18004e440(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    ulong *puVar2;
    ulong *puVar3;
    int iVar4;
    ulong uVar5;
    ulong uVar6;
    ulong uVar7;
    ulong uVar8;
    ulong uVar9;
    ulong uVar10;
    ulong uVar11;
    ulong uVar12;
    ulong uVar13;
    ulong uVar14;
    ulong uVar15;
    ulong uVar16;
    ulong uVar17;
    ulong uVar18;
    ulong uVar19;
    int *piVar20;
    int64_t iVar21;
    int64_t iVar22;
    
    if (3 < arg2) {
        iVar1 = arg1 + arg2 * 8;
        iVar21 = *arg3;
        iVar22 = *(arg3 + 4);
        piVar20 = arg3 + 8;
        if ((arg1 & 0xfU) == 0) {
            while (0 < iVar21) {
                puVar2 = arg1 + iVar21 * 8;
                uVar5 = *puVar2;
                uVar6 = puVar2[1];
                puVar2 = arg1 + 0x10 + iVar21 * 8;
                uVar7 = *puVar2;
                uVar8 = puVar2[1];
                puVar3 = arg1 + iVar22 * 8;
                uVar9 = puVar3[1];
                puVar2 = arg1 + 0x10 + iVar22 * 8;
                uVar10 = *puVar2;
                uVar11 = puVar2[1];
                puVar2 = iVar1 + iVar21 * 8;
                uVar12 = *puVar2;
                uVar13 = puVar2[1];
                puVar2 = iVar1 + 0x10 + iVar21 * 8;
                uVar14 = *puVar2;
                uVar15 = puVar2[1];
                puVar2 = iVar1 + iVar22 * 8;
                uVar16 = *puVar2;
                uVar17 = puVar2[1];
                puVar2 = iVar1 + 0x10 + iVar22 * 8;
                uVar18 = *puVar2;
                uVar19 = puVar2[1];
                puVar2 = arg1 + iVar21 * 8;
                *puVar2 = *puVar3;
                puVar2[1] = uVar9;
                puVar2 = arg1 + 0x10 + iVar21 * 8;
                *puVar2 = uVar16;
                puVar2[1] = uVar17;
                puVar2 = arg1 + iVar22 * 8;
                *puVar2 = uVar5;
                puVar2[1] = uVar6;
                puVar2 = arg1 + 0x10 + iVar22 * 8;
                *puVar2 = uVar12;
                puVar2[1] = uVar13;
                puVar2 = iVar1 + iVar21 * 8;
                *puVar2 = uVar10;
                puVar2[1] = uVar11;
                puVar2 = iVar1 + 0x10 + iVar21 * 8;
                *puVar2 = uVar18;
                puVar2[1] = uVar19;
                puVar2 = iVar1 + iVar22 * 8;
                *puVar2 = uVar7;
                puVar2[1] = uVar8;
                puVar2 = iVar1 + 0x10 + iVar22 * 8;
                *puVar2 = uVar14;
                puVar2[1] = uVar15;
                iVar4 = *piVar20;
                iVar22 = piVar20[1];
                piVar20 = piVar20 + 2;
                iVar21 = iVar4;
            }
            do {
                puVar3 = arg1 + 0x10 + iVar21 * 8;
                uVar5 = puVar3[1];
                puVar2 = iVar1 + iVar21 * 8;
                uVar6 = *puVar2;
                uVar7 = puVar2[1];
                puVar2 = iVar1 + iVar21 * 8;
                *puVar2 = *puVar3;
                puVar2[1] = uVar5;
                puVar2 = arg1 + 0x10 + iVar21 * 8;
                *puVar2 = uVar6;
                puVar2[1] = uVar7;
                iVar21 = piVar20[-1];
                piVar20 = piVar20 + 1;
            } while (iVar21 != 0);
        }
        else {
            while (0 < iVar21) {
                puVar2 = arg1 + iVar21 * 8;
                uVar5 = *puVar2;
                uVar6 = puVar2[1];
                puVar2 = arg1 + 0x10 + iVar21 * 8;
                uVar7 = *puVar2;
                uVar8 = puVar2[1];
                puVar3 = arg1 + iVar22 * 8;
                uVar9 = puVar3[1];
                puVar2 = arg1 + 0x10 + iVar22 * 8;
                uVar10 = *puVar2;
                uVar11 = puVar2[1];
                puVar2 = iVar1 + iVar21 * 8;
                uVar12 = *puVar2;
                uVar13 = puVar2[1];
                puVar2 = iVar1 + 0x10 + iVar21 * 8;
                uVar14 = *puVar2;
                uVar15 = puVar2[1];
                puVar2 = iVar1 + iVar22 * 8;
                uVar16 = *puVar2;
                uVar17 = puVar2[1];
                puVar2 = iVar1 + 0x10 + iVar22 * 8;
                uVar18 = *puVar2;
                uVar19 = puVar2[1];
                puVar2 = arg1 + iVar21 * 8;
                *puVar2 = *puVar3;
                puVar2[1] = uVar9;
                puVar2 = arg1 + 0x10 + iVar21 * 8;
                *puVar2 = uVar16;
                puVar2[1] = uVar17;
                puVar2 = arg1 + iVar22 * 8;
                *puVar2 = uVar5;
                puVar2[1] = uVar6;
                puVar2 = arg1 + 0x10 + iVar22 * 8;
                *puVar2 = uVar12;
                puVar2[1] = uVar13;
                puVar2 = iVar1 + iVar21 * 8;
                *puVar2 = uVar10;
                puVar2[1] = uVar11;
                puVar2 = iVar1 + 0x10 + iVar21 * 8;
                *puVar2 = uVar18;
                puVar2[1] = uVar19;
                puVar2 = iVar1 + iVar22 * 8;
                *puVar2 = uVar7;
                puVar2[1] = uVar8;
                puVar2 = iVar1 + 0x10 + iVar22 * 8;
                *puVar2 = uVar14;
                puVar2[1] = uVar15;
                iVar4 = *piVar20;
                iVar22 = piVar20[1];
                piVar20 = piVar20 + 2;
                iVar21 = iVar4;
            }
            do {
                puVar3 = arg1 + 0x10 + iVar21 * 8;
                uVar5 = puVar3[1];
                puVar2 = iVar1 + iVar21 * 8;
                uVar6 = *puVar2;
                uVar7 = puVar2[1];
                puVar2 = iVar1 + iVar21 * 8;
                *puVar2 = *puVar3;
                puVar2[1] = uVar5;
                puVar2 = arg1 + 0x10 + iVar21 * 8;
                *puVar2 = uVar6;
                puVar2[1] = uVar7;
                iVar21 = piVar20[-1];
                piVar20 = piVar20 + 1;
            } while (iVar21 != 0);
        }
    }
    return;
}

