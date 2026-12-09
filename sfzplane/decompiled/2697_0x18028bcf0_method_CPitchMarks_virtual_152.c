
int method.CPitchMarks.virtual_152(int64_t arg1,int64_t arg2,int64_t arg3)

{
    int64_t iVar1;
    int iVar2;
    int *piVar3;
    int iVar4;
    uint64_t uVar5;
    uint64_t uVar6;
    
    uVar5 = *arg2;
    iVar1 = uVar5 * 0x18;
    piVar3 = *(arg1 + 0x10) + iVar1;
    iVar2 = *piVar3;
    uVar6 = uVar5;
    if (*arg2 < *(arg1 + 0xc)) {
        do {
            iVar4 = uVar6;
            if (0 < *piVar3 - (arg3 + iVar2)) {
                *arg2 = iVar4;
                return *(*(arg1 + 0x10) + iVar4 * 0x18) - *(*(arg1 + 0x10) + iVar1);
            }
            uVar5 = uVar5 + 1;
            piVar3 = piVar3 + 6;
            uVar6 = iVar4 + 1;
        } while (uVar5 < *(arg1 + 0xc));
    }
    return -1;
}

