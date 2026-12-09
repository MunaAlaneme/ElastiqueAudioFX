
void fcn.1802554b0(HKEY hKey,int64_t arg2,int64_t arg3,int64_t arg4)

{
    int64_t iVar1;
    int iVar2;
    int64_t iVar3;
    int64_t iVar4;
    int in_stack_00000028;
    uchar auStack_308 [32];
    int16_t *piStack_2e8;
    int iStack_2e0;
    ulong uStack_2d8;
    HKEY *pHStack_2d0;
    ulong uStack_2c8;
    HKEY HStack_2b8;
    HKEY HStack_2b0;
    HKEY aHStack_2a8 [2];
    int aiStack_298 [20];
    int16_t aiStack_248 [264];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_308;
    pHStack_2d0 = &HStack_2b8;
    uStack_2c8 = 0;
    uStack_2d8 = 0;
    iStack_2e0 = 0x20006;
    piStack_2e8 = piStack_2e8 & 0xffffffff00000000;
    HStack_2b8 = 0;
    aHStack_2a8[0] = 0;
    HStack_2b0 = 0;
    iVar2 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyExW)(hKey,L"Software\\Classes\\CLSID",0,0);
    if (iVar2 == 0) {
        (*_sym.imp.ole32.dll_StringFromGUID2)(arg3,aiStack_298,0x28);
        if (in_stack_00000028 == 0) {
            sym.sfzplane_x64.dll_SfRegDeleteKey(HStack_2b8,aiStack_298);
        }
        else {
            uStack_2c8 = 0;
            pHStack_2d0 = aHStack_2a8;
            uStack_2d8 = 0;
            iStack_2e0 = 0x20006;
            piStack_2e8 = piStack_2e8 & 0xffffffff00000000;
            iVar2 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyExW)(HStack_2b8,aiStack_298,0,0);
            if (iVar2 == 0) {
                if (arg4 == 0) {
                    iStack_2e0 = 0;
                }
                else {
                    iVar2 = fcn.1801f7820(arg4);
                    iStack_2e0 = iVar2 * 2 + 2;
                }
                piStack_2e8 = arg4;
                iVar2 = (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(aHStack_2a8[0],0,0,1);
                if (iVar2 == 0) {
                    pHStack_2d0 = &HStack_2b0;
                    uStack_2c8 = 0;
                    uStack_2d8 = 0;
                    iStack_2e0 = 0x20006;
                    piStack_2e8 = piStack_2e8 & 0xffffffff00000000;
                    iVar2 = (*_sym.imp.ADVAPI32.dll_RegCreateKeyExW)(aHStack_2a8[0],L"InProcServer32",0,0);
                    if (iVar2 == 0) {
                        sym.sfzplane_x64.dll_SfGetModuleFileName(arg2,aiStack_248,0x104);
                        iVar4 = -1;
                        iVar3 = -1;
                        do {
                            iVar1 = iVar3 + 1;
                            iVar3 = iVar3 + 1;
                        } while (aiStack_248[iVar1] != 0);
                        iStack_2e0 = iVar3 * 2 + 2;
                        piStack_2e8 = aiStack_248;
                        iVar2 = (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(HStack_2b0,0,0,1);
                        if (iVar2 == 0) {
                            do {
                                iVar3 = iVar4 * 2;
                                iVar4 = iVar4 + 1;
                            } while (*(iVar3 + 0x1802d1a8a) != 0);
                            iStack_2e0 = iVar4 * 2 + 2;
                            piStack_2e8 = 0x1802d1a88;
                            iVar2 = (*_sym.imp.ADVAPI32.dll_RegSetValueExW)(HStack_2b0,0x1802d1a68,0,1);
                        }
                    }
                }
            }
        }
    }
    if (HStack_2b0 != 0) {
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)();
    }
    if (aHStack_2a8[0] != 0) {
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)();
    }
    if (HStack_2b8 != 0) {
        if ((iVar2 != 0) && (in_stack_00000028 != 0)) {
            sym.sfzplane_x64.dll_SfRegDeleteKey(HStack_2b8,aiStack_298);
        }
        (*_sym.imp.ADVAPI32.dll_RegCloseKey)(HStack_2b8);
    }
    fcn.1802a2a80(uStack_38 ^ auStack_308);
    return;
}

