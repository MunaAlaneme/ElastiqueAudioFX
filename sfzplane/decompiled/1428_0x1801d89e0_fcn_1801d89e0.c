
void fcn.1801d89e0(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    bool bVar2;
    ulong uVar3;
    ulong uVar4;
    ulong uVar5;
    ulong uVar6;
    ulong uVar7;
    ulong uVar8;
    ulong uVar9;
    ulong uVar10;
    int64_t iVar11;
    int64_t iVar12;
    int64_t iVar13;
    int in_stack_00000028;
    int in_stack_00000030;
    
    iVar12 = in_stack_00000028;
    arg3 = arg3 * 0x10;
    if (in_stack_00000030 == 1) {
        if ((arg1 & 0xfU) == 0) {
            do {
                iVar13 = 0;
                iVar11 = iVar12;
                do {
                    uVar3 = *arg2;
                    uVar4 = *(arg2 + 8);
                    uVar5 = *(arg2 + 0x10);
                    uVar6 = *(arg2 + 0x18);
                    uVar7 = *(arg2 + 0x20);
                    uVar8 = *(arg2 + 0x28);
                    uVar9 = *(arg2 + 0x30);
                    uVar10 = *(arg2 + 0x38);
                    arg2 = arg2 + 0x40;
                    *(arg1 + iVar13) = uVar3;
                    (arg1 + iVar13)[1] = uVar5;
                    puVar1 = arg1 + 0x10 + iVar13;
                    *puVar1 = uVar4;
                    puVar1[1] = uVar6;
                    puVar1 = arg1 + 0x20 + iVar13;
                    *puVar1 = uVar7;
                    puVar1[1] = uVar9;
                    puVar1 = arg1 + 0x30 + iVar13;
                    *puVar1 = uVar8;
                    puVar1[1] = uVar10;
                    iVar13 = iVar13 + 0x40;
                    bVar2 = 4 < iVar11;
                    iVar11 = iVar11 + -4;
                } while (bVar2);
                arg1 = arg1 + arg3;
                bVar2 = 1 < arg4;
                arg4 = arg4 + -1;
            } while (bVar2);
        }
        else {
            do {
                iVar13 = 0;
                iVar11 = iVar12;
                do {
                    uVar3 = *arg2;
                    uVar4 = *(arg2 + 8);
                    uVar5 = *(arg2 + 0x10);
                    uVar6 = *(arg2 + 0x18);
                    uVar7 = *(arg2 + 0x20);
                    uVar8 = *(arg2 + 0x28);
                    uVar9 = *(arg2 + 0x30);
                    uVar10 = *(arg2 + 0x38);
                    arg2 = arg2 + 0x40;
                    *(arg1 + iVar13) = uVar3;
                    *(arg1 + 8 + iVar13) = uVar5;
                    *(arg1 + 0x10 + iVar13) = uVar4;
                    *(arg1 + 0x18 + iVar13) = uVar6;
                    *(arg1 + 0x20 + iVar13) = uVar7;
                    *(arg1 + 0x28 + iVar13) = uVar9;
                    *(arg1 + 0x30 + iVar13) = uVar8;
                    *(arg1 + 0x38 + iVar13) = uVar10;
                    iVar13 = iVar13 + 0x40;
                    bVar2 = 4 < iVar11;
                    iVar11 = iVar11 + -4;
                } while (bVar2);
                arg1 = arg1 + arg3;
                bVar2 = 1 < arg4;
                arg4 = arg4 + -1;
            } while (bVar2);
        }
    }
    else if ((arg1 & 0xfU) == 0) {
        do {
            iVar13 = 0;
            iVar11 = iVar12;
            do {
                uVar3 = *arg2;
                uVar4 = *(arg2 + 8);
                uVar5 = *(arg2 + 0x10);
                uVar6 = *(arg2 + 0x18);
                uVar7 = *(arg2 + 0x20);
                uVar8 = *(arg2 + 0x28);
                uVar9 = *(arg2 + 0x30);
                uVar10 = *(arg2 + 0x38);
                arg2 = arg2 + 0x40;
                *(arg1 + iVar13) = uVar3;
                (arg1 + iVar13)[1] = uVar4;
                puVar1 = arg1 + 0x10 + iVar13;
                *puVar1 = uVar5;
                puVar1[1] = uVar6;
                puVar1 = arg1 + 0x20 + iVar13;
                *puVar1 = uVar7;
                puVar1[1] = uVar8;
                puVar1 = arg1 + 0x30 + iVar13;
                *puVar1 = uVar9;
                puVar1[1] = uVar10;
                iVar13 = iVar13 + 0x40;
                bVar2 = 4 < iVar11;
                iVar11 = iVar11 + -4;
            } while (bVar2);
            arg1 = arg1 + arg3;
            bVar2 = 1 < arg4;
            arg4 = arg4 + -1;
        } while (bVar2);
    }
    else {
        do {
            iVar13 = 0;
            iVar11 = iVar12;
            do {
                uVar3 = *arg2;
                uVar4 = *(arg2 + 8);
                uVar5 = *(arg2 + 0x10);
                uVar6 = *(arg2 + 0x18);
                uVar7 = *(arg2 + 0x20);
                uVar8 = *(arg2 + 0x28);
                uVar9 = *(arg2 + 0x30);
                uVar10 = *(arg2 + 0x38);
                arg2 = arg2 + 0x40;
                *(arg1 + iVar13) = uVar3;
                *(arg1 + 8 + iVar13) = uVar4;
                *(arg1 + 0x10 + iVar13) = uVar5;
                *(arg1 + 0x18 + iVar13) = uVar6;
                *(arg1 + 0x20 + iVar13) = uVar7;
                *(arg1 + 0x28 + iVar13) = uVar8;
                *(arg1 + 0x30 + iVar13) = uVar9;
                *(arg1 + 0x38 + iVar13) = uVar10;
                iVar13 = iVar13 + 0x40;
                bVar2 = 4 < iVar11;
                iVar11 = iVar11 + -4;
            } while (bVar2);
            arg1 = arg1 + arg3;
            bVar2 = 1 < arg4;
            arg4 = arg4 + -1;
        } while (bVar2);
    }
    return;
}

