
uint64_t sym.sfzplane_x64.dll_SfStripWhiteSpace(int64_t arg1)

{
    int64_t iVar1;
    int iVar2;
    int16_t *piVar3;
    int64_t iVar4;
    int16_t *piVar5;
    uint64_t uVar6;
    
    iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*arg1);
    uVar6 = 0xffffffffffffffff;
    piVar5 = arg1;
    if (iVar2 != 0) {
        do {
            piVar3 = piVar5 + 1;
            if (*piVar5 == 0) {
                piVar3 = piVar5;
            }
            iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar3);
            piVar5 = piVar3;
        } while (iVar2 != 0);
        if (piVar3 != arg1) {
            iVar4 = -1;
            do {
                iVar1 = iVar4 + 1;
                iVar4 = iVar4 + 1;
            } while (piVar3[iVar1] != 0);
            sub.VCRUNTIME140.dll_memmove(arg1,piVar3,iVar4 * 2 + 2);
        }
    }
    do {
        uVar6 = uVar6 + 1;
    } while (*(arg1 + uVar6 * 2) != 0);
    piVar5 = arg1 + (uVar6 & 0xffffffff) * 2;
    do {
        if (piVar5 == arg1) goto code_r0x0001802303e5;
        piVar3 = arg1;
        if (arg1 < piVar5) {
            piVar3 = piVar5 + -1;
        }
        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar3);
        piVar5 = piVar3;
    } while (iVar2 != 0);
    piVar5 = piVar3 + 1;
    if (*piVar3 == 0) {
        piVar5 = piVar3;
    }
code_r0x0001802303e5:
    *piVar5 = 0;
    return piVar5 - arg1 >> 1 & 0xffffffff;
}

