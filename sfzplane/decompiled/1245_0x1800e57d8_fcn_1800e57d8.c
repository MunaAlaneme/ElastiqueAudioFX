
void fcn.1800e57d8(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    uint uVar3;
    uint uVar4;
    int64_t iVar5;
    int64_t iVar6;
    int *piVar7;
    int *piVar8;
    
    piVar7 = arg3 + 4;
    if (3 < arg2) {
        iVar1 = arg1 + (arg2 >> 1) * 8;
        iVar6 = *arg3 >> 1;
        iVar2 = *(arg3 + 4);
        piVar8 = arg3 + 4;
        if (0 < iVar6) {
            do {
                iVar5 = iVar2 >> 1;
                uVar3 = *(arg1 + iVar6 * 8);
                uVar4 = *(arg1 + 4 + iVar6 * 8);
                *(arg1 + iVar6 * 8) = *(arg1 + iVar5 * 8);
                *(arg1 + 4 + iVar6 * 8) = *(arg1 + 4 + iVar5 * 8);
                *(arg1 + iVar5 * 8) = uVar3;
                piVar7 = piVar7 + 2;
                arg3 = arg3 + 8;
                *(arg1 + 4 + iVar5 * 8) = uVar4;
                uVar3 = *(arg1 + 8 + iVar6 * 8);
                uVar4 = *(arg1 + 0xc + iVar6 * 8);
                *(arg1 + 8 + iVar6 * 8) = *(iVar1 + iVar5 * 8);
                *(arg1 + 0xc + iVar6 * 8) = *(iVar1 + 4 + iVar5 * 8);
                *(iVar1 + iVar5 * 8) = uVar3;
                *(iVar1 + 4 + iVar5 * 8) = uVar4;
                uVar3 = *(iVar1 + iVar6 * 8);
                uVar4 = *(iVar1 + 4 + iVar6 * 8);
                *(iVar1 + iVar6 * 8) = *(arg1 + 8 + iVar5 * 8);
                *(iVar1 + 4 + iVar6 * 8) = *(arg1 + 0xc + iVar5 * 8);
                *(arg1 + 8 + iVar5 * 8) = uVar3;
                *(arg1 + 0xc + iVar5 * 8) = uVar4;
                uVar3 = *(iVar1 + 8 + iVar6 * 8);
                uVar4 = *(iVar1 + 0xc + iVar6 * 8);
                *(iVar1 + 8 + iVar6 * 8) = *(iVar1 + 8 + iVar5 * 8);
                *(iVar1 + 0xc + iVar6 * 8) = *(iVar1 + 0xc + iVar5 * 8);
                *(iVar1 + 8 + iVar5 * 8) = uVar3;
                *(iVar1 + 0xc + iVar5 * 8) = uVar4;
                iVar2 = *piVar7;
                iVar6 = *arg3 >> 1;
            } while (0 < iVar6);
            piVar8 = piVar7;
        }
        while( true ) {
            uVar3 = *(arg1 + 8 + iVar6 * 8);
            uVar4 = *(arg1 + 0xc + iVar6 * 8);
            *(arg1 + 8 + iVar6 * 8) = *(iVar1 + iVar6 * 8);
            *(arg1 + 0xc + iVar6 * 8) = *(iVar1 + 4 + iVar6 * 8);
            *(iVar1 + iVar6 * 8) = uVar3;
            *(iVar1 + 4 + iVar6 * 8) = uVar4;
            iVar6 = *piVar8 >> 1;
            if (iVar6 < 1) break;
            piVar8 = piVar8 + 1;
        }
    }
    return;
}

