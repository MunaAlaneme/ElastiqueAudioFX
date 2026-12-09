
ulong sym.sfzplane_x64.dll_SfSummary_Compare(uint64_t arg1,int64_t arg2)

{
    int iVar1;
    uint32_t uVar2;
    int64_t *piVar3;
    int64_t *piVar4;
    bool bVar5;
    
    if (((arg1 == 0) || (arg2 == 0)) || (*arg1 != *arg2)) {
        return 0;
    }
    uVar2 = 0;
    if (*arg2 != 0) {
        piVar4 = *(arg2 + 8) + 8;
        piVar3 = *(arg1 + 8) + 8;
        do {
            if (*piVar4 == 0) {
                bVar5 = *piVar3 == 0;
            }
            else {
                if (*piVar3 == 0) {
                    return 0;
                }
                iVar1 = (*_sym.imp.KERNEL32.dll_lstrcmpW)();
                bVar5 = iVar1 == 0;
            }
            if (!bVar5) {
                return 0;
            }
            piVar4 = piVar4 + 2;
            piVar3 = piVar3 + 2;
            uVar2 = uVar2 + 1;
        } while (uVar2 < *arg2);
    }
    return 1;
}

