
void sym.sfzplane_x64.dll_SfLang_LoadUserLCIDMetricAppReg(int arg1,uint64_t arg2,int64_t arg3,int arg4)

{
    int iVar1;
    uint in_register_0000000c;
    uint in_R9;
    uchar auStack_298 [32];
    uint16_t *puStack_278;
    uint *puStack_270;
    uint32_t uStack_268;
    uint uStack_258;
    uint16_t auStack_254 [2];
    ulong uStack_250;
    uchar auStack_248 [16];
    int aiStack_238 [132];
    uint64_t uStack_28;
    
    puStack_278 = CONCAT44(in_R9,arg4);
    puStack_270 = CONCAT44(in_register_0000000c,arg1);
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_298;
    uStack_258 = 4;
    if ((arg2 >> 0x14 & 0xfff) == 0) {
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_238,0x104,0,L"Software\\%s\\%s\\Lang");
    }
    else {
        uStack_268 = arg2 >> 0x14 & 0xfff;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_238,0x104,0,L"Software\\%s\\%s\\%d\\Lang");
    }
    puStack_278 = &uStack_250;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(0xffffffff80000001,aiStack_238,0,0x20019);
    if (iVar1 != 0) {
        puStack_278 = &uStack_250;
        iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(0xffffffff80000002,aiStack_238,0,0x20019);
        if (iVar1 != 0) goto code_r0x0001802012a5;
    }
    puStack_270 = &uStack_258;
    puStack_278 = auStack_254;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(uStack_250,L"ULangID",0,auStack_248);
    (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_250);
    if (iVar1 == 0) {
        *arg3 = auStack_254[0];
    }
code_r0x0001802012a5:
    fcn.1802a2a80(uStack_28 ^ auStack_298);
    return;
}

