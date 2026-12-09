
int sym.sfzplane_x64.dll_SfSummary_GetItemIndex(int64_t arg1,uint64_t arg2)

{
    int *piVar1;
    int64_t iVar2;
    int iVar3;
    
    iVar3 = 0;
    if (0 < *arg1) {
        iVar2 = 0;
        piVar1 = *(arg1 + 8);
        do {
            if (*piVar1 == arg2) {
                return iVar3;
            }
            iVar3 = iVar3 + 1;
            iVar2 = iVar2 + 1;
            piVar1 = piVar1 + 4;
        } while (iVar2 < *arg1);
    }
    return -0x7ffb1ff6;
}

