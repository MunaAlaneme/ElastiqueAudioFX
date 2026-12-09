
void sym.sfzplane_x64.dll_SfSetSpecialSonyFolder(int64_t arg1,int64_t arg2)

{
    int64_t iVar1;
    int64_t iVar2;
    int64_t iVar3;
    uchar auStack_288 [32];
    char16_t *pcStack_268;
    char16_t *pcStack_260;
    ulong uStack_258;
    ulong *puStack_250;
    ulong uStack_248;
    ulong auStack_238 [2];
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_288;
    if ((arg1 != 0) && (iVar2 = *(arg2 * 8 + 0x1802ce6b0), iVar2 != 0)) {
        pcStack_260 = L"Shared Information";
        pcStack_268 = L"Software\\BorisFX";
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_228,0x104,0,L"%s\\%s");
        puStack_250 = auStack_238;
        uStack_248 = 0;
        uStack_258 = 0;
        pcStack_260._0_4_ = 0x20006;
        pcStack_268 = pcStack_268 & 0xffffffff00000000;
        (*_sym.imp.ADVAPI32.dll_RegCreateKeyExW)(0xffffffff80000002,aiStack_228,0,0);
        iVar3 = -1;
        do {
            iVar1 = iVar3 * 2;
            iVar3 = iVar3 + 1;
        } while (*(arg1 + 2 + iVar1) != 0);
        pcStack_260 = CONCAT44(pcStack_260._4_4_,iVar3 * 2 + 2);
        pcStack_268 = arg1;
        (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(auStack_238[0],iVar2,0,1);
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(auStack_238[0]);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_288);
    return;
}

