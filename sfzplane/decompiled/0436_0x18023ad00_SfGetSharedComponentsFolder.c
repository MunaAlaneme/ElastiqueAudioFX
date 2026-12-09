
void sym.sfzplane_x64.dll_SfGetSharedComponentsFolder(int64_t arg1,int64_t arg2)

{
    code *pcVar1;
    int iVar2;
    uint64_t uVar3;
    uint32_t uVar4;
    uint64_t uVar5;
    uchar auStack_4a8 [32];
    char16_t *pcStack_488;
    char16_t *pcStack_480;
    char16_t acStack_478 [4];
    ulong uStack_470;
    uchar auStack_468 [16];
    int16_t aiStack_458 [264];
    int aiStack_248 [132];
    uint64_t uStack_38;
    
    uStack_38 = global.hTemplateFile.0x180327f38 ^ auStack_4a8;
    uVar4 = arg2;
    if ((arg1 != 0) && (uVar4 != 0)) {
        pcStack_480 = L"Shared Information";
        pcStack_488 = L"Software\\BorisFX";
        *arg1 = 0;
        acStack_478[0] = L'Ȉ';
        acStack_478[1] = L'\0';
        sym.sfzplane_x64.dll_SfCchPrintF(aiStack_248,0x104,0,L"%s\\%s");
        pcStack_488 = &uStack_470;
        iVar2 = (*_sym.imp.ADVAPI32.dll_RegOpenKeyExW)(0xffffffff80000002,aiStack_248,0,0x20019);
        if (iVar2 == 0) {
            pcStack_480 = acStack_478;
            pcStack_488 = aiStack_458;
            iVar2 = (*_sym.imp.ADVAPI32.dll_RegQueryValueExW)(uStack_470,L"SharedComponentsFolder",0,auStack_468);
            if (iVar2 == 0) {
                uVar5 = 0xffffffffffffffff;
                do {
                    uVar3 = uVar5;
                    uVar5 = uVar3 + 1;
                } while (aiStack_458[uVar5] != 0);
                if (uVar5 != 0) {
                    if (aiStack_458[uVar3 & 0xffffffff] != 0x5c) {
                        uVar3 = uVar5 & 0xffffffff;
                        uVar5 = uVar5 + 1;
                        aiStack_458[uVar3] = 0x5c;
                        if (0x209 < uVar5 * 2) {
                            fcn.1802a35a4();
                            pcVar1 = swi(3);
                            (*pcVar1)();
                            return;
                        }
                        aiStack_458[uVar5] = 0;
                    }
                    if ((uVar5 < uVar4) && (0 < uVar4)) {
                        (*_sym.imp.api_ms_win_crt_string_l1_1_0.dll_wcsncpy_s)
                                  (arg1,uVar4,aiStack_458,0xffffffffffffffff);
                    }
                }
            }
            (*_sym.imp.ADVAPI32.dll_RegCloseKey)(uStack_470);
        }
    }
    fcn.1802a2a80(uStack_38 ^ auStack_4a8);
    return;
}

