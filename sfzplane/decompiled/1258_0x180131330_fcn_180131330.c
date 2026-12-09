
void fcn.180131330(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int *piVar1;
    int iVar2;
    int *piVar3;
    int64_t iVar4;
    int64_t iVar5;
    int64_t iVar6;
    int64_t iVar7;
    
    piVar1 = arg4 + 4;
    iVar2 = arg3;
    if (iVar2 < 8) {
        *arg2 = *arg1;
        *(arg2 + 8) = *(arg1 + 8);
        iVar6 = iVar2 * 0x10;
        *(iVar6 + -0x10 + arg2) = *(iVar6 + -0x10 + arg1);
        *(iVar6 + -8 + arg2) = *(iVar6 + -8 + arg1);
        if (2 < iVar2) {
            *(arg2 + 0x20) = *(arg1 + 0x10);
            *(arg2 + 0x28) = *(arg1 + 0x18);
            *(arg2 + 0x10) = *(arg1 + 0x20);
            *(arg2 + 0x18) = *(arg1 + 0x28);
        }
        return;
    }
    iVar7 = (iVar2 >> 1) * 0x10;
    iVar6 = arg2 + iVar7;
    iVar7 = iVar7 + arg1;
    iVar5 = *arg4 >> 1;
    iVar2 = *(arg4 + 4);
    piVar3 = arg4 + 4;
    if (0 < iVar5) {
        do {
            iVar4 = (iVar2 >> 1) * 0x10;
            iVar5 = iVar5 * 0x10;
            piVar1 = piVar1 + 2;
            *(iVar4 + arg2) = *(iVar5 + arg1);
            *(iVar4 + 8 + arg2) = *(iVar5 + 8 + arg1);
            *(iVar4 + 0x10 + arg2) = *(iVar7 + iVar5);
            *(iVar4 + 0x18 + arg2) = *(iVar7 + 8 + iVar5);
            *(iVar5 + arg2) = *(iVar4 + arg1);
            *(iVar5 + 8 + arg2) = *(iVar4 + 8 + arg1);
            *(iVar5 + 0x10 + arg2) = *(iVar4 + iVar7);
            *(iVar5 + 0x18 + arg2) = *(iVar4 + 8 + iVar7);
            *(iVar4 + iVar6) = *(iVar5 + 0x10 + arg1);
            *(iVar4 + 8 + iVar6) = *(iVar5 + 0x18 + arg1);
            *(iVar4 + 0x10 + iVar6) = *(iVar7 + 0x10 + iVar5);
            *(iVar4 + 0x18 + iVar6) = *(iVar7 + 0x18 + iVar5);
            *(iVar5 + iVar6) = *(iVar4 + 0x10 + arg1);
            *(iVar5 + 8 + iVar6) = *(iVar4 + 0x18 + arg1);
            *(iVar5 + 0x10 + iVar6) = *(iVar4 + 0x10 + iVar7);
            *(iVar5 + 0x18 + iVar6) = *(iVar4 + 0x18 + iVar7);
            iVar2 = *piVar1;
            arg4 = arg4 + 8;
            iVar5 = *arg4 >> 1;
        } while (0 < iVar5);
        piVar3 = piVar1;
    }
    while( true ) {
        iVar5 = iVar5 * 0x10;
        *(iVar5 + arg2) = *(iVar5 + arg1);
        *(iVar5 + 8 + arg2) = *(iVar5 + 8 + arg1);
        *(iVar5 + 0x10 + arg2) = *(iVar7 + iVar5);
        *(iVar5 + 0x18 + arg2) = *(iVar7 + 8 + iVar5);
        *(iVar5 + iVar6) = *(iVar5 + 0x10 + arg1);
        *(iVar5 + 8 + iVar6) = *(iVar5 + 0x18 + arg1);
        *(iVar5 + 0x10 + iVar6) = *(iVar7 + 0x10 + iVar5);
        *(iVar5 + 0x18 + iVar6) = *(iVar7 + 0x18 + iVar5);
        iVar5 = *piVar3 >> 1;
        if (iVar5 < 1) break;
        piVar3 = piVar3 + 1;
    }
    return;
}

