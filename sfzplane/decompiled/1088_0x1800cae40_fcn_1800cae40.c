
void fcn.1800cae40(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint *puVar1;
    ulong *puVar2;
    bool bVar3;
    ulong uVar4;
    ulong uVar5;
    ulong uVar6;
    ulong uVar7;
    ulong uVar8;
    ulong uVar9;
    ulong uVar10;
    ulong uVar11;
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
    uint uVar23;
    uint uVar24;
    uint uVar25;
    uint uVar26;
    uint uVar27;
    int64_t iVar28;
    int64_t iVar29;
    int64_t iVar30;
    int in_stack_00000028;
    int in_stack_00000030;
    
    iVar29 = in_stack_00000028;
    arg3 = arg3 * 8;
    if (in_stack_00000030 == 1) {
        if ((arg1 & 0xfU) == 0) {
            do {
                iVar30 = 0;
                iVar28 = iVar29;
                do {
                    uVar12 = *arg2;
                    uVar13 = *(arg2 + 4);
                    uVar14 = *(arg2 + 8);
                    uVar15 = *(arg2 + 0xc);
                    uVar16 = *(arg2 + 0x10);
                    uVar17 = *(arg2 + 0x14);
                    uVar18 = *(arg2 + 0x18);
                    uVar19 = *(arg2 + 0x1c);
                    uVar20 = *(arg2 + 0x20);
                    uVar21 = *(arg2 + 0x24);
                    uVar22 = *(arg2 + 0x28);
                    uVar23 = *(arg2 + 0x2c);
                    uVar24 = *(arg2 + 0x30);
                    uVar25 = *(arg2 + 0x34);
                    uVar26 = *(arg2 + 0x38);
                    uVar27 = *(arg2 + 0x3c);
                    arg2 = arg2 + 0x40;
                    puVar1 = arg1 + iVar30;
                    *puVar1 = uVar12;
                    puVar1[1] = uVar16;
                    puVar1[2] = uVar13;
                    puVar1[3] = uVar17;
                    puVar1 = arg1 + 0x10 + iVar30;
                    *puVar1 = uVar14;
                    puVar1[1] = uVar18;
                    puVar1[2] = uVar15;
                    puVar1[3] = uVar19;
                    puVar1 = arg1 + 0x20 + iVar30;
                    *puVar1 = uVar20;
                    puVar1[1] = uVar24;
                    puVar1[2] = uVar21;
                    puVar1[3] = uVar25;
                    puVar1 = arg1 + 0x30 + iVar30;
                    *puVar1 = uVar22;
                    puVar1[1] = uVar26;
                    puVar1[2] = uVar23;
                    puVar1[3] = uVar27;
                    iVar30 = iVar30 + 0x40;
                    bVar3 = 8 < iVar28;
                    iVar28 = iVar28 + -8;
                } while (bVar3);
                arg1 = arg1 + arg3;
                bVar3 = 1 < arg4;
                arg4 = arg4 + -1;
            } while (bVar3);
        }
        else {
            do {
                iVar30 = 0;
                iVar28 = iVar29;
                do {
                    uVar12 = *arg2;
                    uVar13 = *(arg2 + 4);
                    uVar14 = *(arg2 + 8);
                    uVar15 = *(arg2 + 0xc);
                    puVar1 = arg2 + 0x10;
                    uVar16 = *(arg2 + 0x14);
                    uVar17 = *(arg2 + 0x18);
                    uVar18 = *(arg2 + 0x1c);
                    uVar19 = *(arg2 + 0x20);
                    uVar20 = *(arg2 + 0x24);
                    uVar21 = *(arg2 + 0x28);
                    uVar22 = *(arg2 + 0x2c);
                    uVar23 = *(arg2 + 0x30);
                    uVar24 = *(arg2 + 0x34);
                    uVar25 = *(arg2 + 0x38);
                    uVar26 = *(arg2 + 0x3c);
                    arg2 = arg2 + 0x40;
                    *(arg1 + iVar30) = CONCAT44(*puVar1,uVar12);
                    *(arg1 + 8 + iVar30) = CONCAT44(uVar16,uVar13);
                    *(arg1 + 0x10 + iVar30) = CONCAT44(uVar17,uVar14);
                    *(arg1 + 0x18 + iVar30) = CONCAT44(uVar18,uVar15);
                    *(arg1 + 0x20 + iVar30) = CONCAT44(uVar23,uVar19);
                    *(arg1 + 0x28 + iVar30) = CONCAT44(uVar24,uVar20);
                    *(arg1 + 0x30 + iVar30) = CONCAT44(uVar25,uVar21);
                    *(arg1 + 0x38 + iVar30) = CONCAT44(uVar26,uVar22);
                    iVar30 = iVar30 + 0x40;
                    bVar3 = 8 < iVar28;
                    iVar28 = iVar28 + -8;
                } while (bVar3);
                arg1 = arg1 + arg3;
                bVar3 = 1 < arg4;
                arg4 = arg4 + -1;
            } while (bVar3);
        }
    }
    else if ((arg1 & 0xfU) == 0) {
        do {
            iVar30 = 0;
            iVar28 = iVar29;
            do {
                uVar4 = *arg2;
                uVar5 = *(arg2 + 8);
                uVar6 = *(arg2 + 0x10);
                uVar7 = *(arg2 + 0x18);
                uVar8 = *(arg2 + 0x20);
                uVar9 = *(arg2 + 0x28);
                uVar10 = *(arg2 + 0x30);
                uVar11 = *(arg2 + 0x38);
                arg2 = arg2 + 0x40;
                *(arg1 + iVar30) = uVar4;
                (arg1 + iVar30)[1] = uVar5;
                puVar2 = arg1 + 0x10 + iVar30;
                *puVar2 = uVar6;
                puVar2[1] = uVar7;
                puVar2 = arg1 + 0x20 + iVar30;
                *puVar2 = uVar8;
                puVar2[1] = uVar9;
                puVar2 = arg1 + 0x30 + iVar30;
                *puVar2 = uVar10;
                puVar2[1] = uVar11;
                iVar30 = iVar30 + 0x40;
                bVar3 = 8 < iVar28;
                iVar28 = iVar28 + -8;
            } while (bVar3);
            arg1 = arg1 + arg3;
            bVar3 = 1 < arg4;
            arg4 = arg4 + -1;
        } while (bVar3);
    }
    else {
        do {
            iVar30 = 0;
            iVar28 = iVar29;
            do {
                uVar4 = *arg2;
                uVar5 = *(arg2 + 8);
                uVar6 = *(arg2 + 0x10);
                uVar7 = *(arg2 + 0x18);
                uVar8 = *(arg2 + 0x20);
                uVar9 = *(arg2 + 0x28);
                uVar10 = *(arg2 + 0x30);
                uVar11 = *(arg2 + 0x38);
                arg2 = arg2 + 0x40;
                *(arg1 + iVar30) = uVar4;
                *(arg1 + 8 + iVar30) = uVar5;
                *(arg1 + 0x10 + iVar30) = uVar6;
                *(arg1 + 0x18 + iVar30) = uVar7;
                *(arg1 + 0x20 + iVar30) = uVar8;
                *(arg1 + 0x28 + iVar30) = uVar9;
                *(arg1 + 0x30 + iVar30) = uVar10;
                *(arg1 + 0x38 + iVar30) = uVar11;
                iVar30 = iVar30 + 0x40;
                bVar3 = 8 < iVar28;
                iVar28 = iVar28 + -8;
            } while (bVar3);
            arg1 = arg1 + arg3;
            bVar3 = 1 < arg4;
            arg4 = arg4 + -1;
        } while (bVar3);
    }
    return;
}

