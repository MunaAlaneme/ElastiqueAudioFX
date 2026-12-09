
void sym.sfzplane_x64.dll_SfGetModulePath(HMODULE hModule,int64_t arg2,int64_t arg3)

{
    int iVar1;
    uint32_t uVar2;
    uchar auStack_248 [32];
    int aiStack_228 [132];
    uint64_t uStack_18;
    
    uStack_18 = global.hTemplateFile.0x180327f38 ^ auStack_248;
    *arg2 = 0;
    iVar1 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameW)(hModule,aiStack_228,0x104);
    if (iVar1 != 0) {
        uVar2 = (*_sym.imp.KERNEL32.dll_GetLongPathNameW)(aiStack_228,aiStack_228,0x104);
        if ((uVar2 != 0) && (uVar2 <= arg3)) {
            sym.sfzplane_x64.dll_SfGetPathNameFromFilePath(aiStack_228,arg2,arg3 & 0xffffffff);
        }
    }
    fcn.1802a2a80(uStack_18 ^ auStack_248);
    return;
}

