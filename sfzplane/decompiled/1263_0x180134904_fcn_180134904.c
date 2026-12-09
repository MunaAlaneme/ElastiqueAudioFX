
void fcn.180134904(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int iVar1;
    ulong uVar2;
    ulong uVar3;
    int64_t iVar4;
    int64_t iVar5;
    int *piVar6;
    int64_t iVar7;
    int *piVar8;
    
    piVar6 = arg3 + 4;
    if (3 < arg2) {
        iVar7 = (arg2 >> 1) * 0x10 + arg1;
        iVar5 = *arg3 >> 1;
        iVar1 = *(arg3 + 4);
        piVar8 = arg3 + 4;
        if (0 < iVar5) {
            do {
                iVar5 = iVar5 * 0x10;
                iVar4 = (iVar1 >> 1) * 0x10;
                uVar2 = *(arg1 + iVar5);
                uVar3 = *(arg1 + 8 + iVar5);
                *(arg1 + iVar5) = *(iVar4 + arg1);
                piVar6 = piVar6 + 2;
                arg3 = arg3 + 8;
                *(arg1 + 8 + iVar5) = *(iVar4 + 8 + arg1);
                *(iVar4 + arg1) = uVar2;
                *(iVar4 + 8 + arg1) = uVar3;
                uVar2 = *(arg1 + 0x10 + iVar5);
                uVar3 = *(arg1 + 0x18 + iVar5);
                *(arg1 + 0x10 + iVar5) = *(iVar4 + iVar7);
                *(arg1 + 0x18 + iVar5) = *(iVar4 + 8 + iVar7);
                *(iVar4 + iVar7) = uVar2;
                *(iVar4 + 8 + iVar7) = uVar3;
                uVar2 = *(iVar5 + iVar7);
                uVar3 = *(iVar5 + 8 + iVar7);
                *(iVar5 + iVar7) = *(iVar4 + 0x10 + arg1);
                *(iVar5 + 8 + iVar7) = *(iVar4 + 0x18 + arg1);
                *(iVar4 + 0x10 + arg1) = uVar2;
                *(iVar4 + 0x18 + arg1) = uVar3;
                uVar2 = *(iVar5 + 0x10 + iVar7);
                uVar3 = *(iVar5 + 0x18 + iVar7);
                *(iVar5 + 0x10 + iVar7) = *(iVar4 + 0x10 + iVar7);
                *(iVar5 + 0x18 + iVar7) = *(iVar4 + 0x18 + iVar7);
                *(iVar4 + 0x10 + iVar7) = uVar2;
                *(iVar4 + 0x18 + iVar7) = uVar3;
                iVar1 = *piVar6;
                iVar5 = *arg3 >> 1;
            } while (0 < iVar5);
            piVar8 = piVar6;
        }
        while( true ) {
            iVar5 = iVar5 * 0x10;
            uVar2 = *(arg1 + 0x10 + iVar5);
            uVar3 = *(arg1 + 0x18 + iVar5);
            *(arg1 + 0x10 + iVar5) = *(iVar5 + iVar7);
            *(arg1 + 0x18 + iVar5) = *(iVar5 + 8 + iVar7);
            *(iVar5 + iVar7) = uVar2;
            *(iVar5 + 8 + iVar7) = uVar3;
            iVar5 = *piVar8 >> 1;
            if (iVar5 < 1) break;
            piVar8 = piVar8 + 1;
        }
    }
    return;
}

