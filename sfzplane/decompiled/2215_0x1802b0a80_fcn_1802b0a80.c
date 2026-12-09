
void fcn.1802b0a80(HKEY arg1,int lpString)

{
    int iVar1;
    uint in_register_00000014;
    ulong uVar2;
    uchar auStack_288 [32];
    HKEY *pHStack_268;
    ulong uStack_260;
    ulong uStack_258;
    uchar *puStack_250;
    uint auStack_248 [2];
    HKEY HStack_240;
    uchar auStack_238 [16];
    uchar auStack_228 [528];
    uint64_t uStack_18;
    
    uVar2 = CONCAT44(in_register_00000014,lpString);
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_288;
    iVar1 = (*_sym.imp.KERNEL32.dll_lstrlenW)(uVar2);
    if (iVar1 != 0) {
        pHStack_268 = &HStack_240;
        iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(arg1,uVar2,0,0x2000000);
        if (iVar1 == 0) {
            puStack_250 = auStack_238;
            auStack_248[0] = 0x104;
            uStack_258 = 0;
            uStack_260 = 0;
            pHStack_268 = NULL;
            iVar1 = (*_sym.imp.ADVAPI32.dll_RegEnumKeyExW)(HStack_240,0,auStack_228,auStack_248);
            while (iVar1 == 0) {
                fcn.1802b0a80(HStack_240,auStack_228);
                puStack_250 = auStack_238;
                uStack_258 = 0;
                uStack_260 = 0;
                pHStack_268 = NULL;
                auStack_248[0] = 0x104;
                iVar1 = (*_sym.imp.ADVAPI32.dll_RegEnumKeyExW)(HStack_240,0,auStack_228,auStack_248);
            }
            (*_sym.imp.ADVAPI32.dll_RegCloseKey)(HStack_240);
            (*_sym.imp.ADVAPI32.dll_RegDeleteKeyW)(arg1,uVar2);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_288);
    return;
}

