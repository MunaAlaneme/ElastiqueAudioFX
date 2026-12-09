
void sym.sfzplane_x64.dll_SfSetLocale(int64_t arg1)

{
    int iVar1;
    uchar auStack_288 [32];
    char16_t *pcStack_268;
    char16_t *pcStack_260;
    ulong uStack_258;
    ulong *puStack_250;
    ulong uStack_248;
    uint auStack_238 [2];
    ulong uStack_230;
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_288;
    auStack_238[0] = arg1;
    pcStack_260 = L"Shared Information";
    pcStack_268 = L"Software\\BorisFX";
    sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"%s\\%s");
    puStack_250 = &uStack_230;
    uStack_248 = 0;
    uStack_258 = 0;
    pcStack_260._0_4_ = 0x20006;
    pcStack_268 = pcStack_268 & 0xffffffff00000000;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyExW)(0xffffffff80000002,aiStack_228,0,0);
    if (iVar1 == 0) {
        pcStack_268 = auStack_238;
        pcStack_260._0_4_ = 4;
        (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(uStack_230,L"Locale",0,4);
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_230);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_288);
    return;
}

