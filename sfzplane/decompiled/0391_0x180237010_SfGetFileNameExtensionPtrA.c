
char * sym.sfzplane_x64.dll_SfGetFileNameExtensionPtrA(uint64_t arg1)

{
    int iVar1;
    char *pcVar2;
    char *pcVar3;
    char cVar4;
    char cVar5;
    
    cVar4 = *arg1;
    cVar5 = '\0';
    pcVar3 = arg1;
    pcVar2 = arg1;
    if (cVar4 != '\0') {
        do {
            pcVar2 = arg1;
            if (cVar4 != '.') {
                pcVar2 = pcVar3;
            }
            arg1 = (*_sym.imp.USER32.dll_CharNextA)(arg1);
            cVar4 = *arg1;
            pcVar3 = pcVar2;
        } while (cVar4 != '\0');
        cVar5 = *pcVar2;
    }
    if (cVar5 != '.') {
        return arg1;
    }
    pcVar3 = (*_sym.imp.USER32.dll_CharNextA)(pcVar2);
    cVar4 = *pcVar3;
    while( true ) {
        if (cVar4 == '\0') {
            return pcVar2;
        }
        iVar1 = (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_isspace)(cVar4);
        if (iVar1 != 0) break;
        pcVar3 = (*_sym.imp.USER32.dll_CharNextA)(pcVar3);
        cVar4 = *pcVar3;
    }
    return arg1;
}

