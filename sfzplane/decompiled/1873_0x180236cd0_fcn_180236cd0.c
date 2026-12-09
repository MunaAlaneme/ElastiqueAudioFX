
int16_t * fcn.180236cd0(uint64_t arg1)

{
    int iVar1;
    uint64_t uVar2;
    int16_t *piVar3;
    int16_t *piVar4;
    
    if (arg1 == 0) {
        uVar2 = 0;
    }
    else {
        uVar2 = 0xffffffffffffffff;
        do {
            uVar2 = uVar2 + 1;
        } while (*(arg1 + uVar2 * 2) != 0);
    }
    piVar4 = arg1 + (uVar2 & 0xffffffff) * 2;
    if (piVar4 == arg1) {
        return piVar4;
    }
    while( true ) {
        piVar3 = arg1;
        if (arg1 < piVar4) {
            piVar3 = piVar4 + -1;
        }
        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)(*piVar3);
        if (iVar1 == 0) break;
        piVar4 = piVar3;
        if (piVar3 == arg1) {
            return piVar3;
        }
    }
    if (*piVar3 == 0) {
        return piVar3;
    }
    return piVar3 + 1;
}

