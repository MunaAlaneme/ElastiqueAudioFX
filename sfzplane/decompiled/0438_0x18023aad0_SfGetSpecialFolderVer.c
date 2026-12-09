
void sym.sfzplane_x64.dll_SfGetSpecialFolderVer(int64_t arg1,uint64_t arg2,int64_t arg3,int64_t arg4)

{
    int iVar1;
    char16_t *arg4_00;
    uchar auStack_268 [32];
    int64_t iStack_248;
    int aiStack_238 [132];
    uint64_t uStack_28;
    
    uStack_28 = global.hTemplateFile.0x180327f38 ^ auStack_268;
    if ((0x103 < arg2) &&
       (iStack_248 = arg1, iVar1 = (*_sym.imp.SHELL32.dll_SHGetFolderPathW)(0,arg3 & 0xffffffff,0,0), -1 < iVar1))
    {
        iVar1 = sym.sfzplane_x64.dll_SfIsHiddenFolderByDefault(arg3 & 0xffffffff);
        arg4_00 = L"MAGIX\\%s\\%d\\";
        if (iVar1 == 0) {
            arg4_00 = L"%s\\%d\\";
        }
        iStack_248 = arg4;
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_238,0x104,0,arg4_00);
        (*_sym.imp.SHLWAPI.dll_PathAppendW)(arg1);
        sym.sfzplane_x64.dll_SfCreateDirectory(arg1,0);
    }
    fcn.1802a2a80(uStack_28 ^ auStack_268);
    return;
}

