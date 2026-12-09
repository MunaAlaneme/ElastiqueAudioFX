
void sym.sfzplane_x64.dll_SfSetPresetFolder(int64_t arg1,int64_t arg2,int phkResult)

{
    int iVar1;
    int64_t iVar2;
    uint in_R8;
    uchar auStack_268 [32];
    int64_t iStack_248;
    int iStack_240;
    ulong auStack_238 [2];
    uchar auStack_228 [528];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    sym.sfzplane_x64.dll_SfPrintF(auStack_228,0x1802ce840,CONCAT44(in_R8,phkResult),arg2 >> 0x14 & 0xfff);
    auStack_238[0] = 0;
    iVar1 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyW)(0xffffffff80000001,auStack_228,auStack_238);
    if (iVar1 == 0) {
        if (arg1 == 0) {
            iVar2 = 0;
        }
        else {
            iVar2 = -1;
            do {
                iVar2 = iVar2 + 1;
            } while (*(arg1 + iVar2 * 2) != 0);
        }
        iStack_240 = iVar2 * 2;
        iStack_248 = arg1;
        (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(auStack_238[0],L"VSTPresetPath",0,1);
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(auStack_238[0]);
    }
    fcn.1802a2a80(uStack_18 ^ auStack_268);
    return;
}

