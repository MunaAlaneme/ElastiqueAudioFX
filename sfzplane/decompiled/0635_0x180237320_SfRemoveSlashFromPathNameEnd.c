
int sym.sfzplane_x64.dll_SfRemoveSlashFromPathNameEnd(uint64_t arg1,uint64_t arg2)

{
    int iVar1;
    int iVar2;
    int16_t *piVar3;
    int16_t *piVar4;
    
    if (*arg1 == 0) {
code_r0x000180237362:
        iVar2 = 0;
    }
    else {
        piVar3 = arg1;
        iVar2 = 0;
        do {
            iVar1 = iVar2;
            piVar4 = piVar3;
            iVar2 = iVar1 + 1;
            if (iVar2 == arg2) goto code_r0x000180237362;
            piVar3 = piVar4 + 1;
        } while (*piVar3 != 0);
        if (piVar3 <= arg1) {
            piVar4 = arg1;
        }
        if (*piVar4 == 0x5c) {
            *piVar4 = 0;
            return iVar1;
        }
    }
    return iVar2;
}

