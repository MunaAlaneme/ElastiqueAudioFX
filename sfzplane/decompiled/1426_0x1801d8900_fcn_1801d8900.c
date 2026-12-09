
void fcn.1801d8900(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    ulong *puVar1;
    ulong *puVar2;
    bool bVar3;
    ulong uVar4;
    ulong uVar5;
    ulong uVar6;
    ulong uVar7;
    ulong uVar8;
    ulong uVar9;
    ulong uVar10;
    int64_t iVar11;
    int64_t iVar12;
    int in_stack_00000028;
    
    if ((arg1 & 0xfU) == 0) {
        do {
            iVar12 = 0;
            iVar11 = in_stack_00000028;
            do {
                puVar1 = arg1 + iVar12;
                uVar4 = puVar1[1];
                puVar2 = arg1 + 0x10 + iVar12;
                uVar5 = *puVar2;
                uVar6 = puVar2[1];
                puVar2 = arg1 + 0x20 + iVar12;
                uVar7 = *puVar2;
                uVar8 = puVar2[1];
                puVar2 = arg1 + 0x30 + iVar12;
                uVar9 = *puVar2;
                uVar10 = puVar2[1];
                iVar12 = iVar12 + 0x40;
                *arg2 = *puVar1;
                *(arg2 + 8) = uVar4;
                *(arg2 + 0x10) = uVar5;
                *(arg2 + 0x18) = uVar6;
                *(arg2 + 0x20) = uVar7;
                *(arg2 + 0x28) = uVar8;
                *(arg2 + 0x30) = uVar9;
                *(arg2 + 0x38) = uVar10;
                arg2 = arg2 + 0x40;
                bVar3 = 4 < iVar11;
                iVar11 = iVar11 + -4;
            } while (bVar3);
            arg1 = arg1 + arg3 * 0x10;
            bVar3 = 1 < arg4;
            arg4 = arg4 + -1;
        } while (bVar3);
    }
    else {
        do {
            iVar12 = 0;
            iVar11 = in_stack_00000028;
            do {
                puVar1 = arg1 + iVar12;
                uVar4 = puVar1[1];
                puVar2 = arg1 + 0x10 + iVar12;
                uVar5 = *puVar2;
                uVar6 = puVar2[1];
                puVar2 = arg1 + 0x20 + iVar12;
                uVar7 = *puVar2;
                uVar8 = puVar2[1];
                puVar2 = arg1 + 0x30 + iVar12;
                uVar9 = *puVar2;
                uVar10 = puVar2[1];
                iVar12 = iVar12 + 0x40;
                *arg2 = *puVar1;
                *(arg2 + 8) = uVar4;
                *(arg2 + 0x10) = uVar5;
                *(arg2 + 0x18) = uVar6;
                *(arg2 + 0x20) = uVar7;
                *(arg2 + 0x28) = uVar8;
                *(arg2 + 0x30) = uVar9;
                *(arg2 + 0x38) = uVar10;
                arg2 = arg2 + 0x40;
                bVar3 = 4 < iVar11;
                iVar11 = iVar11 + -4;
            } while (bVar3);
            arg1 = arg1 + arg3 * 0x10;
            bVar3 = 1 < arg4;
            arg4 = arg4 + -1;
        } while (bVar3);
    }
    return;
}

