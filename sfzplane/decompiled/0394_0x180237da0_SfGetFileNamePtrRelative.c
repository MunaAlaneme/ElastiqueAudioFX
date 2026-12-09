
int16_t * sym.sfzplane_x64.dll_SfGetFileNamePtrRelative(uint64_t arg1,int64_t arg2)

{
    int16_t iVar1;
    int16_t iVar2;
    int16_t *piVar3;
    int16_t *piVar4;
    int16_t *piVar5;
    int16_t *piVar6;
    
    iVar1 = *arg1;
    piVar5 = arg1;
    while (iVar1 != 0) {
        piVar4 = piVar5 + 1;
        if (iVar1 == 0) {
            piVar4 = piVar5;
        }
        piVar5 = piVar4;
        iVar1 = *piVar4;
    }
    iVar1 = *arg2;
    piVar4 = arg2;
    while (iVar1 != 0) {
        piVar3 = piVar4 + 1;
        if (iVar1 == 0) {
            piVar3 = piVar4;
        }
        piVar4 = piVar3;
        iVar1 = *piVar3;
    }
    do {
        if (piVar5 == arg1) goto code_r0x000180237e76;
        if (piVar4 == arg2) {
            return piVar4;
        }
        piVar3 = arg1;
        if (arg1 < piVar5) {
            piVar3 = piVar5 + -1;
        }
        piVar6 = arg2;
        if (arg2 < piVar4) {
            piVar6 = piVar4 + -1;
        }
        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_towupper)(*piVar6);
        iVar2 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_towupper)(*piVar3);
        piVar5 = piVar3;
        piVar4 = piVar6;
    } while (iVar2 == iVar1);
    piVar4 = piVar6 + 1;
    if (*piVar6 == 0) {
        piVar4 = piVar6;
    }
code_r0x000180237e76:
    if ((piVar4 != arg2) && (iVar1 = *piVar4, iVar1 != 0)) {
        piVar5 = piVar4;
        do {
            piVar4 = piVar5;
            if (iVar1 == 0x5c) break;
            piVar4 = piVar5 + 1;
            if (iVar1 == 0) {
                piVar4 = piVar5;
            }
            iVar1 = *piVar4;
            piVar5 = piVar4;
        } while (iVar1 != 0);
        while ((iVar1 != 0 && (iVar1 == 0x5c))) {
            iVar1 = piVar4[1];
            piVar4 = piVar4 + 1;
        }
    }
    return piVar4;
}

