
void fcn.1800e2530(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int *piVar2;
    int iVar3;
    int *piVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    
    piVar2 = arg4 + 4;
    iVar3 = arg3;
    if (iVar3 < 8) {
        *arg2 = *arg1;
        *(arg2 + 4) = *(arg1 + 4);
        iVar7 = iVar3;
        *(arg2 + -8 + iVar7 * 8) = *(arg1 + -8 + iVar7 * 8);
        *(arg2 + -4 + iVar7 * 8) = *(arg1 + -4 + iVar7 * 8);
        if (2 < iVar3) {
            *(arg2 + 0x10) = *(arg1 + 8);
            *(arg2 + 0x14) = *(arg1 + 0xc);
            *(arg2 + 8) = *(arg1 + 0x10);
            *(arg2 + 0xc) = *(arg1 + 0x14);
        }
        return;
    }
    iVar7 = arg2 + (iVar3 >> 1) * 8;
    iVar1 = arg1 + (iVar3 >> 1) * 8;
    iVar6 = *arg4 >> 1;
    iVar3 = *(arg4 + 4);
    piVar4 = arg4 + 4;
    if (0 < iVar6) {
        do {
            iVar5 = iVar3 >> 1;
            *(arg2 + iVar5 * 8) = *(arg1 + iVar6 * 8);
            piVar2 = piVar2 + 2;
            arg4 = arg4 + 8;
            *(arg2 + 4 + iVar5 * 8) = *(arg1 + 4 + iVar6 * 8);
            *(arg2 + 8 + iVar5 * 8) = *(iVar1 + iVar6 * 8);
            *(arg2 + 0xc + iVar5 * 8) = *(iVar1 + 4 + iVar6 * 8);
            *(arg2 + iVar6 * 8) = *(arg1 + iVar5 * 8);
            *(arg2 + 4 + iVar6 * 8) = *(arg1 + 4 + iVar5 * 8);
            *(arg2 + 8 + iVar6 * 8) = *(iVar1 + iVar5 * 8);
            *(arg2 + 0xc + iVar6 * 8) = *(iVar1 + 4 + iVar5 * 8);
            *(iVar7 + iVar5 * 8) = *(arg1 + 8 + iVar6 * 8);
            *(iVar7 + 4 + iVar5 * 8) = *(arg1 + 0xc + iVar6 * 8);
            *(iVar7 + 8 + iVar5 * 8) = *(iVar1 + 8 + iVar6 * 8);
            *(iVar7 + 0xc + iVar5 * 8) = *(iVar1 + 0xc + iVar6 * 8);
            *(iVar7 + iVar6 * 8) = *(arg1 + 8 + iVar5 * 8);
            *(iVar7 + 4 + iVar6 * 8) = *(arg1 + 0xc + iVar5 * 8);
            *(iVar7 + 8 + iVar6 * 8) = *(iVar1 + 8 + iVar5 * 8);
            *(iVar7 + 0xc + iVar6 * 8) = *(iVar1 + 0xc + iVar5 * 8);
            iVar3 = *piVar2;
            iVar6 = *arg4 >> 1;
        } while (0 < iVar6);
        piVar4 = piVar2;
    }
    while( true ) {
        *(arg2 + iVar6 * 8) = *(arg1 + iVar6 * 8);
        *(arg2 + 4 + iVar6 * 8) = *(arg1 + 4 + iVar6 * 8);
        *(arg2 + 8 + iVar6 * 8) = *(iVar1 + iVar6 * 8);
        *(arg2 + 0xc + iVar6 * 8) = *(iVar1 + 4 + iVar6 * 8);
        *(iVar7 + iVar6 * 8) = *(arg1 + 8 + iVar6 * 8);
        *(iVar7 + 4 + iVar6 * 8) = *(arg1 + 0xc + iVar6 * 8);
        *(iVar7 + 8 + iVar6 * 8) = *(iVar1 + 8 + iVar6 * 8);
        *(iVar7 + 0xc + iVar6 * 8) = *(iVar1 + 0xc + iVar6 * 8);
        iVar6 = *piVar4 >> 1;
        if (iVar6 < 1) break;
        piVar4 = piVar4 + 1;
    }
    return;
}

