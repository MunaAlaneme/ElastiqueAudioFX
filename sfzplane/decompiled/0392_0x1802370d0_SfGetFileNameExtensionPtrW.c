
int16_t * sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrW(uint64_t arg1)

{
    int iVar1;
    int16_t iVar2;
    int16_t iVar3;
    int16_t *piVar4;
    int16_t *piVar5;
    bool bVar6;
    
    iVar2 = *arg1;
    iVar3 = 0;
    piVar4 = arg1;
    piVar5 = arg1;
    if (iVar2 != 0) {
        do {
            bVar6 = iVar2 != 0x2e;
            iVar2 = piVar5[1];
            arg1 = piVar5;
            if (bVar6) {
                arg1 = piVar4;
            }
            piVar5 = piVar5 + 1;
            piVar4 = arg1;
        } while (iVar2 != 0);
        iVar3 = *arg1;
    }
    if (iVar3 != 0x2e) {
        return piVar5;
    }
    iVar2 = *(arg1 + 2);
    piVar4 = arg1;
    while( true ) {
        if (iVar2 == 0) {
            return arg1;
        }
        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_iswspace)();
        if (iVar1 != 0) break;
        iVar2 = piVar4[2];
        piVar4 = piVar4 + 1;
    }
    return piVar5;
}

