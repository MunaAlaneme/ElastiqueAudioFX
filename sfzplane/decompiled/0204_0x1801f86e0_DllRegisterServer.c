
HRESULT sym.sfzplane_x64.dll_DllRegisterServer(void)

{
    uint32_t uVar1;
    int iVar2;
    int iVar3;
    HRESULT HVar4;
    int64_t *piVar5;
    uchar auStackY_388 [32];
    int64_t **ppiStackY_368;
    uint uStackY_360;
    int64_t *apiStackY_358 [2];
    ulong uStackY_348;
    ulong uStackY_340;
    uchar auStackY_338 [272];
    int64_t *apiStackY_228 [18];
    int64_t in_stack_fffffffffffffe68;
    
    iVar2 = fcn.1802b0450(1);
    if (iVar2 < 0) {
        return iVar2;
    }
    uVar1 = global.hTemplateFile.0x180327f38;
    iVar2 = (*_sym.imp.KERNEL32.dll_GetModuleFileNameA)(global.hModule.0x18033db48,auStackY_338,0x104);
    if (iVar2 == 0) {
        (*_sym.imp.KERNEL32.dll_GetLastError)();
    }
    else {
        iVar2 = (*_sym.imp.KERNEL32.dll_lstrlenA)(auStackY_338);
        ppiStackY_368 = apiStackY_228;
        uStackY_360 = 0x104;
        (*_sym.imp.KERNEL32.dll_MultiByteToWideChar)(0,0,auStackY_338,iVar2 + 1);
        iVar2 = 0;
        if (0 < global.0x1803259c8) {
            piVar5 = 0x1803259d8;
            do {
                ppiStackY_368 = 0x1802e5708;
                uStackY_348 = **piVar5;
                uStackY_340 = (*piVar5)[1];
                iVar3 = fcn.1802b0d90(&uStackY_348,piVar5[-1],apiStackY_228,0x1802e5728,in_stack_fffffffffffffe68);
                if (iVar3 < 0) break;
                if (piVar5[1] == 0) {
code_r0x0001802b08c9:
                    if (iVar3 < 0) break;
                }
                else {
                    ppiStackY_368 = apiStackY_358;
                    iVar3 = (*_sym.imp.ole32.dll_CoCreateInstance)(*piVar5,0,1,&global.0x1802e1488);
                    if (-1 < iVar3) {
                        iVar3 = (**(*apiStackY_358[0] + 0x20))();
                        if (-1 < iVar3) {
                            iVar3 = (**(*apiStackY_358[0] + 0x18))();
                        }
                        (**(*apiStackY_358[0] + 0x10))();
                        goto code_r0x0001802b08c9;
                    }
                    if ((iVar3 != -0x7fffbffe) && (iVar3 != -0x7ffbfdfe)) goto code_r0x0001802b08c9;
                }
                iVar2 = iVar2 + 1;
                piVar5 = piVar5 + 5;
            } while (iVar2 < global.0x1803259c8);
        }
    }
    HVar4 = fcn.1802a2a80(uVar1 ^ auStackY_388 ^ auStackY_388);
    return HVar4;
}

