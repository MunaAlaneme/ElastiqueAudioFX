
void sym.sfzplane_x64.dll_SfDllCreateInstanceFromFile(int64_t arg1,int64_t arg2,int64_t arg3,int64_t arg4)

{
    uint32_t uVar1;
    int iVar2;
    HMODULE hModule;
    uchar auStack_6d8 [48];
    int iStack_6a8;
    HMODULE HStack_6a0;
    int64_t iStack_698;
    int64_t iStack_690;
    int64_t iStack_688;
    uchar auStack_678 [528];
    uchar auStack_468 [528];
    uchar auStack_258 [528];
    uint64_t uStack_48;
    
    uStack_48 = global.hTemplateFile.0x180327f38 ^ auStack_6d8;
    HStack_6a0 = 0;
    iStack_698 = arg2;
    iStack_690 = arg3;
    iStack_688 = arg4;
    (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)(auStack_468,0x104,arg1,0xffffffffffffffff);
    (*_sym.imp.KERNEL32.dll_GetCurrentDirectoryW)(0x104,auStack_258);
    sym.sfzplane_x64.dll_SfGetPathNameFromFilePath(arg1,auStack_678,0x104);
    (*_sym.imp.KERNEL32.dll_SetCurrentDirectoryW)(auStack_678);
    uVar1 = (*_sym.imp.KERNEL32.dll_SetErrorMode)(0x8001);
    (*_sym.imp.KERNEL32.dll_SetErrorMode)(uVar1 | 0x8001);
    iStack_6a8 = 0x80004005;
    hModule = (*_sym.imp.ole32.dll_CoLoadLibrary)(auStack_468,1);
    iVar2 = -0x7fffbffb;
    if (hModule != 0) {
        iVar2 = 0;
    }
    iStack_6a8 = iVar2;
    HStack_6a0 = hModule;
    (*_sym.imp.KERNEL32.dll_SetCurrentDirectoryW)(auStack_258);
    if (-1 < iVar2) {
        iVar2 = sym.sfzplane_x64.dll_SfDllCreateInstance(hModule,arg2,arg3,arg4);
        if (iVar2 < 0) {
            (*_sym.imp.ole32.dll_CoFreeLibrary)(hModule);
        }
    }
    fcn.1802a2a80(uStack_48 ^ auStack_6d8);
    return;
}

