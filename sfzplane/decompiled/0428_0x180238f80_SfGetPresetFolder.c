
void sym.sfzplane_x64.dll_SfGetPresetFolder(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    uchar auStack_278 [32];
    int64_t iStack_258;
    int *piStack_250;
    int aiStack_248 [2];
    ulong uStack_240;
    uchar auStack_238 [528];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_278;
    sym.sfzplane_x64.dll_SfPrintF(auStack_238,0x1802ce840,arg4,arg3 >> 0x14 & 0xfff);
    uStack_240 = 0;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyW)(0xffffffff80000001,auStack_238,&uStack_240);
    if (iVar1 == 0) {
        aiStack_248[0] = arg2 * 2;
        piStack_250 = aiStack_248;
        aiStack_248[1] = 1;
        iStack_258 = arg1;
        iVar1 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(uStack_240,L"VSTPresetPath",0,aiStack_248 + 1);
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_240);
        if (iVar1 == 0) goto code_r0x000180239041;
    }
    (*_sym.imp.SHELL32.dll_SHGetSpecialFolderPathW)(0,arg1,5);
code_r0x000180239041:
    fcn.1802a2a80(uStack_28 ^ auStack_278);
    return;
}

