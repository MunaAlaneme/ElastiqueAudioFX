
void sym.sfzplane_x64.dll_SfLang_LoadUserLCIDMetric(int arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint16_t uVar2;
    int iVar1;
    uint in_register_0000000c;
    uchar auStack_288 [32];
    char16_t *pcStack_268;
    uint *puStack_260;
    uint32_t uStack_258;
    uint uStack_248;
    uint16_t auStack_244 [2];
    ulong uStack_240;
    uchar auStack_238 [16];
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    puStack_260 = CONCAT44(in_register_0000000c,arg1);
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_288;
    uStack_248 = 4;
    uVar2 = 0;
    if (arg4 == 0) {
        uVar2 = arg2 >> 0x10;
    }
    if (uVar2 >> 4 == 0) {
        pcStack_268 = L"BorisFX";
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"Software\\%s\\%s\\Lang");
    }
    else {
        uStack_258 = uVar2 >> 4;
        pcStack_268 = L"BorisFX";
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"Software\\%s\\%s\\%d\\Lang");
    }
    pcStack_268 = &uStack_240;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(0xffffffff80000001,aiStack_228,0,0x20019);
    if (iVar1 != 0) {
        pcStack_268 = &uStack_240;
        iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(0xffffffff80000002,aiStack_228,0,0x20019);
        if (iVar1 != 0) goto code_r0x000180201156;
    }
    puStack_260 = &uStack_248;
    pcStack_268 = auStack_244;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(uStack_240,L"ULangID",0,auStack_238);
    (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_240);
    if (iVar1 == 0) {
        *arg3 = auStack_244[0];
    }
code_r0x000180201156:
    fcn.1802a2a80(uStack_18 ^ auStack_288);
    return;
}

