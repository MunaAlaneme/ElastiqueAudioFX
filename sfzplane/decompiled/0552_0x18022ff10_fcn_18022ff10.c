
void fcn.18022ff10(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint uVar1;
    int64_t iVar2;
    uint64_t uVar3;
    int iVar4;
    uint *puVar5;
    int iVar6;
    int64_t iVar7;
    int64_t iVar8;
    int64_t iVar9;
    ulong uVar10;
    ulong uVar11;
    int64_t iVar12;
    int iVar13;
    code *in_stack_00000028;
    
    iVar6 = arg2 * 2;
    iVar2 = *(arg1 + 0x10);
    iVar12 = iVar6;
    iVar13 = arg3;
    iVar7 = arg2;
    if ((*(arg1 + 0x44) & 4) == 0) {
        uVar11 = *(iVar2 + -8 + iVar7 * 8);
        iVar9 = iVar7;
        uVar10 = uVar11;
        if (iVar13 <= iVar6) goto code_r0x000180230040;
        do {
            iVar4 = (*in_stack_00000028)(arg4,*(iVar2 + iVar12 * 8),*(iVar2 + -8 + iVar12 * 8));
            iVar9 = iVar7;
            uVar10 = uVar11;
            if (0 < iVar4) {
                iVar6 = iVar6 + 1;
                iVar12 = iVar12 + 1;
            }
code_r0x000180230040:
            iVar7 = iVar12;
            iVar4 = (*in_stack_00000028)(arg4,*(iVar2 + -8 + iVar7 * 8),uVar10);
            uVar11 = *(iVar2 + -8 + iVar7 * 8);
            if (0 < iVar4) {
                *(iVar2 + -8 + iVar9 * 8) = uVar11;
                *(iVar2 + -8 + iVar7 * 8) = uVar10;
                uVar11 = uVar10;
            }
            iVar6 = iVar6 * 2;
            iVar12 = iVar7 * 2;
        } while (iVar6 < iVar13);
    }
    else {
        iVar9 = *(arg1 + 8);
        iVar8 = iVar7;
        if (iVar13 <= iVar6) goto code_r0x00018022ff8b;
        do {
            iVar4 = (*in_stack_00000028)(arg4,iVar6 * iVar9 + iVar2,(iVar6 + -1) * iVar9 + iVar2);
            iVar8 = iVar7;
            if (0 < iVar4) {
                iVar6 = iVar6 + 1;
                iVar12 = iVar12 + 1;
            }
code_r0x00018022ff8b:
            iVar7 = iVar12;
            iVar4 = (*in_stack_00000028)(arg4,(iVar6 + -1) * iVar9 + iVar2);
            if (0 < iVar4) {
                iVar4 = 0;
                uVar3 = *(arg1 + 8);
                iVar12 = (iVar7 + -1) * uVar3;
                puVar5 = *(arg1 + 0x10) + iVar12;
                if (uVar3 >> 2 != 0) {
                    iVar12 = (iVar8 + -1) * uVar3 - iVar12;
                    do {
                        iVar4 = iVar4 + 1;
                        uVar1 = *puVar5;
                        *puVar5 = *(puVar5 + iVar12);
                        *(puVar5 + iVar12) = uVar1;
                        puVar5 = puVar5 + 1;
                    } while (iVar4 < uVar3 >> 2);
                }
            }
            iVar12 = iVar7 * 2;
            iVar6 = iVar6 * 2;
        } while (iVar6 < iVar13);
    }
    return;
}

