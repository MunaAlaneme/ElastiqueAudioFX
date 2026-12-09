
void sym.sfzplane_x64.dll_SfIsPowerUser(void)

{
    int iVar1;
    char16_t *pcVar2;
    uchar auStack_258 [32];
    ulong auStack_238 [2];
    uchar auStack_228 [528];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_258;
    iVar1 = sym.sfzplane_x64.dll_SfIsWin95();
    pcVar2 = L"Windows NT";
    if (iVar1 != 0) {
        pcVar2 = L"Windows";
    }
    (*_sym.imp.USER32.dll_wsprintfW)
              (auStack_228,L"SOFTWARE\\Microsoft\\%s\\CurrentVersion\\~SfTestLoginPrivilege",pcVar2);
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyW)(0xffffffff80000002,auStack_228,auStack_238);
    if (iVar1 == 0) {
        (*_sym.imp.ADVAPI32.dll_RegDeleteKeyW)(0xffffffff80000002,auStack_228);
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(auStack_238[0]);
        fcn.1802a2a80(uStack_18 ^ auStack_258);
        return;
    }
    fcn.1802a2a80(uStack_18 ^ auStack_258);
    return;
}

