
uint32_t sym.sfzplane_x64.dll_SfAddSlashToPathName(uint64_t arg1,uint64_t arg2)

{
    uint32_t uVar2;
    uint32_t uVar1;
    int16_t *piVar3;
    int16_t *piVar4;
    
    if (*arg1 != 0) {
        piVar3 = arg1;
        uVar1 = 0;
        do {
            uVar2 = uVar1;
            piVar4 = piVar3;
            uVar1 = uVar2 + 1;
            if (uVar1 == arg2) {
                return 0;
            }
            piVar3 = piVar4 + 1;
        } while (*piVar3 != 0);
        if (piVar3 <= arg1) {
            piVar4 = arg1;
        }
        if (*piVar4 == 0x5c) {
            return uVar1;
        }
        if (uVar2 + 3 <= arg2) {
            piVar3 = piVar4 + 1;
            if (*piVar4 == 0) {
                piVar3 = piVar4;
            }
            piVar3[0] = 0x5c;
            piVar3[1] = 0;
            return uVar2 + 2;
        }
    }
    return 0;
}

