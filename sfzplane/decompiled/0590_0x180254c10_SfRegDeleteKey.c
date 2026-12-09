
void sym.sfzplane_x64.dll_SfRegDeleteKey(HKEY arg1,int *arg2)

{
    int iVar1;
    uchar auStack_278 [32];
    HKEY *pHStack_258;
    ulong uStack_250;
    ulong uStack_248;
    ulong uStack_240;
    uint auStack_238 [2];
    HKEY HStack_230;
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegDeleteKeyW)();
    if (iVar1 != 0) {
        pHStack_258 = &HStack_230;
        iVar1 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(arg1,arg2,0,0x20019);
        if ((iVar1 != 2) && (iVar1 == 0)) {
            auStack_238[0] = 0x104;
            uStack_240 = 0;
            uStack_248 = 0;
            uStack_250 = 0;
            pHStack_258 = NULL;
            iVar1 = (*_sym.imp.ADVAPI32.dll_RegEnumKeyExW)(HStack_230,0,aiStack_228,auStack_238);
            while ((iVar1 == 0 && (iVar1 = sym.sfzplane_x64.dll_SfRegDeleteKey(HStack_230,aiStack_228), iVar1 != 0)))
            {
                uStack_240 = 0;
                uStack_248 = 0;
                uStack_250 = 0;
                pHStack_258 = NULL;
                auStack_238[0] = 0x104;
                iVar1 = (*_sym.imp.ADVAPI32.dll_RegEnumKeyExW)(HStack_230,0,aiStack_228,auStack_238);
            }
            (*_sym.imp.ADVAPI32.dll_RegCloseKey)(HStack_230);
            (*_sym.imp.ADVAPI32.dll_RegDeleteKeyW)(arg1,arg2);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_278);
    return;
}

