
char * sym.sfzplane_x64.dll_SfGetFileNamePtrA(LPSTR *arg1)

{
    char cVar1;
    char *pcVar2;
    
    cVar1 = *arg1;
    if (cVar1 == '\0') {
        return arg1;
    }
    pcVar2 = arg1;
    do {
        if ((cVar1 == ':') || (cVar1 == '\\')) {
            pcVar2 = arg1 + 1;
        }
        arg1 = (*_sym.imp.USER32.dll_CharNextA)();
        cVar1 = *arg1;
    } while (cVar1 != '\0');
    return pcVar2;
}

